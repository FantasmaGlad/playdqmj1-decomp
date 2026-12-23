#pragma pseudocode raw

undefined4 FUN_0204d858(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_r3;
  bool bVar4;
  
  puVar2 = (undefined4 *)FUN_0204b108();
  FUN_0204d434(0x80,(int)*(char *)((int)puVar2 + 9));
  iVar3 = FUN_0204b7f4();
  bVar4 = (*(ushort *)(iVar3 + 6) & 0x80) != 0;
  if (bVar4) {
    in_r3 = (uint)*(byte *)((int)puVar2 + 5);
  }
  if (!bVar4 || in_r3 == 1) {
    return 0;
  }
  sVar1 = *(short *)((int)puVar2 + 0xe);
  if ((int)sVar1 == (int)((in_r3 - 1) * 0x10000) >> 0x10) {
    if ((in_r3 < 7) && (in_r3 != 1)) {
      *(undefined2 *)((int)puVar2 + 0xe) = 0;
      FUN_02054dc0(0x3c);
    }
  }
  else if ((int)sVar1 < (int)(in_r3 - 1)) {
    *(short *)((int)puVar2 + 0xe) = sVar1 + 1;
    if (((*(byte *)*puVar2 & 0x10) != 0) && (*(short *)((int)puVar2 + 0xe) == 2)
       ) {
      *(undefined2 *)((int)puVar2 + 0xe) = 3;
    }
    if (*(short *)(puVar2 + 4) + 5 < (int)*(short *)((int)puVar2 + 0xe)) {
      FUN_02054dc0(0x3d);
      *(char *)((int)puVar2 + 7) = *(char *)((int)puVar2 + 7) + 0x01;
      *(short *)((int)puVar2 + 10) = *(char *)((int)puVar2 + 7) * 0x12;
      *(short *)(puVar2 + 4) = *(char *)((int)puVar2 + 7) * 6;
      *(undefined1 *)(puVar2 + 1) = 1;
      FUN_020520fc(puVar2);
    }
    else {
      FUN_02054dc0(0x3c);
    }
  }
  return 1;
}
