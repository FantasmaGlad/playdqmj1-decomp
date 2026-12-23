#pragma pseudocode raw

uint FUN_021d36e4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)DAT_02099f30;
  uVar7 = 0xffffffff;
  uVar3 = 0;
  if (uVar6 != 0) {
    do {
      iVar1 = FUN_0203b95c(uVar3);
      uVar4 = uVar3;
      if (*(short *)(iVar1 + 0x80) != 0) {
        iVar5 = 0;
        do {
          if ((*(char *)(iVar1 + iVar5 + 0xac) == 0x28) &&
             (iVar2 = FUN_021d73fc(0x28,iVar1),
             iVar2 <= (int)(uint)*(ushort *)(iVar1 + 0x84))) {
            *param_1 = 0x28;
            uVar4 = uVar6;
            uVar7 = uVar3;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x1e);
      }
      uVar3 = uVar4 + 1;
    } while ((int)uVar3 < (int)uVar6);
  }
  if (((int)uVar7 < 0) && (uVar3 = 0, uVar6 != 0)) {
    do {
      iVar1 = FUN_0203b95c(uVar3);
      uVar4 = uVar3;
      if (*(short *)(iVar1 + 0x80) != 0) {
        iVar5 = 0;
        do {
          if ((*(char *)(iVar1 + iVar5 + 0xac) == 0x27) &&
             (iVar2 = FUN_021d73fc(0x27,iVar1),
             iVar2 <= (int)(uint)*(ushort *)(iVar1 + 0x84))) {
            *param_1 = 0x27;
            uVar4 = uVar6;
            uVar7 = uVar3;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x1e);
      }
      uVar3 = uVar4 + 1;
    } while ((int)uVar3 < (int)uVar6);
  }
  return uVar7;
}
