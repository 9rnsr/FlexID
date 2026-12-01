[include:common_44-Ru_parameter.inc]

[parameter]
  # ICRP Publ.137 p.22 Table 2.3 / Inhaled particulate materials, Absorption type S

  $fr = 0.01
  $sr = 3
  $ss = 1E-4
  $fb = 0.05        # footnote*
  $sb = 0.1         # footnote*

$if parent
  ${Ru}/fA    = 5E-4
  ${Ru}/fA_Re = fA_MaxValueOfIng    # footnote¶
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_45-Rh.inc]
[include:element_44-Ru.inc]
[include:element_43-Tc.inc]
