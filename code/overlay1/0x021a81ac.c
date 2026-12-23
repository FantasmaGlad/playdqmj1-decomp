#pragma pseudocode raw

uint FUN_021a81ac(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint unaff_r9;
  bool bVar7;
  undefined8 uVar8;
  
  bVar7 = (DAT_0221e408 & 4) == (uint)DAT_0221e402;
  uVar4 = (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
  if (bVar7) {
    unaff_r9 = (uint)DAT_0221e404;
  }
  iVar6 = uVar4 * 0x1f8;
  if (!bVar7) {
    unaff_r9 = (uint)DAT_0221e405;
  }
  iVar1 = FUN_0203b910((&DAT_0221d458)[uVar4 * 0xfc]);
  iVar2 = FUN_020273e8((uint)(byte)(&DAT_0221d610)[iVar6] *
                       ((param_1 * 100) / 3),(&DAT_0221d612)[uVar4 * 0xfc],
                       0x55555556,&DAT_0221d612,param_4);
  if (iVar2 < 0x7d1) {
    FUN_02025768();
    iVar2 = FUN_02025690();
  }
  else if (iVar2 < 0xbb9) {
    uVar8 = FUN_02025768();
    uVar8 = FUN_020257e4(0x9999999a,0x3fe99999,(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    FUN_02025274(0,0x40790000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar2 = FUN_02025690();
  }
  else if (iVar2 < 0xfa1) {
    uVar8 = FUN_02025768();
    uVar8 = FUN_020257e4(0x33333333,0x3fe33333,(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    FUN_02025274(0,0x408f4000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar2 = FUN_02025690();
  }
  else if (iVar2 < 0x1389) {
    uVar8 = FUN_02025768();
    uVar8 = FUN_020257e4(0x9999999a,0x3fd99999,(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    FUN_02025274(0,0x409c2000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar2 = FUN_02025690();
  }
  else {
    uVar8 = FUN_02025768();
    uVar8 = FUN_020257e4(0x9999999a,0x3fc99999,(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    FUN_02025274(0,0x40a5e000,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar2 = FUN_02025690();
  }
  iVar3 = FUN_020273e8(((uint)(ushort)(&DAT_0221d4d0)[uVar4 * 0xfc] -
                       (uint)(ushort)(&DAT_0221d4ce)[uVar4 * 0xfc]) * 100);
  iVar5 = iVar3 / 3 + 100;
  iVar3 = FUN_020273e8((uint)*(ushort *)(&DAT_0221d4d6 + iVar6) * 100,
                       *(undefined2 *)
                        (&DAT_0221d4d6 + (uint)DAT_0221e408 * 0x1f8));
  if (0x96 < iVar3) {
    iVar5 = 0;
  }
  if (DAT_0221e538 == -1) {
    uVar4 = FUN_02035830();
    DAT_0221e538 = (3 - unaff_r9) * 100 + uVar4 % 0x14b;
    if (5 < (int)((uint)(byte)(&DAT_0221d4bd)[iVar6] -
                 (uint)(byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8])) {
      DAT_0221e538 = 0;
    }
  }
  uVar4 = FUN_020273e8((iVar2 * iVar5) / 100,iVar1 + 1,
                       iVar2 * iVar5 * 0x51eb851f);
  if ((&DAT_0221d610)[iVar6] == -1) {
    uVar4 = 10000;
  }
  if ((&DAT_0221d610)[iVar6] == 0x00) {
    uVar4 = 0;
  }
  if ((int)(uint)DAT_0221e530 <= (int)uVar4) {
    uVar4 = (uint)DAT_0221e530;
  }
  return uVar4 & 0xffff;
}
