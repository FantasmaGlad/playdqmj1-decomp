#pragma pseudocode raw

undefined4 FUN_0204d768(void)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)FUN_0204b108();
  FUN_0204d434(0x40,(int)*(char *)((int)puVar1 + 9));
  uVar4 = FUN_0204b7f4();
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  bVar3 = (*(ushort *)((int)uVar4 + 6) & 0x40) != 0;
  if (bVar3) {
    uVar2 = (uint)*(byte *)((int)puVar1 + 5);
  }
  if (!bVar3 || uVar2 == 1) {
    return 0;
  }
  if (*(short *)((int)puVar1 + 0xe) == 0) {
    if (uVar2 < 7) {
      *(short *)((int)puVar1 + 0xe) = (short)uVar2 + -1;
      FUN_02054dc0(0x3c);
    }
  }
  else {
    *(short *)((int)puVar1 + 0xe) = *(short *)((int)puVar1 + 0xe) + -1;
    if (((*(byte *)*puVar1 & 0x10) != 0) && (*(short *)((int)puVar1 + 0xe) == 2)
       ) {
      *(undefined2 *)((int)puVar1 + 0xe) = 1;
    }
    if (*(short *)((int)puVar1 + 0xe) < *(short *)(puVar1 + 4)) {
      FUN_02054dc0(0x3d);
      *(char *)((int)puVar1 + 7) = *(char *)((int)puVar1 + 7) + -1;
      *(short *)((int)puVar1 + 10) = *(char *)((int)puVar1 + 7) * 0x12;
      *(short *)(puVar1 + 4) = *(char *)((int)puVar1 + 7) * 6;
      *(undefined1 *)(puVar1 + 1) = 1;
      FUN_020520fc(puVar1);
    }
    else {
      FUN_02054dc0(0x3c);
    }
  }
  return 1;
}
