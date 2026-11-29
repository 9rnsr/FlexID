[include:common_56-Ba_parameter.inc]

[parameter]
  # ICRP Publ.137 p.168 Table 7.2 / Ingested materials, Insoluble forms

$if parent
  ${Ba}/fA    = 1E-4
  ${Ba}/fA_Re = fA_MaxValueOfIng
$else
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng
$endif


[include:../share/common_intake_ing.inc]

[include:../share/common_HATM+UB.inc]

[include:element_58-Ce.inc]
[include:element_57-La.inc]
[include:element_56-Ba.inc]
[include:element_55-Cs.inc]
