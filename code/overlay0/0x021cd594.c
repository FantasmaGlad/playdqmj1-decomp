#pragma pseudocode raw

uint FUN_021cd594(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = 7;
  iVar1 = FUN_0203b95c(param_2);
  iVar2 = FUN_021cd510();
  iVar3 = FUN_021cd53c(iVar1,DAT_021e116a & 0xff);
  if (iVar1 != 0) {
    if (iVar3 == 0) {
      if (iVar2 == -1) {
        uVar5 = 0xb;
      }
      else if (iVar2 < 0) {
        uVar5 = 5;
      }
      else {
        iVar3 = FUN_020394c4((int)(short)DAT_021e116a);
        *(undefined1 *)(iVar1 + 0xa0 + iVar2) = *(undefined1 *)(iVar3 + 0x16);
        FUN_0203b060();
        FUN_0203b0a0(*(undefined1 *)(iVar1 + 0xa0 + iVar2),0);
        FUN_0203da88(iVar1);
        uVar5 = 0;
      }
    }
    else if (iVar3 == 1) {
      uVar5 = 1;
    }
    else if (iVar3 == 2) {
      uVar5 = 2;
    }
    else if (iVar3 == 3) {
      uVar5 = 3;
    }
    else {
      uVar5 = 5;
    }
  }
  if (uVar5 == 2) {
    FUN_02054dc0(0x39);
  }
  else {
    if (uVar5 < 5) {
      uVar4 = 0x44;
    }
    else {
      uVar4 = 0x3a;
    }
    FUN_02054dc0(uVar4);
  }
  return uVar5;
}
