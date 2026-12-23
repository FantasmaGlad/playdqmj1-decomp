#pragma pseudocode raw

void FUN_02193fdc(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  
  iVar4 = 0;
  uVar3 = DAT_0221e409 & 4;
  bVar7 = uVar3 == DAT_0221e402;
  if (bVar7) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar7) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar2 = DAT_0221e409 & 4;
  uVar3 = uVar2 + uVar3;
  if (uVar2 < uVar3) {
    puVar6 = &DAT_0221d438 + uVar2 * 0x1f8;
    puVar5 = &DAT_0221d2bc + uVar2 * 2;
    do {
      cVar1 = puVar6[0x82];
      *(byte *)(puVar5 + 1) = (byte)puVar5[1] & 0xc0 | 6;
      if (cVar1 != 0x01) {
        iVar4 = iVar4 + 1;
        *puVar5 = *puVar5 & 0xfffffffe | 1;
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar2 < (int)uVar3);
  }
  (&DAT_0221e441)[(int)(uint)DAT_0221e409 >> 2] = 8;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (iVar4 < 2) {
    DAT_0221e42e = 0xb9;
    DAT_0221e428 = 0xb9;
    FUN_020361e4(0,DAT_0221e409,&DAT_0221e400,0xb9,in_r3);
    return;
  }
  DAT_0221e42e = 0xba;
  DAT_0221e428 = 0xba;
  FUN_020361e4(1,DAT_0221e409,&DAT_0221e400,0xba,in_r3);
  return;
}
