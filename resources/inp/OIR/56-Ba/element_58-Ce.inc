[{Ce}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   C-marrow              C-marrow
  acc   T-marrow              T-marrow
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys
  acc   Kidneys2              Kidneys
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other


[{Ce}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.141 p.40 Table 2.9
  Blood                   Liver1                   11.6
  Blood                   T-bone-S                  3.49
  Blood                   C-bone-S                  3.49
  Blood                   Kidneys1                  0.349
  Blood                   Kidneys2                  0.117
  Blood                   UB-con                    0.466
  Blood                   RC-con                    1.4
  Blood                   Testes                    0.00815
  Blood                   Ovaries                   0.00256
  Blood                   ST0                       9.98
  Blood                   ST1                       1.85
  Blood                   ST2                       0.466
  Liver1                  SI-conRe                  0.00231
  Liver1                  Liver2                    0.0208
  Liver2                  Blood                     0.00095
  T-bone-S                T-marrow                  0.000493
  T-bone-S                T-bone-V                  0.000247
  T-bone-V                T-marrow                  0.000493
  T-marrow                Blood                     0.0076
  C-bone-S                C-marrow                  0.0000821
  C-bone-S                C-bone-V                  0.0000411
  C-bone-V                C-marrow                  0.0000821
  C-marrow                Blood                     0.0076
  Kidneys1                UB-con                    0.099
  Kidneys2                Blood                     0.00139
  Testes                  Blood                     0.00038
  Ovaries                 Blood                     0.00038
  ST0                     Blood                     1.39
  ST1                     Blood                     0.0019
  ST2                     Blood                     0.000128

# ICRP Publ.137 p.175 Para.353
# > (353) The radioactive progeny addressed in the derivation of dose coefficients for
# > radioisotopes of barium are isotopes of barium, caesium, lanthanum, and cerium.
# > (353) バリウムの放射性同位体の線量係数を導出する際に考慮される放射性娘核種は、
# > バリウム、セシウム、ランタン、およびセリウムの同位体です。

# ICRP Publ.137 p.176 Para.356
# > (356) The characteristic model for lanthanum and cerium (the same model is
# > applied to both elements) will appear in a later part of this series. The reader is
# > referred to a paper by Taylor and Leggett (2003) for a description of the model. In
# > this publication, a lanthanum or cerium atom produced in a soft tissue compartment
# > of the barium model is assumed to transfer to the blood compartment of the lanthanum/
# > cerium model with a half-time of 0.5 d. This is the shortest biological halftime
# > for any soft tissue compartment in the lanthanum/cerium model. A lanthanum
# > or cerium atom produced in a bone compartment of the barium model is assumed to
# > be removed to blood at the rate of bone turnover.
# > (356) ランタンおよびセリウムに関する特性モデル（両元素に同一のモデルが適用される）
# > については、本シリーズの後の部分で取り上げる。このモデルの詳細については、
# > Taylor and Leggett (2003) の論文を参照してください。本稿では、バリウムモデルの
# > 軟組織コンパートメント内で生成されたランタン原子またはセリウム原子は、0.5日の
# > 半減期で、ランタン／セリウムモデルの血液コンパートメントへ移行すると仮定されます。
# > これは、ランタン／セリウムモデルにおけるあらゆる軟組織コンパートメントの中で、
# > 最も短い生物学的半減期です。一方、バリウムモデルの骨コンパートメント内で
# > 生成されたランタン原子またはセリウム原子は、骨代謝回転の速度で血液中へ除去される
# > と仮定されます。

  {Ba}/Plasma             Blood                     ---
  {La}/Blood              Blood                     ---

  {Ba,La}/C-bone-S        C-bone-S                  ---
  {Ba,La}/T-bone-S        T-bone-S                  ---
  {La}/C-bone-V           C-bone-V                  ---
  {La}/T-bone-V           T-bone-V                  ---
  {Ba}/Exch-C-bone-V      Blood                 $( 5% / 365)
  {Ba}/Exch-T-bone-V      Blood                 $(18% / 365)
  {Ba}/Noch-C-bone-V      Blood                 $( 5% / 365)
  {Ba}/Noch-T-bone-V      Blood                 $(18% / 365)

  {La}/C-marrow           C-marrow                  ---
  {La}/T-marrow           T-marrow                  ---
  {La}/Liver1             Liver1                    ---
  {La}/Liver2             Liver2                    ---
  {La}/Kidneys1           Kidneys1                  ---
  {La}/Kidneys2           Kidneys2                  ---
  {La}/Testes             Testes                    ---
  {La}/Ovaries            Ovaries                   ---

  {Ba}/ST0                Blood                 $(0.693 / 0.5)      # or 0.5 ?
  {Ba}/ST1                Blood                 $(0.693 / 0.5)      # or 0.5 ?
  {Ba}/ST2                Blood                 $(0.693 / 0.5)      # or 0.5 ?
  {La}/ST0                ST0                       ---
  {La}/ST1                ST1                       ---
  {La}/ST2                ST2                       ---
