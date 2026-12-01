[{Rh}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood1                Blood
  acc   Blood2                Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissue
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other


[{Rh}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.36 Table 2.4
# ICRP Publ.151 p.216 Table 23.3 / Rhの全身動態モデルはRuのそれと同一
  Blood1                  SI-conRe                  3.0
  Blood1                  UB-con                   17
  Blood1                  Liver1                   12
  Blood1                  Kidneys1                  7.76
  Blood1                  Kidneys2                  0.24
  Blood1                  Blood2                   27
  Blood1                  ST0                      15
  Blood1                  ST1                       5.0
  Blood1                  ST2                       5.0
  Blood1                  C-bone-S                  2.0
  Blood1                  T-bone-S                  6.0
  Blood2                  Blood1                    0.6931
  Liver1                  Blood1                    0.09704
  Liver1                  SI-conRe                  0.03466
  Liver1                  Liver2                    0.006931
  Liver2                  Blood1                    0.003798
  Kidneys1                UB-con                    0.1386
  Kidneys2                Blood1                    0.003798
  ST0                     Blood1                    0.09902
  ST1                     Blood1                    0.0231
  ST2                     Blood1                    0.0009495
  C-bone-S                Blood1                    0.07922
  T-bone-S                Blood1                    0.07922
  C-bone-S                C-bone-V                  0.0198
  T-bone-S                T-bone-V                  0.0198
  C-bone-V                Blood1                    0.0000821
  T-bone-V                Blood1                    0.000493

# ICRP Publ.137 p.37 Para.78
# > (78) The radioactive progeny addressed in the derivation of dose coefficients for
# > ruthenium isotopes are isotopes of rhodium or technetium. Rhodium and ruthenium
# > have similar chemical properties and appear, from limited comparative data, to have
# > broadly similar biokinetic in rats. Therefore, rhodium produced in vivo following
# > intake of ruthenium is assigned the systemic biokinetic model for ruthenium.
# > Technetium as a member of a ruthenium chain is assigned the systemic model for
# > technetium as a parent described in OIR Part 2 (ICRP, 2016). Technetium atoms
# > produced in a systemic compartment of the ruthenium model that is identifiable with
# > a compartment of the characteristic model for technetium [i.e. the model applied in
# > OIR Part 2 to technetium as a parent radionuclide; ICRP (2016)] are assigned the
# > characteristic model for technetium from their time of production.
# > (78) ルテニウム同位体の線量係数の導出において考慮される放射性娘核種は、ロジウムまたは
# > テクネチウムの同位体です。ロジウムとルテニウムは化学的性質が類似しており、限られた
# > 比較データから判断すると、ラットにおける生体内動態も概ね同様であると考えられます。
# > したがって、ルテニウムの摂取後に生体内で生成されるロジウムには、ルテニウムに対する
# > 全身生体内動態モデルが適用されます。ルテニウムの崩壊系列に含まれるテクネチウムには、
# > 『OIR Part 2』（ICRP, 2016）で親核種としてのテクネチウムに対して規定されている
# > 全身モデルが適用されます。ルテニウムのモデルにおける全身コンパートメント内で生成された
# > テクネチウム原子のうち、テクネチウムの固有モデル（すなわち、『OIR Part 2』（ICRP, 2016）
# > において親放射性核種としてのテクネチウムに適用されるモデル）のコンパートメントと
# > 同一視できるものについては、その生成時点から、テクネチウムの固有モデルが適用されます。

  {Ru}/Blood1             Blood1                    ---
  {Ru}/Blood2             Blood2                    ---

  {Ru}/C-bone-S           C-bone-S                  ---
  {Ru}/T-bone-S           T-bone-S                  ---
  {Ru}/C-bone-V           C-bone-V                  ---
  {Ru}/T-bone-V           T-bone-V                  ---

  {Ru}/Liver1             Liver1                    ---
  {Ru}/Liver2             Liver2                    ---
  {Ru}/Kidneys1           Kidneys1                  ---
  {Ru}/Kidneys2           Kidneys2                  ---

  {Ru}/ST0                ST0                       ---
  {Ru}/ST1                ST1                       ---
  {Ru}/ST2                ST2                       ---
