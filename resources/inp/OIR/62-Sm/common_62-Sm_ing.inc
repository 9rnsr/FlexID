[include:common_62-Sm_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Ingested materials, All forms

$if parent
  ${Sm}/fA    = 5E-4
  ${Sm}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_63-Eu.inc]
[include:element_62-Sm.inc]
[include:element_61-Pm.inc]
[include:element_60-Nd.inc]
[include:element_59-Pr.inc]
