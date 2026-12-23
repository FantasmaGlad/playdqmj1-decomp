#pragma pseudocode raw

void FUN_02195608(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint in_r3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  bool bVar9;
  uint uVar10;
  
  iVar4 = 0;
  uVar3 = DAT_0221e409 & 4;
  bVar9 = uVar3 == DAT_0221e402;
  if (bVar9) {
    uVar3 = (uint)DAT_0221e404;
  }
  if (!bVar9) {
    uVar3 = (uint)DAT_0221e405;
  }
  uVar5 = DAT_0221e409 & 4;
  uVar3 = uVar5 + uVar3;
  uVar6 = uVar5;
  uVar10 = in_r3;
  if (uVar5 < uVar3) {
    puVar7 = &DAT_0221d438 + uVar5 * 0x1f8;
    puVar8 = &DAT_0221d2bc + uVar5 * 2;
    do {
      if (puVar7[0x82] == 0x00) {
        *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xc0 | 2;
        uVar2 = FUN_02187934();
        (&DAT_0221d2c2)[uVar5 * 4] = uVar2;
        in_r3 = (uint)*(ushort *)(puVar7 + 0x96);
        if ((int)(uint)*(ushort *)(puVar7 + 0x98) <
            (int)((int)(short)(&DAT_0221d2c2)[uVar5 * 4] + in_r3)) {
          (&DAT_0221d2c2)[uVar5 * 4] =
               *(ushort *)(puVar7 + 0x98) - *(ushort *)(puVar7 + 0x96);
        }
        uVar1 = (byte)puVar8[1] & 0x3f;
        bVar9 = uVar1 != 3;
        if (bVar9) {
          uVar1 = (&DAT_0221d2c2)[uVar5 * 4];
        }
        if (bVar9 && uVar1 != 0) {
          *puVar8 = *puVar8 & 0xfffffffe | 1;
          if (iVar4 == 0) {
            uVar6 = uVar5;
          }
          iVar4 = iVar4 + 1;
        }
      }
      uVar5 = uVar5 + 1;
      puVar7 = puVar7 + 0x1f8;
      puVar8 = puVar8 + 2;
    } while ((int)uVar5 < (int)uVar3);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if (iVar4 < 2) {
    DAT_0221e428 = 0x111;
    FUN_020361e4(0,uVar6,0x111,in_r3,uVar10);
  }
  else {
    DAT_0221e428 = 0x112;
    FUN_020361e4(1,uVar6,0x112,in_r3,uVar10);
  }
  DAT_0221e42e = 0x19;
  return;
}
