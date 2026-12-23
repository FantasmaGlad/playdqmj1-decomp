#pragma pseudocode raw

void FUN_021b2dfc(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = DAT_02201730;
  iVar4 = *(int *)(DAT_02201730 + 0xc);
  sVar1 = (short)*(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(DAT_02201730 + 0x19c);
  iVar6 = *(int *)(DAT_02201730 + 0x198);
  *(short *)(param_1 + 0x12) = sVar1;
  uVar3 = FUN_021b2d94((int)sVar1,iVar2 + iVar6,param_1 + 0x12,uVar5,
                       iVar2 + iVar4,param_2,(int)*(char *)(param_1 + 0x10));
  *(undefined1 *)(param_1 + 0x11) = uVar3;
  return;
}
