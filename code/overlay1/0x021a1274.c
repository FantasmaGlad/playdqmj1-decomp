#pragma pseudocode raw

void FUN_021a1274(void)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  bool bVar9;
  
  iVar7 = (uint)(byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8] * 2 + 0x19;
  uVar5 = FUN_02035830();
  sVar8 = (short)((iVar7 * (uVar5 % 0xb)) / 100);
  (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] =
       (&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] & 0xfffffffe;
  uVar5 = FUN_02035830();
  if ((uVar5 & 1) != 0) {
    sVar8 = -sVar8;
  }
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar5 * 4] = (short)iVar7 + sVar8;
  uVar3 = DAT_0221e40a;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 1;
  uVar4 = FUN_021a962c(uVar5,uVar3,(int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
  uVar6 = (uint)DAT_0221e408;
  uVar5 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar6 * 4] = uVar4;
  uVar4 = FUN_021a9448(uVar6,uVar5,(int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
  bVar2 = DAT_0221e409;
  uVar5 = (uint)DAT_0221e408;
  (&DAT_0221d2c2)[uVar5 * 4] = uVar4;
  uVar4 = FUN_021aa0b4(DAT_0221e40a,bVar2,(int)(short)(&DAT_0221d2c2)[uVar5 * 4]
                      );
  (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] = uVar4;
  uVar5 = FUN_020489f8(DAT_0221e40a);
  if (((uVar5 & 0xffff) != 0xffffffff) &&
     (uVar5 = FUN_020489f8(DAT_0221e40a),
     (int)(uVar5 & 0xffff) < (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4]
     )) {
    uVar4 = FUN_020489f8(DAT_0221e40a);
    (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] = uVar4;
  }
  if ((short)(&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] < 0) {
    (&DAT_0221d2c2)[(uint)DAT_0221e408 * 4] = 0;
  }
  uVar5 = (uint)DAT_0221e408;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
  bVar9 = uVar1 != 3;
  if (bVar9) {
    uVar1 = (&DAT_0221d2c2)[uVar5 * 4];
  }
  if (bVar9 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
