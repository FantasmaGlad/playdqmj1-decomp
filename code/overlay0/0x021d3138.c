#pragma pseudocode raw

int FUN_021d3138(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 8;
  iVar2 = FUN_0203b95c(param_2);
  if (*(short *)(iVar2 + 0x80) == 0) {
    if (param_1 == 0x27) {
      sVar1 = (short)(((uint)*(ushort *)(iVar2 + 0x82) * 0x32) / 100) + 1;
      uVar5 = 0x3c;
    }
    else {
      sVar1 = *(short *)(iVar2 + 0x82);
      uVar5 = 100;
    }
    uVar3 = FUN_0203e650();
    if (uVar3 % 100 < uVar5) {
      *(short *)(iVar2 + 0x80) = sVar1;
      *(undefined1 *)(iVar2 + 0x71) = 0;
      iVar6 = 7;
    }
  }
  iVar2 = FUN_0203b95c((int)DAT_022102ac);
  sVar1 = FUN_021d73fc(param_1,iVar2);
  *(short *)(iVar2 + 0x84) = *(short *)(iVar2 + 0x84) - sVar1;
  if (param_3 != 0) {
    if (iVar6 == 7) {
      if (param_1 == 0x27) {
        uVar4 = 0x28;
      }
      else {
        uVar4 = 0x29;
      }
      FUN_020425cc(uVar4);
      FUN_021d3c8c();
    }
    else {
      FUN_02054dc0(0x3a);
    }
  }
  return iVar6;
}
