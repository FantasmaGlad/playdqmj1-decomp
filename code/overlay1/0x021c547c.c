#pragma pseudocode raw

void FUN_021c547c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  undefined1 auStack_58 [36];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (DAT_0221bc9c == 0) {
    return;
  }
  iVar4 = (uint)DAT_0221e408 * 0x26c;
  iVar2 = (uint)DAT_0221e409 * 0x26c;
  iStack_34 = *(int *)(&DAT_0221bddc + iVar2) - *(int *)(&DAT_0221bddc + iVar4);
  iStack_30 = *(int *)(&DAT_0221bde0 + iVar2) - *(int *)(&DAT_0221bde0 + iVar4);
  iStack_2c = *(int *)(&DAT_0221bde4 + iVar2) - *(int *)(&DAT_0221bde4 + iVar4);
  uStack_10 = in_r3;
  uVar3 = FUN_0200243c();
  uVar3 = FUN_02001ec0(uVar3,0x47);
  iVar4 = (uint)DAT_0221bca4 * 0x26c;
  iStack_28 = *(int *)(&DAT_0221bddc + iVar4);
  iStack_24 = *(int *)(&DAT_0221bde0 + iVar4);
  iStack_20 = *(int *)(&DAT_0221bde4 + iVar4);
  iVar4 = FUN_02047dd8((&DAT_0221d458)[(uint)DAT_0221bca4 * 0xfc]);
  uVar1 = (*(ushort *)(iVar4 + 4) & 0xfff) >> 8;
  if (uVar1 == 0) {
    iStack_24 = iStack_24 + 0xb33;
  }
  else {
    iStack_24 = iStack_24 + *(int *)(&DAT_0221a1d8 + uVar1 * 4);
  }
  iStack_1c = iStack_28;
  iStack_18 = iStack_24;
  iStack_14 = iStack_20;
  iStack_34 = 0x2000;
  iStack_30 = 0;
  iStack_2c = -0x14000;
  iVar4 = FUN_02001ec0(DAT_0221bca0,0x2800);
  iStack_2c = iStack_2c + iVar4;
  if (-0xc800 < iStack_2c) {
    iStack_2c = -0xc800;
  }
  FUN_02000c9c(auStack_58);
  FUN_0203e9b0(auStack_58,uVar3);
  FUN_02000ff0(&iStack_34,auStack_58,&iStack_34);
  iStack_1c = iStack_1c + iStack_34;
  iStack_18 = iStack_18 + iStack_30;
  iStack_14 = iStack_14 + iStack_2c;
  FUN_021c35b8();
  FUN_021c35d0(iStack_28,iStack_24,iStack_20);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  DAT_0221bca0 = DAT_0221bca0 + 0x1000;
  return;
}
