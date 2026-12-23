#pragma pseudocode raw

undefined4
FUN_021bf6f0(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = FUN_021abdf4();
  if (iVar3 == 0) {
    return 0;
  }
  psVar4 = (short *)FUN_02037b2c(param_2);
  sVar1 = *psVar4;
  if (sVar1 == -1) {
    *(undefined4 *)(param_1 + 0x7c) = 0x1000;
    *(undefined4 *)(param_1 + 0x80) = 0x1000;
    *(undefined4 *)(param_1 + 0x84) = 0x1000;
    FUN_020375dc(param_1 + 0x200,0x11f,0x19a,0x11f);
  }
  else if (sVar1 != 0) {
    iVar3 = FUN_02047dd8(sVar1);
    lVar2 = (ulonglong)*(uint *)(iVar3 + 8) * 0x19a;
    uVar5 = (uint)lVar2;
    uVar6 = uVar5 + 0x800;
    uVar5 = uVar6 >> 0xc |
            (((int)*(uint *)(iVar3 + 8) >> 0x1f) * 0x19a +
             (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xfffff7ff < uVar5)) *
            0x100000;
    *(uint *)(param_1 + 0x7c) = uVar5;
    *(uint *)(param_1 + 0x80) = uVar5;
    *(uint *)(param_1 + 0x84) = uVar5;
    FUN_021a8190(param_1,sVar1,uVar5,uVar6,param_4);
  }
  *(undefined1 *)(param_1 + 0x100) = 1;
  *(undefined1 *)(param_1 + 0x230) = 0;
  return 1;
}
