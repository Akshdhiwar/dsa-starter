import sys, importlib.util, os, glob
sys.dont_write_bytecode = True
here = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, here)
import gen_lib
for tid in sys.argv[1:]:
    specs = []
    for p in sorted(glob.glob(os.path.join(here, "specs", tid + ".py")) + glob.glob(os.path.join(here, "specs", tid + "-*.py"))):
        spec = importlib.util.spec_from_file_location("s", p)
        m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
        specs += m.SPECS
    made, missing = gen_lib.generate(tid, specs)
    print(tid, "generated", made, "missing", missing)
