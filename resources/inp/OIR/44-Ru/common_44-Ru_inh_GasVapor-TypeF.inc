[include:common_44-Ru_parameter.inc]

[parameter]
  # ICRP Publ.137 p.22 Table 2.2 / Rhutenium tetroxide
  # ICRP Publ.137 p.22 Table 2.3

  $fr = 0.5         # Table 2.2
  $sr = 1           # Table 2.2
  $ss = 0.001       # Table 2.2
  $fb = 0.05        # Table 2.2 footnote†, Table 2.3 footnote*
  $sb = 0.1         # Table 2.2 footnote†, Table 2.3 footnote*

$if parent
  ${Ru}/fA    = 0.01                # Table 2.2
  ${Ru}/fA_Re = fA_MaxValueOfIng    # Table 2.3 footnote¶
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.130 p.62 Para.92
# ICRP Publ.137 p.22 Table 2.2 / Rhutenium tetroxide
  ET1-F                 $(      fr  *                 40% )
  ET2-F                 $(      fr  * (100% - 0.2%) * 40% )
  ETseq-F               $(      fr  *         0.2%  * 40% )
  BB-F                  $(      fr  * (100% - 0.2%) * 12% )
  BBseq-F               $(      fr  *         0.2%  * 12% )
  bb-F                  $(      fr  * (100% - 0.2%) *  7% )
  bbseq-F               $(      fr  *         0.2%  *  7% )
  ALV-F                 $(      fr  *                  1% )

  ET1-S                 $( (1 - fr) *                 40% )
  ET2-S                 $( (1 - fr) * (100% - 0.2%) * 40% )
  ETseq-S               $( (1 - fr) *         0.2%  * 40% )
  BB-S                  $( (1 - fr) * (100% - 0.2%) * 12% )
  BBseq-S               $( (1 - fr) *         0.2%  * 12% )
  bb-S                  $( (1 - fr) * (100% - 0.2%) *  7% )
  bbseq-S               $( (1 - fr) *         0.2%  *  7% )
  ALV-S                 $( (1 - fr) *                  1% )

  Environment           $(                             0% )


[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_45-Rh.inc]
[include:element_44-Ru.inc]
[include:element_43-Tc.inc]
