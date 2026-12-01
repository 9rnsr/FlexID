[{Ba}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
# acc   RBC                   Blood         # Fig.7.1に描かれているが数値はない。
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Exch-C-bone-V         C-bone-V
  acc   Exch-T-bone-V         T-bone-V
  acc   Noch-C-bone-V         C-bone-V
  acc   Noch-T-bone-V         T-bone-V
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other


[{Ba}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.175 Table 7.3
# Plasma                  RBC                       ???     # Fig.7.1に描かれているが数値はない。
# RBC                     Plasma                    ???     # Fig.7.1に描かれているが数値はない。
  Plasma                  UB-con                    2.24
  Plasma                  RC-con                   20.16
  Plasma                  T-bone-S                  9.72
  Plasma                  C-bone-S                  7.78
  Plasma                  ST0                      23.0
  Plasma                  ST1                       7.0
  Plasma                  ST2                       0.14
  T-bone-S                Plasma                    0.578
  T-bone-S                Exch-T-bone-V             0.116
  C-bone-S                Plasma                    0.578
  C-bone-S                Exch-C-bone-V             0.116
  ST0                     Plasma                    7.67
  ST1                     Plasma                    0.693
  ST2                     Plasma                    0.00038
  Exch-T-bone-V           T-bone-S                  0.0097
  Exch-T-bone-V           Noch-T-bone-V             0.0042
  Exch-C-bone-V           C-bone-S                  0.0097
  Exch-C-bone-V           Noch-C-bone-V             0.0042
  Noch-C-bone-V           Plasma                    0.0000821
  Noch-T-bone-V           Plasma                    0.000493

$if progeny

# ICRP Publ.137 p.175 Para.353
# > (353) The radioactive progeny addressed in the derivation of dose coefficients for
# > radioisotopes of barium are isotopes of barium, caesium, lanthanum, and cerium.
# > (353) バリウムの放射性同位体の線量係数を導出する際に考慮される放射性娘核種は、
# > バリウム、セシウム、ランタン、およびセリウムの同位体です。

# ICRP Publ.137 p.175 Para.354
# > (354) Barium, caesium, lanthanum, and cerium atoms produced in vivo following
# > intake of barium are assumed to follow the characteristic models for these elements
# > (i.e. the models applied in the OIR series to these elements as parent radionuclides)
# > from their time of production, insofar as application of this assumption is straightforward. ...
# > (354) バリウムの摂取後に生体内で生成されるバリウム、セシウム、ランタン、および
# > セリウムの各原子については、その生成時点から、それぞれの元素に固有のモデル
# > （すなわち、OIRシリーズにおいて、親放射性核種としての各元素に適用されるモデル）に
# > 従うものと仮定されます。ただし、この仮定の適用が明確に行える場合に限ります。 ...

  {Ba}/Plasma             Plasma                    ---

  {Ba}/C-bone-S           C-bone-S                  ---
  {Ba}/T-bone-S           T-bone-S                  ---
  {Ba}/Exch-C-bone-V      Exch-C-bone-V             ---
  {Ba}/Exch-T-bone-V      Exch-T-bone-V             ---
  {Ba}/Noch-C-bone-V      Noch-C-bone-V             ---
  {Ba}/Noch-T-bone-V      Noch-T-bone-V             ---

  {Ba}/ST0                ST0                       ---
  {Ba}/ST1                ST1                       ---
  {Ba}/ST2                ST2                       ---

$endif
