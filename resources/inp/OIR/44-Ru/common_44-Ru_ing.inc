[include:common_44-Ru_parameter.inc]

[parameter]
  # ICRP Publ.137 p.22 Table 2.3 / Ingested materials, All chemical forms

$if parent
  ${Ru}/fA    = 0.05
  ${Ru}/fA_Re = fA_MaxValueOfIng    # footnote¶
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_45-Rh.inc]
[include:element_44-Ru.inc]
[include:element_43-Tc.inc]
