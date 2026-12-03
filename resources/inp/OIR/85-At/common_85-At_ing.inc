[include:common_85-At_parameter.inc]

[parameter]
  # ICRP Publ.151 p.356 Table 38.3 / Ingested materials, All forms

$if parent
  ${At}/fA    = 0.99 # ≒1
  ${At}/fA_Re = fA_MaxValueOfIng    # footnote§
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_85-At.inc]
[include:element_84-Po.inc]
[include:element_83-Bi.inc]
[include:element_82-Pb.inc]
[include:element_81-Tl.inc]
