[include:common_66-Dy_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Ingested materials, All forms

$if parent
  ${Dy}/fA    = 5E-4
  ${Dy}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_67-Ho.inc]
[include:element_66-Dy.inc]
[include:element_65-Tb.inc]
[include:element_64-Gd.inc]
[include:element_63-Eu.inc]
[include:element_62-Sm.inc]
[include:element_61-Pm.inc]
[include:element_60-Nd.inc]
