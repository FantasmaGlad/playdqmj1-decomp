#pragma pseudocode raw

void FUN_02188b9c(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  byte local_30 [8];
  undefined4 uStack_28;
  
  uStack_28 = in_r3;
  FUN_02186a60();
  FUN_021a7e54(local_30,DAT_0221e40a);
  (*(code *)(&PTR_FUN_02218a7c)[local_30[0]])();
  FUN_021a7e54(auStack_38,DAT_0221e40a);
  if ((local_34 << 0x1f < 0) &&
     (FUN_021a7e54(auStack_40,DAT_0221e40a), local_3c << 0x1e < 0)) {
    puVar5 = &DAT_0221d2bc;
    uVar4 = 0;
    puVar6 = &DAT_0221d438;
    do {
      iVar2 = FUN_021a66c4(DAT_0221e40a,DAT_0221e408,uVar4 & 0xff);
      if (iVar2 != 0) {
        *puVar5 = *puVar5 | 2;
      }
      if ((((int)(*puVar5 << 0x1f) < 0) &&
          (uVar3 = FUN_020489b4(DAT_0221e40a), (uVar3 & 0x1ffff) >> 0x10 != 0))
         && (((byte)puVar6[0x1f2] & 0x7f) >> 6 != 0)) {
        (&DAT_0221d2c2)[uVar4 * 4] = (&DAT_0221d2c2)[uVar4 * 4] * 2;
      }
      if (((((int)(*puVar5 << 0x1f) < 0) &&
           (iVar2 = FUN_021a8704(uVar4 & 0xff), iVar2 == 0)) &&
          (uVar3 = FUN_020489b4(DAT_0221e40a), (uVar3 & 0x3fffff) >> 0x15 != 0))
         && ((((byte)puVar6[0x1dd] & 0xf) >> 3 != 0 &&
             (iVar2 = FUN_020488dc(DAT_0221e40a), (byte)puVar6[iVar2 + 99] < 6))
            )) {
        (&DAT_0221d2c2)[uVar4 * 4] = 0;
        *puVar5 = *puVar5 & 0xfffffffe;
      }
      if ((((int)(*puVar5 << 0x1f) < 0) &&
          (uVar3 = FUN_020489b4(DAT_0221e40a), (uVar3 & 0xfff) >> 0xb != 0)) &&
         (((byte)puVar6[0x1ea] & 0x1f) >> 4 != 0)) {
        (&DAT_0221d2c2)[uVar4 * 4] = 0;
        *puVar5 = *puVar5 & 0xfffffffe;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 0x1f8;
    } while ((int)uVar4 < 8);
    uVar3 = FUN_020489f8(DAT_0221e40a);
    if (((uVar3 & 0xffff) != 0xffffffff) &&
       (uVar3 = FUN_020489f8(DAT_0221e40a),
       (int)(uVar3 & 0xffff) < (int)(short)(&DAT_0221d2c2)[uVar4 * 4])) {
      uVar1 = FUN_020489f8(DAT_0221e40a);
      (&DAT_0221d2c2)[uVar4 * 4] = uVar1;
    }
  }
  else {
    iVar2 = FUN_021a66c4(DAT_0221e40a,DAT_0221e408,DAT_0221e409);
    if (iVar2 != 0) {
      (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] =
           (&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] | 2;
    }
    if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) &&
        (uVar4 = FUN_020489b4(DAT_0221e40a), (uVar4 & 0x1ffff) >> 0x10 != 0)) &&
       (uVar4 = (uint)DAT_0221e409,
       ((byte)(&DAT_0221d62a)[uVar4 * 0x1f8] & 0x7f) >> 6 != 0)) {
      (&DAT_0221d2c2)[uVar4 * 4] = (&DAT_0221d2c2)[uVar4 * 4] * 2;
    }
    if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) &&
        (iVar2 = FUN_021a8704(), iVar2 == 0)) &&
       ((uVar4 = FUN_020489b4(DAT_0221e40a), (uVar4 & 0x3fffff) >> 0x15 != 0 &&
        ((uVar4 = (uint)DAT_0221e409,
         ((byte)(&DAT_0221d615)[uVar4 * 0x1f8] & 0xf) >> 3 != 0 &&
         (iVar2 = FUN_020488dc(DAT_0221e40a),
         (byte)(&DAT_0221d49b)[iVar2 + uVar4 * 0x1f8] < 6)))))) {
      uVar3 = (uint)DAT_0221e409;
      (&DAT_0221d2c2)[uVar4 * 4] = 0;
      (&DAT_0221d2bc)[uVar3 * 2] = (&DAT_0221d2bc)[uVar3 * 2] & 0xfffffffe;
    }
    if ((((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1f) < 0) &&
        (uVar4 = FUN_020489b4(DAT_0221e40a), (uVar4 & 0xfff) >> 0xb != 0)) &&
       (uVar4 = (uint)DAT_0221e409,
       ((byte)(&DAT_0221d622)[uVar4 * 0x1f8] & 0x1f) >> 4 != 0)) {
      (&DAT_0221d2c2)[uVar4 * 4] = 0;
      (&DAT_0221d2bc)[uVar4 * 2] = (&DAT_0221d2bc)[uVar4 * 2] & 0xfffffffe;
    }
    uVar4 = FUN_020489f8(DAT_0221e40a);
    if (((uVar4 & 0xffff) != 0xffffffff) &&
       (uVar4 = FUN_020489f8(DAT_0221e40a),
       (int)(uVar4 & 0xffff) <
       (int)(short)(&DAT_0221d2c2)[(uint)DAT_0221e409 * 4])) {
      uVar1 = FUN_020489f8(DAT_0221e40a);
      (&DAT_0221d2c2)[(uint)DAT_0221e409 * 4] = uVar1;
    }
  }
  if (DAT_0221e420 == 0) {
    return;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
