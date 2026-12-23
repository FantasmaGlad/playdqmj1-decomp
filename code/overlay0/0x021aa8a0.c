#pragma pseudocode raw

undefined4 FUN_021aa8a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  
  uVar7 = 0;
  iVar1 = FUN_021bce94();
  if ((iVar1 != 0) && (iVar1 = (int)DAT_021fcee4, 0 < iVar1)) {
    iVar8 = 0;
    iVar6 = 1;
    if (1 < iVar1) {
      puVar11 = &DAT_021f319c;
      uVar9 = DAT_021f3188;
      uVar10 = DAT_021f3184;
      do {
        uVar5 = *puVar11;
        uVar4 = puVar11[1];
        if ((int)(uVar4 - (uVar9 + (uVar5 < uVar10))) < 0 !=
            (SBORROW4(uVar4,uVar9) !=
            SBORROW4(uVar4 - uVar9,(uint)(uVar5 < uVar10)))) {
          uVar9 = uVar4;
          uVar10 = uVar5;
          iVar8 = iVar6;
        }
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 6;
      } while (iVar6 < iVar1);
    }
    if ((int)(&DAT_021f3188)[iVar8 * 6] <
        (int)(uint)((&DAT_021f3184)[iVar8 * 6] < 0x271000)) {
      iVar1 = FUN_02001ed0();
      iVar1 = FUN_02001fe4(iVar1 * 0xa0,0x19000);
      iVar1 = 0xa0 - iVar1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else if (0x7f < iVar1) {
        iVar1 = 0x7f;
      }
      uVar7 = FUN_021abc70(0);
      iVar6 = FUN_0203ea9c(uVar7,&DAT_021f318c + iVar8 * 0x18);
      uVar7 = FUN_021abc70(0);
      uVar2 = FUN_021abc8c(0);
      iVar3 = FUN_0203ea9c(uVar7,uVar2);
      iVar6 = FUN_0203ea68(iVar3 - iVar6);
      if (iVar6 < -0x5a000) {
        iVar6 = -0x5a000;
      }
      else if (0x5a000 < iVar6) {
        iVar6 = 0x5a000;
      }
      iVar6 = FUN_02001fe4((iVar6 + 0x5a000) * 0x100,0xb4000);
      iVar6 = iVar6 + -0x7f;
      if (iVar6 < -0x80) {
        iVar6 = -0x80;
      }
      else if (0x7f < iVar6) {
        iVar6 = 0x7f;
      }
      FUN_021acb9c(*(int *)(&DAT_021f3198 + iVar8 * 0x18) + 0xb);
      FUN_02054dc0();
      FUN_02042580(iVar1);
      FUN_0204263c((int)(char)iVar6);
      uVar7 = 1;
    }
  }
  return uVar7;
}
