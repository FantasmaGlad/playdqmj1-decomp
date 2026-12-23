#pragma pseudocode raw

void FUN_021d28bc(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_0203b95c((int)DAT_022102ac);
  uVar5 = 0;
  if (param_1 < 1) {
    return;
  }
  do {
    uVar2 = FUN_021d6174(uVar5);
    sVar3 = FUN_021d73fc(uVar2,iVar4);
    if ((int)(uint)*(ushort *)(iVar4 + 0x84) < (int)sVar3) {
      iVar1 = ((int)uVar5 >> 5) * 4;
      *(uint *)(&DAT_02210218 + iVar1) =
           *(uint *)(&DAT_02210218 + iVar1) | 1 << (uVar5 & 0x1f);
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < param_1);
  return;
}
