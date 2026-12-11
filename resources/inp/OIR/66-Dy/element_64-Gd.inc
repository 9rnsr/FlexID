[{Gd}:compartment]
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


[{Gd}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.141 p.40 Table 2.9
  Blood                   Liver1                    3.49
  Blood                   T-bone-S                  5.24
  Blood                   C-bone-S                  5.24
  Blood                   Kidneys1                  0.349
  Blood                   Kidneys2                  0.117
  Blood                   UB-con                    4.66
  Blood                   RC-con                    0.233
  Blood                   Testes                    0.00815
  Blood                   Ovaries                   0.00256
  Blood                   ST0                       9.98
  Blood                   ST1                       3.48
  Blood                   ST2                       0.466
  Liver1                  SI-conRe                  0.00231
  Liver1                  Liver2                    0.0208
  Liver2                  Blood                     0.0019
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
  ST1                     Blood                     0.00693
  ST2                     Blood                     0.000128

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

  {Dy,Tb}/Blood           Blood                     ---

  {Dy,Tb}/C-bone-S        C-bone-S                  ---
  {Dy,Tb}/T-bone-S        T-bone-S                  ---
  {Dy,Tb}/C-bone-V        C-bone-V                  ---
  {Dy,Tb}/T-bone-V        T-bone-V                  ---

  {Dy,Tb}/C-marrow        C-marrow                  ---
  {Dy,Tb}/T-marrow        T-marrow                  ---
  {Dy,Tb}/Liver1          Liver1                    ---
  {Dy,Tb}/Liver2          Liver2                    ---
  {Dy,Tb}/Kidneys1        Kidneys1                  ---
  {Dy,Tb}/Kidneys2        Kidneys2                  ---
  {Dy,Tb}/Testes          Testes                    ---
  {Dy,Tb}/Ovaries         Ovaries                   ---

  {Dy,Tb}/ST0             ST0                       ---
  {Dy,Tb}/ST1             ST1                       ---
  {Dy,Tb}/ST2             ST2                       ---

$endif
