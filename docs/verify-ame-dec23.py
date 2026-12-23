#!/usr/bin/env python3
"""Reproduce the three stored core exact verification modules. MIT, gexi 2026.
Requires Python 3.10+ and a GNU C++17 compiler (no third-party mathematics packages).
The full quartic run enumerates hundreds of millions of subsets; allow sufficient time.
The JSON stores ordinary plaintext matrices and the exact original scripts, not an archive.
"""
import argparse, hashlib, json, pathlib, subprocess, tempfile
p=argparse.ArgumentParser(description=__doc__)
p.add_argument('--module',choices=['all','s8','s9','s11s13'],default='all')
p.add_argument('--reconstruct-only',action='store_true',help='Only reconstruct matrices / Hermitian Gram checks; not full subset checks')
p.add_argument('--export',metavar='NEW_DIRECTORY',help='Write the selected plaintext source/matrix files to a new directory, without executing them')
a=p.parse_args()
modules=json.loads(pathlib.Path(__file__).with_name('ame-dec23-certificates.json').read_text())['packages']
def verify_or_export(root, export=False):
    for key,package in modules.items():
        if a.module!='all' and key!=a.module:continue
        cwd=root/key;cwd.mkdir()
        for name,record in package['files'].items():
            assert pathlib.Path(name).name==name
            b=record['text'].encode('utf-8');assert hashlib.sha256(b).hexdigest()==record['sha256'],name
            (cwd/name).write_bytes(b)
        if export:
            print('Exported',key,'to',cwd,flush=True);continue
        print('===',key,'===',flush=True)
        if a.reconstruct_only:
            cmds={'s8':[['python3','-B','derive.py']], 's9':[['python3','-B','derive.py'],['python3','-B','mother.py']], 's11s13':[['python3','-B','build.py'],['python3','-B','parents.py']]}[key]
            for cmd in cmds:subprocess.run(cmd,cwd=cwd,check=True)
        else:
            subprocess.run(['sh','run.sh'],cwd=cwd,check=True)
        print(key,'PASS (reconstruction only)' if a.reconstruct_only else 'PASS (full verification)',flush=True)

if a.export:
    root=pathlib.Path(a.export);root.mkdir(parents=True,exist_ok=False);verify_or_export(root,True)
else:
    with tempfile.TemporaryDirectory(prefix='ame-dec23-') as d:verify_or_export(pathlib.Path(d))
