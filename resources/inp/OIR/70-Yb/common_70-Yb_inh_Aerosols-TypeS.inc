[include:common_70-Yb_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Inhaled particulate materials, Absorption type S

  $fr = 0.01
  $sr = 1
  $ss = 1E-4
  $fb = 0.07        # footnote*
  $sb = 0.02        # footnote*

$if parent
  ${Yb}/fA    = 5E-6
  ${Yb}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_71-Lu.inc]
[include:element_70-Yb.inc]
[include:element_69-Tm.inc]
[include:element_68-Er.inc]
[include:element_67-Ho.inc]
