# ICRP Publ.151 p.359 Para.725
# > (725) Progeny of astatine addressed in this publication are radioisotopes of thallium,
# > lead, bismuth, and polonium. The models for these four elements as progeny of
# > astatine are expansions of their models as progeny of lead, described in Section
# > 9.2.3.3 of Publication 137 (ICRP, 2017). ...
# > (725) 本刊行物で扱うアスタチンの娘核種は、タリウム、鉛、ビスマス、およびポロニウムの
# > 放射性同位体です。アスタチンの娘核種としてのこれら4元素のモデルは、刊行物137（ICRP, 
# > 2017）の9.2.3.3節に記載されている「鉛の娘核種」としてのモデルを拡張したものです。 ...

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) The systemic model for bismuth as a progeny of lead is based on the characteristic
# > model for bismuth applied in this publication. ...
# > (483) 鉛の子孫元素としてのビスマスの全身モデルは、本論文で適用されているビスマスの特性モデルに
# > 基づいています。 ...

[{Bi}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissues
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) ... The structure of the characteristic
# > model for bismuth is modified by the addition of compartments
# > representing red marrow, spleen, skin, testes, and ovaries, which are explicitly identified
# > in models for some other elements appearing in lead chains. Each of these
# > compartments is assumed to exchange bismuth with plasma. ...
# > (483) ... ビスマスの特性モデルの構造は、鉛連鎖に現れる他のいくつかの元素のモデルで
# > 明示的に特定されている赤色骨髄、脾臓、皮膚、精巣、および卵巣を表すコンパートメントを追加する
# > ことによって修正されています。これらのコンパートメントはそれぞれ、血漿とビスマスを交換すると
# > 仮定されます。 ...

  acc   RedMarrow             R-marrow
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   Skin                  Skin
  acc   Spleen                Spleen


