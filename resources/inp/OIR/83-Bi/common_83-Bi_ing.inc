[include:common_83-Bi_parameter.inc]

[parameter]
  # ICRP Publ.137 p.253 Table 10.2 / Ingested material, All forms

$if parent
  ${Bi}/fA    = 0.05
  ${Bi}/fA_Re = fA_MaxValueOfIng    # footnote¶
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_84-Po.inc]
[include:element_83-Bi.inc]
[include:element_82-Pb.inc]
[include:element_81-Tl.inc]
