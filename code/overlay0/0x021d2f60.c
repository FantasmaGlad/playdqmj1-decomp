#pragma pseudocode raw

uint FUN_021d2f60(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar2 = FUN_0203b95c(param_2);
  uVar6 = FUN_021d2e78(param_1);
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar5 = (uint)*(ushort *)(iVar2 + 0x80);
  if (uVar5 != 0) {
    if ((int)uVar6 < 0) {
      *(undefined2 *)(iVar2 + 0x80) = *(undefined2 *)(iVar2 + 0x82);
    }
    else {
      uVar4 = (uint)*(ushort *)(iVar2 + 0x82);
      uVar3 = uVar5 + (int)uVar6;
      if ((int)uVar4 <= (int)uVar3) {
        uVar3 = uVar4;
      }
      *(short *)(iVar2 + 0x80) = (short)uVar3;
    }
  }
  if (uVar5 < *(ushort *)(iVar2 + 0x80)) {
    uVar4 = 2;
  }
  if (*(ushort *)(iVar2 + 0x80) <= uVar5) {
    uVar4 = 0;
  }
  iVar2 = FUN_0203b95c((int)DAT_022102ac);
  sVar1 = FUN_021d73fc(param_1,iVar2);
  *(short *)(iVar2 + 0x84) = *(short *)(iVar2 + 0x84) - sVar1;
  if (param_3 != 0) {
    if ((uVar4 & 0xff) == 0) {
      FUN_02054dc0(0x3a);
    }
    else {
      FUN_020425cc(0x24);
      FUN_021d3c8c();
    }
  }
  return uVar4 & 0xff;
}
