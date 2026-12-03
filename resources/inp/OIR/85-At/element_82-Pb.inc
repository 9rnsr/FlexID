# ICRP Publ.151 p.359 Para.725
# > (725) Progeny of astatine addressed in this publication are radioisotopes of thallium,
# > lead, bismuth, and polonium. The models for these four elements as progeny of
# > astatine are expansions of their models as progeny of lead, described in Section
# > 9.2.3.3 of Publication 137 (ICRP, 2017). ...
# > (725) 本刊行物で扱うアスタチンの娘核種は、タリウム、鉛、ビスマス、およびポロニウムの
# > 放射性同位体です。アスタチンの娘核種としてのこれら4元素のモデルは、刊行物137（ICRP, 
# > 2017）の9.2.3.3節に記載されている「鉛の娘核種」としてのモデルを拡張したものです。 ...

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) The systemic model for lead as a progeny of lead is an extension of the
# > characteristic model for lead described above. ...
# > (482) 鉛の子孫核種としての鉛の全身モデルは、上述の(訳注：親核種としての)
# > 鉛の特性モデルの拡張です。 ...

[{Pb}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Exch-C-bone-V         C-bone-V
  acc   Exch-T-bone-V         T-bone-V
  acc   Noch-C-bone-V         C-bone-V
  acc   Noch-T-bone-V         T-bone-V
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissues
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other
  exc   Excreta(sweat)              ---
  exc   Excreta(hair,skin,nails)    ---

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) ... Compartments representing red
# > marrow, spleen, skin, testes, and ovaries are added to the model structure for consistency
# > with the models for other lead progeny. ...
# > (482) ... 他の鉛子孫核種のモデルとの整合性を図るため、赤色骨髄、脾臓、皮膚、精巣、および卵巣を
# > 表すコンパートメントがモデル構造に追加されます。 ...

  acc   RedMarrow             R-marrow
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   Skin                  Skin
  acc   Spleen                Spleen


[{Pb}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.225 Table 9.3
  Plasma                  UB-con                    1.75
  Plasma                  RC-con                    0.7
  Plasma                  T-bone-S                  4.86
  Plasma                  C-bone-S                  3.89
$if parent
  Plasma                  ST0                      22.16
  Plasma                  ST1                       0.7
  Plasma                  ST2                       0.14
$endif
  Plasma                  Liver1                    4.9
  Plasma                  Kidneys1                  2.45
  Plasma                  Kidneys2                  0.0245
  Plasma                  RBC                      28
  Plasma                  Excreta(sweat)            0.42
  RBC                     Plasma                    0.139
  T-bone-S                Plasma                    0.5
  T-bone-S                Exch-T-bone-V             0.5
  C-bone-S                Plasma                    0.5
  C-bone-S                Exch-C-bone-V             0.5
  Exch-T-bone-V           T-bone-S                  0.0185
  Exch-T-bone-V           Noch-T-bone-V             0.0046
  Exch-C-bone-V           C-bone-S                  0.0185
  Exch-C-bone-V           Noch-C-bone-V             0.0046
  Noch-T-bone-V           Plasma                    0.000493
  Noch-C-bone-V           Plasma                    0.0000821
  Liver1                  Plasma                    0.0312
  Liver1                  SI-conRe                  0.0312
  Liver1                  Liver2                    0.00693
  Liver2                  Plasma                    0.0019
  Kidneys1                UB-con                    0.139
  Kidneys2                Plasma                    0.0019
  ST0                     Plasma                    7.39
  ST1                     Plasma                    0.00416
  ST2                     Plasma                    0.00038
  ST1                     Excreta(hair,skin,nails)  0.00277

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) ... Each of the added compartments is
# > assumed to exchange activity with plasma alone. Transfer coefficients between
# > plasma and these compartments are set for reasonable consistency with the
# > equilibrium concentration of lead in these compartments relative to the equilibrium
# > concentration in liver as indicated by results of autopsy studies on human subjects
# > (Blanchard and Moore, 1970, 1971; Gross et al., 1975; Skerving et al., 1983). The
# > removal half-time from each of the added compartments is set at 1 y, which is the
# > long-term removal half-time from liver (t½ from Liver 2 to plasma). It is assumed
# > that 0.6% of outflow from plasma goes to red marrow, 0.03% goes to spleen, 0.2%
# > goes to skin, 0.005% goes to testes, and 0.002% goes to ovaries. The transfer coefficients
# > from plasma to each of the soft tissue compartments Other 0, Other 1, and
# > Other 2 are reduced by approximately 2.5% to maintain a total outflow rate from
# > plasma of approximately 70 d⁻¹. ...
# > (482) ... 追加された各コンパートメントは、
# > 血漿のみと放射能を交換すると仮定されます。血漿とこれらのコンパートメント間の
# > 移動係数は、ヒトを対象とした剖検研究の結果に示されている肝臓中の平衡濃度に対する
# > これらのコンパートメント中の鉛の平衡濃度と妥当な整合性を持つように設定されています
# > （Blanchard and Moore, 1970, 1971; Gross et al., 1975; Skerving et al., 1983）。
# > 追加された各コンパートメントからの除去半減期は1年と設定されており、これは肝臓からの
# > 長期除去半減期（肝臓2から血漿へのt½）です。血漿からの流出量の0.6%が赤色骨髄へ、
# > 0.03%が脾臓へ、0.2%が皮膚へ、0.005%が精巣へ、0.002%が卵巣へ向かうと仮定されます。
# > 血漿からその他0、その他1、その他2の各軟部組織コンパートメントへの移行係数は、
# > 血漿からの総流出速度を約70 d⁻¹に維持するために約2.5%減少します。 ...

