[include:common_70-Yb_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Ingested materials, All forms

$if parent
  ${Yb}/fA    = 5E-4
  ${Yb}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_71-Lu.inc]
[include:element_70-Yb.inc]
[include:element_69-Tm.inc]
[include:element_68-Er.inc]
[include:element_67-Ho.inc]
