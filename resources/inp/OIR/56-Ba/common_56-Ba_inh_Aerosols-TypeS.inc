[include:common_56-Ba_parameter.inc]

[parameter]
  # ICRP Publ.137 p.168 Table 7.2 / Inhaled particulate materials, Absorption type S

  $fr = 0.01
  $sr = 3
  $ss = 1E-4
  $fb = 0           # footnote*
  $sb = 0           # footnote*

$if parent
  ${Ba}/fA    = 0.002
  ${Ba}/fA_Re = fA_MaxValueOfIng
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_58-Ce.inc]
[include:element_57-La.inc]
[include:element_56-Ba.inc]
[include:element_55-Cs.inc]