[{Bi}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.258 Table 10.3
  Plasma                  UB-con                   20
  Plasma                  RC-con                    4.0
  Plasma                  RBC                       0.5
  Plasma                  ST0                     300
$if parent
  Plasma                  ST1                       4.2
$endif
  Plasma                  ST2                       1.3
  Plasma                  Liver1                   30
  Plasma                  Kidneys1                 30
  Plasma                  Kidneys2                  5.0
  Plasma                  C-bone-S                  2.5
  Plasma                  T-bone-S                  2.5
  RBC                     Plasma                    0.173
  ST0                     Plasma                   66.54
  ST1                     Plasma                    0.0347
  ST2                     Plasma                    0.00116
 #Liver1                  Plasma        # Fig. 10.1 にはあるが、Table 10.3には数値の記載がない。
  Liver1                  SI-conRe                  0.208
  Liver1                  Liver2                    0.139
  Liver2                  Plasma                    0.0693
  Kidneys1                UB-con                    0.693
  Kidneys2                Plasma                    0.139
  C-bone-S                Plasma                    0.0347
  T-bone-S                Plasma                    0.0347

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) ... Transfer coefficients for
# > the added compartments are selected for reasonable consistency with the biokinetic
# > database underlying the characteristic model for bismuth, and with the retention
# > curve for total soft tissues based on that original model. The specific changes to
# > the characteristic model for bismuth are as follows: (1) the transfer coefficients
# > from plasma to the added compartments are 0.3 d⁻¹ for red marrow, 0.3 d⁻¹ for
# > skin, 0.02 d⁻¹ for spleen, 0.003 d⁻¹ for testes, and 0.001 d⁻¹ for ovaries; (2) the transfer
# > coefficient from plasma to the other soft tissue compartment with a moderate
# > turnover rate (0.0347 d⁻¹, equivalent to a half-time of 20 d) is reduced from 4.2 d⁻¹ to
# > 3.576 d⁻¹; and (3) the assigned transfer coefficient from each of the added compartments
# > to plasma is 0.0347 d⁻¹. ...
# > (483) ... 追加されたコンパートメントの移動係数は、ビスマスの特性モデルの基礎となる
# > 生体動態データベース、および元のモデルに基づく全軟組織の保持曲線と妥当な整合性を持つように
# > 選択されています。ビスマスの特性モデルへの具体的な変更点は以下のとおりです。
# > (1) 血漿から追加されたコンパートメントへの移行係数は、赤色骨髄では0.3 d⁻¹、皮膚では0.3 d⁻¹、
# > 脾臓では0.02 d⁻¹、精巣では0.003 d⁻¹、卵巣では0.001 d⁻¹です。
# > (2) 血漿から中程度の代謝率（0.0347 d⁻¹、半減期20日に相当）を持つ他の軟部組織コンパートメントへの
# > 移行係数は4.2 d⁻¹から3.576 d⁻¹に減少します。
# > (3) 追加された各コンパートメントから血漿への割り当て移行係数は0.0347 d⁻¹です。 ...

  Plasma                  RedMarrow                 0.3
  Plasma                  Skin                      0.3
  Plasma                  Spleen                    0.02
  Plasma                  Testes                    0.003
  Plasma                  Ovaries                   0.001
  Plasma                  ST1                       3.576
  RedMarrow               Plasma                    0.0347
  Skin                    Plasma                    0.0347
  Spleen                  Plasma                    0.0347
  Testes                  Plasma                    0.0347
  Ovaries                 Plasma                    0.0347

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) ... Bismuth produced in a blood compartment that is not
# > identifiable with a blood compartment of the bismuth model is assumed to transfer
# > to plasma at the rate 1000 d⁻¹. Bismuth produced in a trabecular or cortical bone
# > volume compartment is assumed to transfer to plasma at the reference turnover rate
# > for that bone type.
# > (483) ... ビスマスモデルの血液コンパートメントと識別できない血液コンパートメントで
# > 生成されたビスマスは、1000 d⁻¹の速度で血漿に移行すると仮定されます。海綿骨または
# > 皮質骨の体積コンパートメントで生成されたビスマスは、その骨の種類に応じた基準代謝速度で
# > 血漿に移行すると仮定されます。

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
  {Pb}/Exch-C-bone-V      Plasma                $(0.03 / 365)
  {Pb}/Exch-T-bone-V      Plasma                $(0.18 / 365)
  {Pb}/Noch-C-bone-V      Plasma                $(0.03 / 365)
  {Pb}/Noch-T-bone-V      Plasma                $(0.18 / 365)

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

# 作成者注：
#   Publ.137 Para.483には軟組織で生成されたビスマスの血液への移行速度についての記載がないため、
#   ビスマスモデルにて軟組織から血漿へ移行する速度のうち最も大きなもの(ST0→Plasma, 66.54 d⁻¹)
#   を採用する。

  {Bi}/ST0                ST0                       ---
  {Bi}/ST1                ST1                       ---
  {Bi}/ST2                ST2                       ---
  {^Bi}/ST0               Plasma                   66.54
  {^Bi}/ST1               Plasma                   66.54
  {^Bi}/ST2               Plasma                   66.54
  {*}/Other               Plasma                   66.54
  {*}/Other1              Plasma                   66.54
  {*}/Other2              Plasma                   66.54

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

  {At,Po}/S-glands        Plasma                   66.54
  {At}/OralcavityRe       Oralcavity                ---
  {At}/Oesophagus-sRe     Oesophagus-s              ---
  {At}/St-conRe           St-con                    ---
  {At,Po}/St-wall         Plasma                   66.54
  {At,Po}/Lung-Tis        Plasma                   66.54
  {At}/Thyroid1           Plasma                   66.54
  {At}/Thyroid2           Plasma                   66.54
  {Po}/Thyroid            Plasma                   66.54
  {At}/Liver              Plasma                   66.54
  {At}/Kidneys            Plasma                   66.54
# {At}/Spleen             Spleen                    ---     # dup

# {At}/Other              Plasma                   66.54    # dup
