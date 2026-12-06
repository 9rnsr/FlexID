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

  {La}/C-bone-S           C-bone-S                  ---
  {La}/T-bone-S           T-bone-S                  ---
  {La}/C-bone-V           Plasma                $( 3% / 365)
  {La}/T-bone-V           Plasma                $(18% / 365)

  {La}/C-marrow           Plasma                 1000
  {La}/T-marrow           Plasma                 1000
  {La}/Liver1             Plasma                 1000
  {La}/Liver2             Plasma                 1000
  {La}/Kidneys1           Plasma                 1000
  {La}/Kidneys2           Plasma                 1000
  {La}/Testes             Plasma                 1000
  {La}/Ovaries            Plasma                 1000

  {La}/ST0                Plasma                 1000
  {La}/ST1                Plasma                 1000
  {La}/ST2                Plasma                 1000

$endif