# 作成者注：
#   Plasmaからの元々の流出量の総和は
#      1.75 + 0.7 + 4.86 + 3.89 + 22.16 + 0.7 + 0.14 + 4.9 + 2.45 + 0.0245 + 28 + 0.42 = 69.9945
#
#   Plasmaから追加コンパートメントへの流出量＝ST0,1,2への流出量から差し引くべき量は
#      69.9945 * (0.6% + 0.03% + 0.2% + 0.005% + 0.002%) = 0.585854
#
#   PlasmaからST0,1,2への流出量の減少率は
#      (22.16 + 0.7 + 0.14 - 0.585854) / (22.16 + 0.7 + 0.14) ≒ 0.974528
#   ※ 1 - 0.974528 ≒ 約2.54%減少 ⇔「約2.5%減少」

  Plasma                  RedMarrow         $(69.9945 * 0.6%)
  Plasma                  Skin              $(69.9945 * 0.2%)
  Plasma                  Spleen            $(69.9945 * 0.03%)
  Plasma                  Testes            $(69.9945 * 0.005%)
  Plasma                  Ovaries           $(69.9945 * 0.002%)
  Plasma                  ST0               $(22.16 * 0.974528)
  Plasma                  ST1               $( 0.7  * 0.974528)
  Plasma                  ST2               $( 0.14 * 0.974528)
  RedMarrow               Plasma                    0.0019
  Skin                    Plasma                    0.0019
  Spleen                  Plasma                    0.0019
  Testes                  Plasma                    0.0019
  Ovaries                 Plasma                    0.0019

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) ... Lead produced in a soft tissue compartment of a
# > preceding chain member not identifiable with a compartment of the lead model is
# > assumed to transfer to plasma at the rate 7.39 d⁻¹; the highest rate of transfer to
# > plasma in the lead model. Lead produced in a blood compartment of a preceding
# > chain member that is not identifiable with a blood compartment of the lead model is
# > assigned the transfer rate 1000 d⁻¹ to plasma.
# > (482) ... 先行する連鎖メンバーの軟部組織コンパートメントで生成された鉛は、
# > 鉛モデルのコンパートメントと識別できない場合、血漿へ7.39 d⁻¹の速度で移行すると仮定されます。
# > これは鉛モデルにおける血漿への移行速度の最高値です。先行する連鎖メンバーの血液コンパートメントで
# > 生成された鉛は、鉛モデルの血液コンパートメントと識別できない場合、血漿へ1000 d⁻¹の速度で
# > 移行すると仮定されます。

  {Po}/Plasma1            Plasma                 1000
  {Po}/Plasma2            Plasma                 1000
  {Po}/Plasma3            Plasma                 1000
  {Bi,Pb,Tl}/Plasma       Plasma                    ---
  {Hg}/Plasma1            Plasma                    ---
  {Hg}/Plasma2            Plasma                 1000
  {Po,Bi,Pb,Tl,Hg}/RBC    RBC                       ---
  {Au}/Blood1             Plasma                    ---
  {Au}/Blood2             Plasma                 1000

  {*}/C-bone-S            C-bone-S                  ---
  {*}/T-bone-S            T-bone-S                  ---
  {Pb}/Exch-C-bone-V      Exch-C-bone-V             ---
  {Pb}/Exch-T-bone-V      Exch-T-bone-V             ---
  {Pb}/Noch-C-bone-V      Noch-C-bone-V             ---
  {Pb}/Noch-T-bone-V      Noch-T-bone-V             ---

  {Po,Bi,Pb}/Liver1       Liver1                    ---
  {Po,Bi,Pb}/Liver2       Liver2                    ---
  {Tl,Hg,Au}/Liver        Liver1                    ---
  {Po,Bi,Pb}/Kidneys1     Kidneys1                  ---
  {Po,Bi,Pb}/Kidneys2     Kidneys2                  ---
  {Tl}/Kidneys            Kidneys2                  ---
  {Hg,Au}/Kidneys         Kidneys1                  ---
  {*}/RedMarrow           RedMarrow                 ---
  {*}/Testes              Testes                    ---
  {*}/Ovaries             Ovaries                   ---
  {*}/Skin                Skin                      ---
  {*}/Spleen              Spleen                    ---

  {Pb}/ST0                ST0                       ---
  {Pb}/ST1                ST1                       ---
  {Pb}/ST2                ST2                       ---
  {^Pb}/ST0               Plasma                    7.39
  {^Pb}/ST1               Plasma                    7.39
  {^Pb}/ST2               Plasma                    7.39
  {*}/Other               Plasma                    7.39
  {*}/Other1              Plasma                    7.39
  {*}/Other2              Plasma                    7.39

