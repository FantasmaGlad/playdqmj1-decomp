#pragma pseudocode raw

undefined4 FUN_021be3f4(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  short in_r12;
  bool bVar8;
  
  uVar6 = 0;
  if (((&DAT_0221d2c0)[param_1 * 8] & 0x3f) == 3) {
    return 0;
  }
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 0xff) >> 7 != 0) &&
     (uVar4 = ((byte)(&DAT_0221d61e)[(uint)DAT_0221e409 * 0x1f8] & 0x3f) >> 4,
     uVar4 != 0)) {
    uVar6 = 1;
    (&DAT_0221d2c2)[param_1 * 4] =
         (short)((int)(short)(&DAT_0221d2c2)[param_1 * 4] >> uVar4);
  }
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 0x7ff) >> 10 != 0) &&
     (((byte)(&DAT_0221d615)[param_1 * 0x1f8] & 7) >> 2 == 0)) {
    uVar2 = FUN_021a6b64(((int)(char)(&DAT_0221d61a)[param_1 * 0x1f8] << 0x18)
                         >> 0x1c,(int)(short)(&DAT_0221d2c2)[param_1 * 4]);
    (&DAT_0221d2c2)[param_1 * 4] = uVar2;
    uVar6 = 1;
  }
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 0x7f) >> 6 != 0) &&
     (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 3) >> 1 != 0)) {
    uVar6 = 1;
    (&DAT_0221d2c2)[param_1 * 4] = (short)(&DAT_0221d2c2)[param_1 * 4] >> 1;
  }
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 0x7fff) >> 0xe != 0) &&
     (((byte)(&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8] & 0x7f) >> 6 != 0)) {
    uVar6 = 1;
    (&DAT_0221d2c2)[param_1 * 4] = (short)(&DAT_0221d2c2)[param_1 * 4] / 10;
  }
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 1) == 0) ||
     (iVar7 = param_1 * 0x1f8, ((byte)(&DAT_0221d615)[iVar7] & 7) >> 2 != 0))
  goto LAB_021be878;
  if (((byte)(&DAT_0221d4f7)[(uint)DAT_0221e409 * 0x1f8] & 3) >> 1 != 0) {
    iVar5 = (int)(short)(&DAT_0221d2c2)[param_1 * 4];
    bVar8 = iVar5 != (iVar5 / 3) * 3;
    if (bVar8) {
      in_r12 = 1;
    }
    if (!bVar8) {
      in_r12 = 0;
    }
    (&DAT_0221d2c2)[param_1 * 4] =
         ((short)((ulonglong)((longlong)iVar5 * 0x55555556) >> 0x20) -
         ((short)(&DAT_0221d2c2)[param_1 * 4] >> 0xf)) + in_r12;
    uVar6 = 1;
  }
  if ((((byte)(&DAT_0221d622)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 != 0) ||
     (((byte)(&DAT_0221d615)[(uint)DAT_0221e409 * 0x1f8] & 0x1f) >> 4 != 0))
  goto LAB_021be878;
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 1) != 0) &&
     (uVar3 = FUN_02048ab8(DAT_0221e40a), (uVar3 & 0x1f) >> 4 != 0)) {
    bVar1 = (&DAT_0221d514)[iVar7];
    if (bVar1 < 0x5f) {
      if (bVar1 < 0x5e) {
        if (bVar1 != 0x56) goto LAB_021be7ec;
      }
      else {
        uVar3 = FUN_02048ab8(DAT_0221e40a);
        if (((uVar3 & 0xf) >> 3 != 0) &&
           (((byte)(&DAT_0221d4f7)[(uint)DAT_0221e409 * 0x1f8] & 3) >> 1 != 0))
        {
          uVar6 = 1;
          (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
        }
LAB_021be73c:
        uVar3 = FUN_02048ab8(DAT_0221e40a);
        if (((uVar3 & 0xf) >> 3 != 0) &&
           (((byte)(&DAT_0221d4f7)[(uint)DAT_0221e409 * 0x1f8] & 3) >> 1 != 0))
        {
          uVar6 = 1;
          (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
        }
      }
LAB_021be794:
      uVar3 = FUN_02048ab8(DAT_0221e40a);
      if (((uVar3 & 0xf) >> 3 != 0) &&
         (((byte)(&DAT_0221d4f7)[(uint)DAT_0221e409 * 0x1f8] & 3) >> 1 != 0)) {
        uVar6 = 1;
        (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
      }
    }
    else if (bVar1 < 0x89) {
      if (bVar1 == 0x88) goto LAB_021be794;
    }
    else if (bVar1 == 0x8d) goto LAB_021be73c;
  }
LAB_021be7ec:
  if ((DAT_0221e40a == 0x62) &&
     (((byte)(&DAT_0221d4f7)[(uint)DAT_0221e409 * 0x1f8] & 3) >> 1 != 0)) {
    uVar6 = 1;
    (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
  }
  if ((((byte)(&DAT_0221d4f7)[iVar7] & 0x3f) >> 5 != 0) &&
     (uVar3 = FUN_02048ab8(DAT_0221e40a), (uVar3 & 0xf) >> 3 != 0)) {
    uVar6 = 1;
    (&DAT_0221d2c2)[param_1 * 4] = (&DAT_0221d2c2)[param_1 * 4] + 1;
  }
LAB_021be878:
  uVar4 = FUN_020489b4(DAT_0221e40a);
  if (((uVar4 & 0x3ffffff) >> 0x19 != 0) &&
     (3 < ((&DAT_0221d62c)[(uint)DAT_0221e409 * 0x1f8] & 7))) {
    (&DAT_0221d2c2)[param_1 * 4] =
         (short)(((short)(&DAT_0221d2c2)[param_1 * 4] * 0x46) / 100);
    uVar6 = 1;
  }
  uVar4 = FUN_020489f8(DAT_0221e40a);
  if (((uVar4 & 0xffff) != 0xffffffff) &&
     (uVar4 = FUN_020489f8(DAT_0221e40a),
     (int)(uVar4 & 0xffff) < (int)(short)(&DAT_0221d2c2)[param_1 * 4])) {
    uVar2 = FUN_020489f8(DAT_0221e40a);
    (&DAT_0221d2c2)[param_1 * 4] = uVar2;
    uVar6 = 1;
  }
  return uVar6;
}
