[include:common_77-Ir_parameter.inc]

[parameter]
  # ICRP Publ.137 p.188 Table 8.2 / Ingested materials, All forms

$if parent
  ${Ir}/fA    = 0.01
  ${Ir}/fA_Re = fA_MaxValueOfIng    # footnote¶
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_78-Pt.inc]
[include:element_77-Ir.inc]
[include:element_76-Os.inc]
[include:element_75-Re.inc]
