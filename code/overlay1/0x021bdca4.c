#pragma pseudocode raw

undefined4 FUN_021bdca4(int param_1)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short in_r12;
  bool bVar10;
  
  uVar9 = 0;
  if (((&DAT_0221d2c0)[param_1 * 8] & 0x3f) == 3) {
    return 0;
  }
  uVar6 = FUN_020489b4(DAT_0221e40a);
  if ((((uVar6 & 0x3f) >> 5 != 0) || (DAT_0221e40a == 0x69)) &&
     (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 != 0)) {
    FUN_02189218();
    uVar9 = 1;
  }
  uVar6 = FUN_020489b4(DAT_0221e40a);
  if (((uVar6 & 0xff) >> 7 != 0) &&
     (uVar6 = ((byte)(&DAT_0221d61e)[param_1 * 0x1f8] & 0x3f) >> 4, uVar6 != 0))
  {
    uVar9 = 1;
    (&DAT_0221d2c2)[param_1 * 4] =
         (short)((int)(short)(&DAT_0221d2c2)[param_1 * 4] >> uVar6);
  }
  uVar6 = FUN_020489b4(DAT_0221e40a);
  if (((uVar6 & 0x7ff) >> 10 != 0) &&
     (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 == 0)) {
    uVar4 = FUN_021a6b64(((int)(char)(&DAT_0221d61a)[(uint)DAT_0221e408 * 0x1f8]
                         << 0x18) >> 0x1c,
                         (int)(short)(&DAT_0221d2c2)[param_1 * 4]);
    (&DAT_0221d2c2)[param_1 * 4] = uVar4;
    uVar9 = 1;
  }
  uVar6 = FUN_020489b4(DAT_0221e40a);
  bVar10 = (uVar6 & 0xf) >> 3 == 0;
  cVar3 = 0x00;
  if (!bVar10) {
    cVar3 = DAT_0221e40a;
  }
  if (((bVar10 || cVar3 == -0x4c) || cVar3 == -0x4e) || cVar3 == -0x53) {
    uVar6 = FUN_020489b4(DAT_0221e40a);
    if (((uVar6 & 0x7f) >> 6 != 0) &&
       (((byte)(&DAT_0221d615)[param_1 * 0x1f8] & 3) >> 1 != 0)) {
      uVar9 = 1;
      (&DAT_0221d2c2)[param_1 * 4] = (short)(&DAT_0221d2c2)[param_1 * 4] >> 1;
    }
    uVar6 = FUN_020489b4(DAT_0221e40a);
    if (((uVar6 & 0x7fff) >> 0xe != 0) &&
       (((byte)(&DAT_0221d623)[param_1 * 0x1f8] & 0x7f) >> 6 != 0)) {
      uVar9 = 1;
      in_r12 = (short)(&DAT_0221d2c2)[param_1 * 4] / 10;
      (&DAT_0221d2c2)[param_1 * 4] = in_r12;
    }
  }
  else {
    uVar6 = FUN_020489b4();
    if ((uVar6 & 0x7f) >> 6 != 0) {
      iVar7 = FUN_021a8704(param_1);
      if (iVar7 == 0) {
        if (((byte)(&DAT_0221d615)[param_1 * 0x1f8] & 3) >> 1 != 0) {
          uVar9 = 1;
          (&DAT_0221d2c2)[param_1 * 4] =
               (short)(&DAT_0221d2c2)[param_1 * 4] >> 1;
        }
      }
      else if (((byte)(&DAT_0221d615)
                      [(uint)(byte)(&DAT_0221e446)[(param_1 >> 2) * 2] * 0x1f8]
               & 3) >> 1 != 0) {
        uVar9 = 1;
        (&DAT_0221d2c2)[param_1 * 4] = (short)(&DAT_0221d2c2)[param_1 * 4] >> 1;
      }
    }
    uVar6 = FUN_020489b4(DAT_0221e40a);
    if ((uVar6 & 0x7fff) >> 0xe != 0) {
      iVar7 = FUN_021a8704(param_1);
      if (iVar7 == 0) {
        if (((byte)(&DAT_0221d623)[param_1 * 0x1f8] & 0x7f) >> 6 != 0) {
          uVar9 = 1;
          in_r12 = (short)(&DAT_0221d2c2)[param_1 * 4] / 10;
          (&DAT_0221d2c2)[param_1 * 4] = in_r12;
        }
      }
      else if (((byte)(&DAT_0221d623)
                      [(uint)(byte)(&DAT_0221e446)[(param_1 >> 2) * 2] * 0x1f8]
               & 0x7f) >> 6 != 0) {
        uVar9 = 1;
        in_r12 = (short)(&DAT_0221d2c2)[param_1 * 4] / 10;
        (&DAT_0221d2c2)[param_1 * 4] = in_r12;
      }
    }
  }
  uVar6 = FUN_020489b4(DAT_0221e40a);
  if (((uVar6 & 1) == 0) ||
     (((byte)(&DAT_0221d615)[(uint)DAT_0221e408 * 0x1f8] & 7) >> 2 != 0))
  goto LAB_021be2c4;
  iVar7 = param_1 * 0x1f8;
  if (((byte)(&DAT_0221d4f7)[iVar7] & 3) >> 1 != 0) {
    sVar2 = (&DAT_0221d2c2)[param_1 * 4];
    iVar8 = (int)sVar2;
    bVar10 = iVar8 != (iVar8 / 3) * 3;
    if (bVar10) {
      in_r12 = 1;
    }
    if (!bVar10) {
      in_r12 = 0;
    }
    (&DAT_0221d2c2)[param_1 * 4] = sVar2 / 3 + in_r12;
    uVar9 = 1;
  }
  if ((((byte)(&DAT_0221d622)[iVar7] & 0x1f) >> 4 != 0) ||
     (((byte)(&DAT_0221d615)[iVar7] & 0x1f) >> 4 != 0)) goto LAB_021be2c4;
  uVar6 = FUN_020489b4(DAT_0221e40a);
  if (((uVar6 & 1) != 0) &&
     (uVar5 = FUN_02048ab8(DAT_0221e40a), (uVar5 & 0x1f) >> 4 != 0)) {
    bVar1 = (&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8];
    if (bVar1 < 0x5f) {
      if (bVar1 < 0x5e) {
        if (bVar1 != 0x56) goto LAB_021be238;
      }
      else {
        uVar5 = FUN_02048ab8(DAT_0221e40a);
        if (((uVar5 & 0xf) >> 3 != 0) &&
           (((byte)(&DAT_0221d4f7)[iVar7] & 3) >> 1 != 0)) {
          uVar9 = 1;
          (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
        }
LAB_021be1a8:
        uVar5 = FUN_02048ab8(DAT_0221e40a);
        if (((uVar5 & 0xf) >> 3 != 0) &&
           (((byte)(&DAT_0221d4f7)[iVar7] & 3) >> 1 != 0)) {
          uVar9 = 1;
          (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
        }
      }
LAB_021be1f0:
      uVar5 = FUN_02048ab8(DAT_0221e40a);
      if (((uVar5 & 0xf) >> 3 != 0) &&
         (((byte)(&DAT_0221d4f7)[iVar7] & 3) >> 1 != 0)) {
        uVar9 = 1;
        (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
      }
    }
    else if (bVar1 < 0x89) {
      if (bVar1 == 0x88) goto LAB_021be1f0;
    }
    else if (bVar1 == 0x8d) goto LAB_021be1a8;
  }
LAB_021be238:
  if ((DAT_0221e40a == 0x62) && (((byte)(&DAT_0221d4f7)[iVar7] & 3) >> 1 != 0)) {
    uVar9 = 1;
    (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
  }
  if ((((byte)(&DAT_0221d4f7)[(uint)DAT_0221e408 * 0x1f8] & 0x3f) >> 5 != 0) &&
     (uVar5 = FUN_02048ab8(DAT_0221e40a), (uVar5 & 0xf) >> 3 != 0)) {
    uVar9 = 1;
    (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
  }
LAB_021be2c4:
  uVar6 = FUN_020489b4(DAT_0221e40a);
  if (((uVar6 & 0x3ffffff) >> 0x19 != 0) &&
     (3 < ((&DAT_0221d62c)[param_1 * 0x1f8] & 7))) {
    (&DAT_0221d2c2)[param_1 * 4] =
         (short)(((short)(&DAT_0221d2c2)[param_1 * 4] * 0x46) / 100);
    uVar9 = 1;
  }
  uVar6 = FUN_020489f8(DAT_0221e40a);
  if (((uVar6 & 0xffff) != 0xffffffff) &&
     (uVar6 = FUN_020489f8(DAT_0221e40a),
     (int)(uVar6 & 0xffff) < (int)(short)(&DAT_0221d2c2)[param_1 * 4])) {
    uVar4 = FUN_020489f8(DAT_0221e40a);
    (&DAT_0221d2c2)[param_1 * 4] = uVar4;
    uVar9 = 1;
  }
  return uVar9;
}
