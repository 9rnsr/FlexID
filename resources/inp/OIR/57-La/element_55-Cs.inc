[{Cs}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Muscle                Muscle
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Spleen                Spleen
  acc   Pancreas              Pancreas
  acc   Skin                  Skin
  acc   Adipose               Adipose
  acc   Brain                 Brain
  acc   Ht-wall               Ht-wall
  acc   Lung-Tis              Lung-Tis
  acc   R-marrow              R-marrow
  acc   Cartilage             Cartilage
  acc   St-conRe              St-cont
  acc   St-wall               St-wall
  acc   SI-wall               SI-wall
  acc   RC-wall               RC-wall
  acc   LC-wall               LC-wall
  acc   RS-wall               RS-wall
  acc   Other1                Other
  acc   Other2                Other
  exc   Excreta(sweat)        ---


[{Cs}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.130 p.76 Table 3.4 & footnote
  St-conRe                SI-conRe                 20.57

# ICRP Publ.137 p.147 Table 6.3
  Plasma                  RBC                       1.8
  Plasma                  Muscle                   30.0
  Plasma                  Liver                    19.5
  Plasma                  Kidneys                  67.1
  Plasma                  Spleen                    5.30
  Plasma                  Pancreas                  1.77
  Plasma                  Skin                      4.42
  Plasma                  Adipose                   8.83
  Plasma                  Brain                     0.424
  Plasma                  Ht-wall                  14.1
  Plasma                  Lung-Tis                  4.42
  Plasma                  R-marrow                  5.3
  Plasma                  Cartilage                 3.0
  Plasma                  T-bone-S                  1.59
  Plasma                  C-bone-S                  1.06
  Plasma                  St-wall                   3.53
  Plasma                  St-conRe                  4.52
  Plasma                  SI-wall                  35.3
  Plasma                  SI-conRe                  1.05
  Plasma                  RC-wall                   5.65
  Plasma                  RC-con                    0.02
  Plasma                  LC-wall                   5.65
  Plasma                  RS-wall                   2.83
  Plasma                  Other1                    9.71
  Plasma                  Other2                    0.00353
  RBC                     Plasma                    0.257
  Muscle                  Plasma                    0.0751
  Liver                   Plasma                    2.14
  Liver                   SI-conRe                  0.113
  Kidneys                 UB-con                    1.68
  Kidneys                 Plasma                   31.9
  Spleen                  Plasma                    5.03
  Spleen                  Liver                     0.265
  Pancreas                Plasma                    1.68
  Pancreas                Liver                     0.0883
  Skin                    Plasma                    0.867
  Skin                    Excreta(sweat)            0.0159
  Adipose                 Plasma                    1.77
  Brain                   Plasma                    0.0848
  Ht-wall                 Plasma                    8.07
  Lung-Tis                Plasma                    1.47
  R-marrow                Plasma                    0.706
  Cartilage               Plasma                    0.2
  T-bone-S                Plasma                    0.212
  C-bone-S                Plasma                    0.212
  St-wall                 Plasma                    4.16
  St-wall                 Liver                     0.219
  St-wall                 St-conRe                  0.21
  SI-wall                 Plasma                    9.87
  SI-wall                 Liver                     0.519
  SI-wall                 SI-conRe                  0.21
  RC-wall                 Plasma                    6.86
  RC-wall                 Liver                     0.361
  RC-wall                 RC-con                    0.21
  LC-wall                 Plasma                    6.86
  LC-wall                 Liver                     0.361
  LC-wall                 LC-con                    0.21
  RS-wall                 Plasma                    6.86
  RS-wall                 Liver                     0.361
  RS-wall                 RS-con                    0.21
  Other1                  Plasma                    0.762
  Other2                  Plasma                    0.00141

$if progeny

# ICRP Publ.141 Para.86
# > (86) Chain members addressed in the derivation of dose coefficients for radioisotopes
# > of the lanthanide elements are also lanthanides, except that caesium and
# > barium isotopes appear in a few lanthanum or cerium chains. A radioactive progeny
# > produced in a systemic compartment following intake of a lanthanide is assumed to
# > follow the characteristic model of the progeny from its time of production, insofar as
# > this assumption is unambiguous. This assumption is always straightforward if the
# > progeny is a lanthanide because the characteristic models for all of the lanthanides
# > were developed within a common model structure, so that the site of production of a
# > lanthanide progeny is always identifiable in the progeny’s systemic model. As the
# > structures of the characteristic models for caesium and barium differ from that of the
# > lanthanides, however, caesium or barium may be produced by radioactive decay at
# > systemic sites not identifiable with the model structures for these two elements. In
# > such cases, caesium or barium is assumed to transfer to the central blood compartment
# > of its characteristic model at the rate 1000 d⁻¹ if produced in a soft tissue
# > compartment or bone surface compartment, and at the rate of bone turnover if
# > produced in a bone volume compartment. The subsequent behaviour of caesium
# > or barium is assumed to be described by its characteristic model.
# > (86) ランタノイド元素の放射性同位体に関する線量係数の導出において考慮される崩壊系列の
# > 構成核種は、基本的にはランタノイドですが、ランタンやセリウムの崩壊系列の一部には、
# > セシウムやバリウムの同位体が含まれる場合があります。ランタノイドの摂取後に生体内の
# > コンパートメントで放射性娘核種が生成された場合、その娘核種については、生成された時点から、
# > 当該核種固有のモデルに従うものと仮定されます。ただし、この仮定が明確に適用できる場合に
# > 限ります。娘核種がランタ​​ノイドである場合、すべてのランタノイドの特性モデルは共通の
# > モデル構造に基づいて構築されているため、生体内のどこで生成されたかに関わらず、
# > その娘核種のモデル内における生成部位を常に特定できまする。したがって、この仮定は常に
# > 単純かつ明確に適用可能です。一方、セシウムやバリウムの特性モデルの構造はランタノイドの
# > ものとは異なるため、放射性崩壊によって生じるセシウムやバリウムの生成部位が、それら
# > 各元素のモデル構造上では特定できない場合があります。このような場合、セシウムまたは
# > バリウムが軟組織コンパートメントや骨表面コンパートメントで生成されたときは、その元素の
# > 特性モデルにおける中心血液コンパートメントへ、1000 d⁻¹の速度で移行すると仮定されます。
# > また、骨体積コンパートメントで生成された場合には、骨代謝回転の速度で移行すると仮定れます。
# > その後のセシウムまたはバリウムの挙動については、それぞれの特性モデルに従うものとされます。

  {La}/Blood              Plasma                    ---
  {Ba}/Plasma             Plasma                    ---
  {Ba}/RBC                Plasma                 1000

  {La,Ba}/C-bone-S        C-bone-S                  ---
  {La,Ba}/T-bone-S        T-bone-S                  ---
  {La}/C-bone-V           Plasma                $( 3% / 365)
  {La}/T-bone-V           Plasma                $(18% / 365)
  {Ba}/Exch-C-bone-V      Plasma                $( 3% / 365)
  {Ba}/Exch-T-bone-V      Plasma                $(18% / 365)
  {Ba}/Noch-C-bone-V      Plasma                $( 3% / 365)
  {Ba}/Noch-T-bone-V      Plasma                $(18% / 365)

  {La}/C-marrow           Plasma                 1000
  {La}/T-marrow           Plasma                 1000
  {La}/Liver1             Plasma                 1000
  {La}/Liver2             Plasma                 1000
  {La}/Kidneys1           Plasma                 1000
  {La}/Kidneys2           Plasma                 1000
  {La}/Testes             Plasma                 1000
  {La}/Ovaries            Plasma                 1000

  {La,Ba}/ST0             Plasma                 1000
  {La,Ba}/ST1             Plasma                 1000
  {La,Ba}/ST2             Plasma                 1000

$endif
