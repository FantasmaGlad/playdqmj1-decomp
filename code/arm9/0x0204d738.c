#pragma pseudocode raw

bool FUN_0204d738(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0204b7f4();
  puVar2 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  uVar1 = *(ushort *)((int)uVar4 + 2);
  bVar3 = (uVar1 & 1) != 0;
  if (bVar3) {
    puVar2 = &DAT_0216e4f8;
    uVar1 = (ushort)DAT_0216e4f8;
  }
  bVar3 = bVar3 && uVar1 != 1;
  if (bVar3) {
    *puVar2 = 1;
  }
  return bVar3;
}
