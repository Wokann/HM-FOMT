# DE text baseline

This tree is the DE region's independent text source location.  Its initial
contents are copied from the US source only to establish the normal regional
compilation path.  Replace each object from `baserom_de.gba` as its ROM block,
pointer table, and call sites are matched.  fomtscript reads the RIFF text
headers in `script/` through the includes in `data/scripts/*.script.c`.
