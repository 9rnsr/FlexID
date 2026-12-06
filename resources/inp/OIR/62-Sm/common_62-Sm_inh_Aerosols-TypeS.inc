[include:common_62-Sm_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Inhaled particulate materials, Absorption type S

  $fr = 0.01
  $sr = 1
  $ss = 1E-4
  $fb = 0.07        # footnote*
  $sb = 0.02        # footnote*

$if parent
  ${Sm}/fA    = 5E-6
  ${Sm}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_63-Eu.inc]
[include:element_62-Sm.inc]
[include:element_61-Pm.inc]
[include:element_60-Nd.inc]
[include:element_59-Pr.inc]
