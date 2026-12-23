#pragma pseudocode raw

void FUN_0219a5d4(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  if (DAT_021ef170 != 0) {
    FUN_0203ace8(DAT_021ef170,3);
  }
  DAT_021ef170 = FUN_020416bc(3,100,4);
  DAT_021ef16c = -1;
  if (param_1 == 0) {
    uVar4 = 0;
    if (DAT_02099f30 != 0) {
      do {
        DAT_021ef16c = DAT_021ef16c + 1;
        puVar1 = &DAT_02099f32 + uVar4;
        uVar4 = uVar4 + 1 & 0xff;
        *(undefined1 *)(DAT_021ef170 + DAT_021ef16c) = *puVar1;
      } while (uVar4 < DAT_02099f30);
    }
    bVar3 = 0;
    if (DAT_02099f31 != 0) {
      do {
        iVar2 = FUN_02063f78(bVar3);
        if (iVar2 == 0) {
          DAT_021ef16c = DAT_021ef16c + 1;
          *(byte *)(DAT_021ef170 + DAT_021ef16c) = bVar3;
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < DAT_02099f31);
    }
  }
  else if ((param_1 == 1) && (bVar3 = 0, DAT_02099f31 != 0)) {
    do {
      iVar2 = FUN_02063f78(bVar3);
      if ((iVar2 == 0) && (iVar2 = FUN_02063fb8(bVar3), iVar2 == 0)) {
        DAT_021ef16c = DAT_021ef16c + 1;
        *(byte *)(DAT_021ef170 + DAT_021ef16c) = bVar3;
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < DAT_02099f31);
  }
  FUN_0204b824(DAT_021ef170);
  if (param_1 == 0) {
    FUN_02051814((int)DAT_021ef16c,DAT_02099f30);
    return;
  }
  FUN_02051814((int)DAT_021ef16c,0);
  return;
}
