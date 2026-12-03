[{Fr}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   Other                 Other


[{Fr}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.364 Table 39.3
  Blood                   Other                   188
  Blood                   UB-con                   10
  Blood                   RC-con                    2
  Other                   Blood                     0.1


# ICRP Publ.151 p.364 Par.732
# > (732) Progeny of francium addressed in this publication are isotopes of thallium,
# > lead, bismuth, polonium, astatine, radon, and radium. The models for francium
# > progeny produced in systemic compartments are essentially the same as the
# > models applied to these elements as radium progeny in Section 13.2.3.3 of
# > Publication 137 (ICRP, 2017). As in the models for these elements as progeny of
# > radium, the following transfer rates to a progeny’s central blood compartments are
# > assigned when the progeny is produced in a compartment that is not in the progeny’s
# > model: 1000 d⁻¹ if produced in a blood compartment; at the rate of bone turnover if
# > produced in a bone volume compartment; and at the following element-specific rates
# > if produced in any other compartment: thallium, 2.5 d⁻¹; lead, 7.39 d⁻¹; bismuth,
# > 66.54 d⁻¹; polonium, 0.099 d⁻¹; and radium, 6.98 d⁻¹.
# > (732) 本刊行物で扱うフランシウムの娘核種は、タリウム、鉛、ビスマス、ポロニウム、
# > アスタチン、ラドン、およびラジウムの同位体です。生体内の各コンパートメントで生成される
# > フランシウムの娘核種に関するモデルは、ICRP刊行物137（ICRP, 2017）の13.2.3.3項において、
# > ラジウムの娘核種としてこれらの元素に適用されているモデルと基本的に同一です。
# > ラジウムの娘核種としてのモデルと同様に、ある娘核種が、その娘核種自身のモデルに含まれない
# > コンパートメントで生成される場合、当該娘核種の中心血液コンパートメントへの移行速度は
# > 次のように設定されます。すなわち、血液コンパートメントで生成される場合は1000 d⁻¹、
# > 骨体積コンパートメントで生成される場合は骨代謝回転速度、その他のコンパートメントで
# > 生成される場合は元素ごとに以下の速度が適用されます。タリウム：2.5 d⁻¹、鉛：7.39 d⁻¹、
# > ビスマス：66.54 d⁻¹、ポロニウム：0.099 d⁻¹、ラジウム：6.98 d⁻¹。
