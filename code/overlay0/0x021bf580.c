#pragma pseudocode raw

byte FUN_021bf580(void)

{
  int iVar1;
  undefined4 in_r3;
  byte bVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  iVar1 = FUN_021bf470(DAT_0220a750 + 0x4c,&local_18);
  bVar2 = iVar1 != 0;
  if ((bool)bVar2) {
    FUN_0203f4e0(0,local_18,local_14,local_10);
  }
  iVar1 = FUN_021bf470(DAT_0220a750 + 0x68,&local_18);
  if (iVar1 != 0) {
    FUN_0203f500(0,local_18,local_14,local_10);
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}
