[include:common_55-Cs_parameter.inc]

[parameter]
  # ICRP Publ.137 p.142 Table 6.2 / Inhaled particulate materials, Absorption type M

  $fr = 0.2
  $sr = 3
  $ss = 0.005
  $fb = 0           # footnote*
  $sb = 0           # footnote*

$if parent
  ${Cs}/fA    = 0.2
  ${Cs}/fA_Re = fA_MaxValueOfIng    # footnote¶
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_56-Ba.inc]
[include:element_55-Cs.inc]
[include:element_54-Xe.inc]
[include:element_53-I.inc]
