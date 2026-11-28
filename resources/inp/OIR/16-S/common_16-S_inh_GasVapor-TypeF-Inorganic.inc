[include:common_16-S_parameter.inc]

[parameter]
  # ICRP Publ.134 p.100 Table 5.2 / Inorganic, Absorption type F
  # ICRP Publ.134 p.104 Table 5.3 / Inhaled particulate materials, Absorption type F

  $fr = 1           # Table 5.2
  $sr = 30          # Table 5.2
  $ss = 0           # Table 5.2
  $fb = 0           # Table 5.3 footnote†
  $sb = 0           # Table 5.3 footnote†

$if parent
  ${S}/fA    = 0.99 # ≒1
  ${S}/fA_Re = fA_MaxValueOfIng     # Table 5.3 footnote††
$else
  ${*}/fA    = fr * fA_MaxValueOfIng
  ${*}/fA_Re =      fA_MaxValueOfIng
$endif


[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.130 p.62 Para.92
# ICRP Publ.134 p.100 Table 5.2 / Inorganic, Absorption type F
  ET1-F                 $(      fr  *                  0% )
  ET2-F                 $(      fr  * (100% - 0.2%) * 20% )
  ETseq-F               $(      fr  *         0.2%  * 20% )
  BB-F                  $(      fr  * (100% - 0.2%) * 10% )
  BBseq-F               $(      fr  *         0.2%  * 10% )
  bb-F                  $(      fr  * (100% - 0.2%) * 20% )
  bbseq-F               $(      fr  *         0.2%  * 20% )
  ALV-F                 $(      fr  *                 50% )

  ET1-S                 $( (1 - fr) *                  0% )
  ET2-S                 $( (1 - fr) * (100% - 0.2%) * 20% )
  ETseq-S               $( (1 - fr) *         0.2%  * 20% )
  BB-S                  $( (1 - fr) * (100% - 0.2%) * 10% )
  BBseq-S               $( (1 - fr) *         0.2%  * 10% )
  bb-S                  $( (1 - fr) * (100% - 0.2%) * 20% )
  bbseq-S               $( (1 - fr) *         0.2%  * 20% )
  ALV-S                 $( (1 - fr) *                 50% )

  Environment           $(                             0% )


[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_16-S_inorganic.inc]
[include:element_17-Cl_inorganic.inc]
