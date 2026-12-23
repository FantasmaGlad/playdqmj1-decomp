#pragma pseudocode raw

void FUN_02190f88(void)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  
  iVar6 = (uint)(byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8] * 2 + 0x19;
  uVar5 = FUN_02035830();
  uVar5 = iVar6 * (uVar5 % 0xb);
  sVar7 = (short)(uVar5 / 100);
  uVar5 = FUN_02035830(uVar5 * 0x51eb851f);
  bVar2 = DAT_0221e408;
  if ((uVar5 & 1) != 0) {
    sVar7 = -sVar7;
  }
  uVar5 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar5 * 4] = (short)iVar6 + sVar7;
  uVar3 = DAT_0221e40a;
  (&DAT_0221d2c0)[uVar5 * 8] = (&DAT_0221d2c0)[uVar5 * 8] & 0xc0 | 1;
  uVar4 = FUN_021a962c(bVar2,uVar3,(int)(short)(&DAT_0221d2c2)[uVar5 * 4]);
  uVar5 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar5 * 4] = uVar4;
  uVar4 = FUN_021a9448(DAT_0221e408,uVar5,(int)(short)(&DAT_0221d2c2)[uVar5 * 4]
                      );
  uVar5 = (uint)DAT_0221e409;
  (&DAT_0221d2c2)[uVar5 * 4] = uVar4;
  uVar4 = FUN_021a7c8c(uVar5);
  (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = uVar4;
  uVar5 = FUN_020489f8(DAT_0221e40a);
  if ((uVar5 & 0x10000) != 0) {
    if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
      (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
    }
  }
  uVar5 = FUN_020489f8(DAT_0221e40a);
  if (((uVar5 & 0xffff) != 0xffffffff) &&
     (uVar5 = FUN_020489f8(DAT_0221e40a),
     (int)(uVar5 & 0xffff) < (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4]
     )) {
    uVar4 = FUN_020489f8(DAT_0221e40a);
    (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = uVar4;
  }
  if ((short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] < 0) {
    (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = 0;
  }
  uVar5 = (uint)DAT_0221e409;
  uVar1 = (byte)(&DAT_0221d2c0)[uVar5 * 8] & 0x3f;
  bVar8 = uVar1 != 3;
  if (bVar8) {
    uVar1 = (&DAT_0221d2c2)[uVar5 * 4];
  }
  if (bVar8 && uVar1 != 0) {
    (&DAT_0221d2bc)[uVar5 * 2] = (&DAT_0221d2bc)[uVar5 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
