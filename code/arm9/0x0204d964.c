#pragma pseudocode raw

undefined4 FUN_0204d964(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0204b108();
  iVar2 = FUN_0204b108();
  FUN_0204d434(0x10,(int)*(char *)(iVar2 + 9));
  iVar2 = FUN_0204b7f4();
  if (((*(ushort *)(iVar2 + 6) & 0x10) == 0) ||
     ((int)(*(byte *)(iVar1 + 5) - 1) / 6 <= (int)*(char *)(iVar1 + 7))) {
    return 0;
  }
  DAT_0216ed28 = 0x80;
  *(char *)(iVar1 + 7) = *(char *)(iVar1 + 7) + 0x01;
  *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 0x12;
  *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + 6;
  *(short *)(iVar1 + 0xe) = *(short *)(iVar1 + 0xe) + 6;
  if ((short)(ushort)*(byte *)(iVar1 + 5) <= *(short *)(iVar1 + 0xe)) {
    *(ushort *)(iVar1 + 0xe) = *(byte *)(iVar1 + 5) - 1;
  }
  FUN_020520fc(iVar1);
  FUN_02054dc0(0x3c);
  return 1;
}
