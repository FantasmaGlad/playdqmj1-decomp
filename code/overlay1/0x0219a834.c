#pragma pseudocode raw

void FUN_0219a834(void)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  
  uVar7 = DAT_0221e408 & 4;
  bVar10 = uVar7 == DAT_0221e402;
  if (bVar10) {
    uVar7 = (uint)DAT_0221e404;
  }
  if (!bVar10) {
    uVar7 = (uint)DAT_0221e405;
  }
  uVar8 = DAT_0221e408 & 4;
  uVar7 = uVar8 + uVar7;
  if (uVar8 < uVar7) {
    puVar9 = &DAT_0221d2bc + uVar8 * 2;
    do {
      uVar5 = (uint)DAT_0221e409;
      cVar1 = (&DAT_0221d4ba)[uVar5 * 0x1f8];
      *puVar9 = *puVar9 & 0xfffffffe;
      cVar3 = DAT_0221e400;
      if (cVar1 == 0x00) {
        *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xc0 | 2;
        *puVar9 = *puVar9 & 0xfffffffe;
        if ((((((cVar3 == -0x80 || cVar3 == 0x40) || cVar3 == 0x41) ||
               cVar3 == 0x02) || ((uVar5 & 4) != (uint)DAT_0221e403)) ||
            (iVar6 = FUN_020487c4(DAT_0221e40a), iVar6 < 1)) ||
           (iVar6 = FUN_020487ec(DAT_0221e40a), iVar6 < 1)) {
          (&DAT_0221d2c2)[uVar8 * 4] =
               (&DAT_0221d4d0)[(uint)DAT_0221e409 * 0xfc] -
               (&DAT_0221d4ce)[(uint)DAT_0221e409 * 0xfc];
        }
        else {
          uVar4 = FUN_02187724(uVar8 & 0xff,DAT_0221e409);
          uVar5 = (uint)DAT_0221e409;
          (&DAT_0221d2c2)[uVar8 * 4] = uVar4;
          if ((int)(uint)(ushort)(&DAT_0221d4d0)[uVar5 * 0xfc] <
              (int)((int)(short)(&DAT_0221d2c2)[uVar8 * 4] +
                   (uint)(ushort)(&DAT_0221d4ce)[uVar5 * 0xfc])) {
            (&DAT_0221d2c2)[uVar8 * 4] =
                 (&DAT_0221d4d0)[uVar5 * 0xfc] - (&DAT_0221d4ce)[uVar5 * 0xfc];
          }
        }
        uVar2 = (byte)puVar9[1] & 0x3f;
        bVar10 = uVar2 != 3;
        if (bVar10) {
          uVar2 = (&DAT_0221d2c2)[uVar8 * 4];
        }
        if (bVar10 && uVar2 != 0) {
          *puVar9 = *puVar9 & 0xfffffffe | 1;
        }
      }
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 2;
    } while ((int)uVar8 < (int)uVar7);
  }
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  DAT_0221e428 = 0x111;
  DAT_0221e42e = 0x19;
  FUN_020361e4(0,DAT_0221e409,0x19,0x111,in_r3);
  return;
}
