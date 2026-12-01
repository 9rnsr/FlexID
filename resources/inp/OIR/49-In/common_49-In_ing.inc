[include:common_49-In_parameter.inc]

[parameter]
  # ICRP Publ.151 p.252 Table 27.2 / Ingested materials, All forms

$if parent
  ${In}/fA    = 0.005
  ${In}/fA_Re = fA_MaxValueOfIng    # footnote§
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_50-Sn.inc]
[include:element_49-In.inc]
[include:element_48-Cd.inc]
