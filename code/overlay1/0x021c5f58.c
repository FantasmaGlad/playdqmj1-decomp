#pragma pseudocode raw

void FUN_021c5f58(void)

{
  int iVar1;
  undefined1 auStack_50 [36];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  if (DAT_0221bc9c == 0) {
    return;
  }
  iVar1 = (uint)DAT_0221bca4 * 0x26c;
  iStack_20 = *(int *)(&DAT_0221bddc + iVar1);
  iStack_10 = *(int *)(&DAT_0221bde0 + iVar1);
  iStack_18 = *(int *)(&DAT_0221bde4 + iVar1);
  iStack_1c = iStack_10 + 0x2000;
  iStack_28 = 0x3800;
  iStack_14 = iStack_20;
  iStack_c = iStack_18;
  iVar1 = FUN_02001ec0(DAT_0221bca0,0x19000);
  iStack_28 = iStack_28 - iVar1;
  if (iStack_28 < 0x2000) {
    iStack_28 = 0x2000;
  }
  if (DAT_0221bca4 < 4) {
    iStack_24 = -0xf000;
    iStack_2c = 0x2000;
    iVar1 = FUN_02001ec0(DAT_0221bca0,0x2800);
    iStack_24 = iStack_24 + iVar1;
    if (-0x7800 < iStack_24) {
      iStack_24 = -0x7800;
    }
  }
  else {
    iStack_24 = 0xf000;
    iStack_2c = -0x2000;
    iVar1 = FUN_02001ec0(DAT_0221bca0,0x2800);
    iStack_24 = iStack_24 - iVar1;
    if (iStack_24 < 0x7800) {
      iStack_24 = 0x7800;
    }
  }
  FUN_02000c9c(auStack_50);
  FUN_0203e9b0(auStack_50,0);
  FUN_02000ff0(&iStack_2c,auStack_50,&iStack_2c);
  iStack_14 = iStack_14 + iStack_2c;
  iStack_10 = iStack_10 + iStack_28;
  iStack_c = iStack_c + iStack_24;
  FUN_021c35b8();
  FUN_021c35d0(iStack_20,iStack_1c,iStack_18);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  DAT_0221bca0 = DAT_0221bca0 + 0x1000;
  return;
}
