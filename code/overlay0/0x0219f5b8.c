#pragma pseudocode raw

void FUN_0219f5b8(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 local_b;
  
  local_b = DAT_021db24d;
  local_c = DAT_021db24c;
  FUN_02050f84((int)DAT_021de349);
  FUN_0204b868(param_1);
  FUN_0219fc04();
  DAT_021efce5 = FUN_0204b868(param_1);
  iVar2 = FUN_020394c4((&DAT_021de170)[(short)(ushort)DAT_021efce5 * 0xe]);
  uVar1 = *(undefined1 *)(iVar2 + 0x16);
  FUN_02052e50(0x19,6,uVar1,0,0);
  FUN_020528d4(0x19,1);
  FUN_02052e50(0x19,7,uVar1,0,4);
  FUN_020528d4(0x19,2);
  FUN_02052e50(0x19,0x96,7,0,10);
  FUN_02052e50(0x19,0x8d,DAT_021efcfa + 0x1b,0,0xc);
  FUN_02052e50(0x19,0x88,DAT_021efd00 + 0x44,0,0xe);
  FUN_02052e50(0x19,2,DAT_021efd00,1,0xe);
  FUN_02053028(0x19,&local_c,0xd,0xe);
  FUN_02053458(0x19,DAT_021efcf8,1,0xe,0xe);
  return;
}
