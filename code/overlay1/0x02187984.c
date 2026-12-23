#pragma pseudocode raw

int FUN_02187984(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar9 = param_1 * 0x1f8;
  iVar8 = param_2 * 0x1f8;
  uVar7 = (uint)*(ushort *)(&DAT_0221d4d6 + iVar9);
  iVar4 = uVar7 - ((int)(uint)*(ushort *)(&DAT_0221d4d8 + iVar8) >> 1);
  uVar6 = iVar4 >> 1;
  if (((int)uVar6 < 1) || ((uVar6 & 0x80000000) != 0)) {
    iVar4 = 1;
  }
  else if (((int)uVar7 >> 4 < (int)uVar6) &&
          ((uint)((int)(uint)*(ushort *)(&DAT_0221d4d8 + iVar8) >> 1) < uVar7))
  {
    iVar4 = (int)((uVar6 + (iVar4 >> 5) + 1) * 0x10000) >> 0x10;
  }
  else {
    iVar4 = (int)(short)((int)uVar7 >> 4);
  }
  uVar5 = FUN_021a962c(param_1,param_3,iVar4);
  uVar5 = FUN_021a9448(param_1,param_2,uVar5);
  iVar4 = FUN_021aa3d0(param_1,param_2,param_3,uVar5);
  if (0x13 < param_3 - 0x54U) goto LAB_02187b78;
  switch(param_3) {
  case 0x54:
    break;
  case 0x55:
    goto LAB_02187ac0;
  case 0x56:
    break;
  case 0x57:
    goto LAB_02187ac0;
  case 0x58:
    break;
  case 0x59:
    goto LAB_02187ac0;
  case 0x5a:
    break;
  case 0x5b:
    goto LAB_02187ac0;
  case 0x5c:
    break;
  case 0x5d:
    goto LAB_02187ac0;
  case 0x5e:
    break;
  case 0x5f:
    goto LAB_02187ac0;
  case 0x60:
    break;
  case 0x61:
LAB_02187ac0:
    iVar4 = (((short)iVar4 * 0xd) / 10) * 0x10000 >> 0x10;
    goto LAB_02187b78;
  case 0x62:
    goto LAB_02187b78;
  case 99:
    if ((&DAT_0221d45b)[iVar8] == 0x02) {
      iVar4 = (iVar4 + (iVar4 >> 1)) * 0x10000 >> 0x10;
    }
    goto LAB_02187b78;
  case 100:
    if ((&DAT_0221d45b)[iVar8] == 0x08) {
      iVar4 = (iVar4 + (iVar4 >> 1)) * 0x10000 >> 0x10;
    }
    goto LAB_02187b78;
  case 0x65:
    goto LAB_02187b78;
  case 0x66:
    iVar4 = FUN_021a9448(param_1,param_2,
                         (int)(((uint)(byte)(&DAT_0221d4bd)[iVar9] * 2 + 0xc9) *
                              0x10000) >> 0x10);
    goto LAB_02187b78;
  case 0x67:
    iVar4 = FUN_021a9448(param_1,param_2,
                         (int)(((uint)(byte)(&DAT_0221d4bd)[iVar9] * 2 + 0xc9) *
                              0x10000) >> 0x10);
    goto LAB_02187b78;
  }
  iVar4 = (((short)iVar4 * 0xb) / 10) * 0x10000 >> 0x10;
LAB_02187b78:
  iVar4 = FUN_021a9d98(param_3,param_2,iVar4);
  if ((0 < ((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c) &&
     (uVar6 = FUN_020489b4(param_3), (uVar6 & 0x7ff) >> 10 != 0)) {
    iVar4 = FUN_021a6b64(((int)(char)(&DAT_0221d61a)[iVar9] << 0x18) >> 0x1c,
                         iVar4);
  }
  uVar6 = FUN_020489b4(param_3);
  if (((uVar6 & 1) == 0) ||
     ((uVar6 = FUN_020489b4(param_3), (uVar6 & 0x7ff) >> 10 != 0 &&
      (((byte)(&DAT_0221d615)[iVar9] & 7) >> 2 == 0)))) goto LAB_02187e10;
  if (((byte)(&DAT_0221d4f7)[iVar8] & 3) >> 1 != 0) {
    bVar10 = iVar4 % 3 != 0;
    uVar6 = (uint)bVar10;
    if (!bVar10) {
      uVar6 = 0;
    }
    iVar4 = (int)((iVar4 / 3 + uVar6) * 0x10000) >> 0x10;
  }
  if ((((byte)(&DAT_0221d622)[iVar8] & 0x1f) >> 4 != 0) ||
     (((byte)(&DAT_0221d615)[iVar8] & 0x1f) >> 4 != 0)) goto LAB_02187e10;
  uVar6 = FUN_020489b4(param_3);
  if (((uVar6 & 1) != 0) &&
     (uVar2 = FUN_02048ab8(param_3), (uVar2 & 0x1f) >> 4 != 0)) {
    bVar1 = (&DAT_0221d514)[iVar9];
    if (bVar1 < 0x5f) {
      if (bVar1 < 0x5e) {
        if (bVar1 != 0x56) goto LAB_02187db8;
      }
      else {
        uVar2 = FUN_02048ab8(param_3);
        if (((uVar2 & 0xf) >> 3 != 0) &&
           (((byte)(&DAT_0221d4f7)[iVar8] & 3) >> 1 != 0)) {
          iVar4 = (iVar4 + 1) * 0x10000 >> 0x10;
        }
LAB_02187d48:
        uVar2 = FUN_02048ab8(param_3);
        if (((uVar2 & 0xf) >> 3 != 0) &&
           (((byte)(&DAT_0221d4f7)[iVar8] & 3) >> 1 != 0)) {
          iVar4 = (iVar4 + 1) * 0x10000 >> 0x10;
        }
      }
LAB_02187d80:
      uVar2 = FUN_02048ab8(param_3);
      if (((uVar2 & 0xf) >> 3 != 0) &&
         (((byte)(&DAT_0221d4f7)[iVar8] & 3) >> 1 != 0)) {
        iVar4 = (iVar4 + 1) * 0x10000 >> 0x10;
      }
    }
    else if (bVar1 < 0x89) {
      if (bVar1 == 0x88) goto LAB_02187d80;
    }
    else if (bVar1 == 0x8d) goto LAB_02187d48;
  }
LAB_02187db8:
  if ((param_3 == 0x62) && (((byte)(&DAT_0221d4f7)[iVar8] & 3) >> 1 != 0)) {
    iVar4 = (iVar4 + 1) * 0x10000 >> 0x10;
  }
  if ((((byte)(&DAT_0221d4f7)[iVar9] & 0x3f) >> 5 != 0) &&
     (uVar2 = FUN_02048ab8(param_3), (uVar2 & 0xf) >> 3 != 0)) {
    iVar4 = (iVar4 + 1) * 0x10000 >> 0x10;
  }
LAB_02187e10:
  uVar6 = FUN_020489b4(param_3);
  iVar9 = uVar6 << 6;
  if (((uVar6 & 0x3ffffff) >> 0x19 != 0) && (3 < ((&DAT_0221d62c)[iVar8] & 7)))
  {
    iVar9 = (short)iVar4 * 0x6666667a;
    iVar4 = (((short)iVar4 * 0x46) / 100) * 0x10000 >> 0x10;
  }
  uVar6 = FUN_020489f8(param_3,iVar9);
  if (((uVar6 & 0xffff) != 0xffffffff) &&
     (uVar6 = FUN_020489f8(param_3), (int)(uVar6 & 0xffff) < iVar4)) {
    sVar3 = FUN_020489f8(param_3);
    iVar4 = (int)sVar3;
  }
  return iVar4;
}