# ICRP Publ.151 p.359 Para.725
# > (725) ... The thyroid, salivary glands, stomach
# > wall, and lung tissue are added to the explicitly identified tissues in the model for
# > polonium as a progeny of lead, and the following transfer rates between blood and
# > the added tissues are assigned: plasma to thyroid, 0.1 d⁻¹; plasma to salivary glands,
# > 0.4 d⁻¹; plasma to stomach wall, 0.2 d⁻¹; plasma to lung tissue, 2.0 d⁻¹; and outflow
# > from each of these four tissues to plasma, 0.099 d⁻¹. As in the models for thallium,
# > lead, bismuth, and polonium as progeny of lead, the following transfer rates to a
# > progeny’s central blood compartments are assigned when the progeny is produced in
# > a compartment that is not in the progeny’s model: 1000 d⁻¹ if produced in a blood
# > compartment; at the rate of bone turnover if produced in a bone volume compartment;
# > and at the following element-specific rates if produced in any other compartment:
# > thallium, 2.5 d⁻¹; lead, 7.39 d⁻¹; bismuth, 66.54 d⁻¹; and polonium, 0.099 d⁻¹.
# > (725) ... 鉛の娘核種としてのポロニウムのモデルにおいて、明示的に特定された組織に、
# > 甲状腺、唾液腺、胃壁、および肺組織が追加されています。また、血漿とこれら追加された
# > 組織との間には、以下の移行速度が設定されています。すなわち、血漿から甲状腺へ0.1 d⁻¹、
# > 血漿から唾液腺へ0.4 d⁻¹、血漿から胃壁へ0.2 d⁻¹、血漿から肺組織へ2.0 d⁻¹であり、
# > これら4つの組織から血漿への流出速度は0.099 d⁻¹です。鉛の娘核種としてのタリウム、鉛、
# > ビスマス、およびポロニウムのモデルと同様に、娘核種がそのモデルに含まれない
# > コンパートメント内で生成される場合には、当該娘核種の中心血液コンパートメントへの
# > 移行速度が以下のように設定されます。すなわち、血液コンパートメント内で生成される場合は
# > 1000 d⁻¹、骨体積コンパートメント内で生成される場合は骨代謝回転速度、
# > その他のコンパートメント内で生成される場合は元素ごとに以下の速度が適用されます。
# > タリウムは2.5 d⁻¹、鉛は7.39 d⁻¹、ビスマスは66.54 d⁻¹、ポロニウムは0.099 d⁻¹です。

  {At}/Blood              Plasma                 1000

  {At,Po}/S-glands        Plasma                    7.39
  {At}/OralcavityRe       Oralcavity                ---
  {At}/Oesophagus-sRe     Oesophagus-s              ---
  {At}/St-conRe           St-con                    ---
  {At,Po}/St-wall         Plasma                    7.39
  {At,Po}/Lung-Tis        Plasma                    7.39
  {At}/Thyroid1           Plasma                    7.39
  {At}/Thyroid2           Plasma                    7.39
  {Po}/Thyroid            Plasma                    7.39
  {At}/Liver              Plasma                    7.39
  {At}/Kidneys            Plasma                    7.39
# {At}/Spleen             Spleen                    ---		# dup

# {At}/Other              Plasma                    7.39    # dup
