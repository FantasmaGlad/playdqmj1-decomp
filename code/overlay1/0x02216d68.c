#pragma pseudocode raw

void FUN_02216d68(int param_1)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_30 [32];
  
  lVar2 = (longlong)(param_1 / 6) * 6;
  uVar6 = (param_1 - (int)lVar2) + 1;
  FUN_020523f4(0,(int)((ulonglong)lVar2 >> 0x20));
  if ((param_1 < 0) || (DAT_022208f6 <= param_1)) {
    FUN_0205408c(uVar6 & 0xff,8,0,0);
  }
  else {
    sVar1 = (&DAT_02220900)[param_1 * 4];
    uVar3 = (uint)sVar1;
    if ((uVar3 & 0x100) == 0) {
      if ((uVar3 & 0x200) == 0) {
        iVar5 = FUN_020486d4(sVar1);
        if (iVar5 != 0) {
          FUN_0205408c(uVar6 & 0xff,0x89,iVar5 + 0x3bU & 0xffff,0);
        }
        FUN_0205408c(uVar6 & 0xff,4,sVar1,iVar5 != 0);
      }
      else {
        uVar4 = FUN_020537ec(8,uVar3 & 0xff);
        FUN_02046ff0(local_30,uVar4);
        local_30[0] = FUN_02047280(local_30[0]);
        FUN_020540c0(uVar6 & 0xff,local_30,0,0);
      }
    }
    else {
      FUN_0205408c(uVar6 & 0xff,0x8a,(uVar3 & 0xff) + 1,0);
    }
  }
  FUN_020523f4(0);
  return;
}
