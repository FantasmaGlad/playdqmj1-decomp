#pragma pseudocode raw

void FUN_021858c0(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x1f8;
  if ((&DAT_0221d5d7)[iVar4] == -1) {
    return;
  }
  (&DAT_0221e432)[DAT_0221e431] = (char)param_1;
  uVar2 = (uint)DAT_0221e402;
  (&DAT_0221d5d6)[iVar4] = 2;
  if ((((byte)((&DAT_0221e508)[(int)uVar2 >> 2] - 1) < 2) &&
      ((param_1 & 4) == uVar2)) ||
     (((byte)((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] - 1) < 2 &&
      ((param_1 & 4) == (uint)DAT_0221e403)))) {
    uVar2 = (uint)DAT_0221e431;
    (&DAT_0221ba3c)[uVar2] = 10000;
    (&DAT_0221ba3c)[uVar2] =
         (&DAT_0221ba3c)[uVar2] + *(short *)(&DAT_0221d4da + iVar4);
    goto LAB_02185acc;
  }
  uVar2 = FUN_02035830();
  uVar3 = (uint)DAT_0221e431;
  bVar1 = (&DAT_0221d5d7)[iVar4];
  (&DAT_0221ba3c)[uVar3] =
       (short)(((uVar2 % 0x33 + 0x32) * (uint)*(ushort *)(&DAT_0221d4da + iVar4)
               ) / 100);
  if (bVar1 < 0xc2) {
    if (0xc0 < bVar1) {
      (&DAT_0221ba3c)[uVar3] = (&DAT_0221ba3c)[uVar3] + 7000;
      goto LAB_02185acc;
    }
    if (bVar1 < 0x46) {
      if (bVar1 == 0x45) {
        (&DAT_0221ba3c)[uVar3] = (&DAT_0221ba3c)[uVar3] + 6000;
        goto LAB_02185acc;
      }
    }
    else if ((bVar1 < 0x96) && (0x92 < bVar1)) {
      if (bVar1 == 0x93) {
        (&DAT_0221ba3c)[uVar3] = (&DAT_0221ba3c)[uVar3] + 5000;
        goto LAB_02185acc;
      }
      if (bVar1 == 0x95) goto LAB_02185a7c;
    }
  }
  else if (bVar1 < 0xdb) {
    if (bVar1 == 0xda) {
LAB_02185a7c:
      (&DAT_0221ba3c)[DAT_0221e431] = (&DAT_0221ba3c)[DAT_0221e431] + 4000;
      goto LAB_02185acc;
    }
  }
  else if (bVar1 == 0xf6) {
    (&DAT_0221ba3c)[uVar3] = 10000;
    (&DAT_0221ba3c)[uVar3] = (&DAT_0221ba3c)[uVar3] + (100 - (short)param_1);
    goto LAB_02185acc;
  }
  uVar2 = FUN_020489b4();
  if ((uVar2 & 0x1f) >> 4 != 0) {
    (&DAT_0221ba3c)[DAT_0221e431] = (&DAT_0221ba3c)[DAT_0221e431] + 3000;
  }
LAB_02185acc:
  if ((&DAT_0221d5d7)[iVar4] != -10) {
    if (((&DAT_0221d4f8)[iVar4] & 1) == 0) {
      uVar2 = (uint)DAT_0221e431;
      if ((char)(&DAT_0221d4f7)[iVar4] < 0x00) {
        (&DAT_0221ba3c)[uVar2] = (&DAT_0221ba3c)[uVar2] + 10;
      }
      else {
        (&DAT_0221ba3c)[uVar2] = (&DAT_0221ba3c)[uVar2] + 1000;
      }
    }
    else {
      (&DAT_0221ba3c)[DAT_0221e431] = (&DAT_0221ba3c)[DAT_0221e431] + 2000;
    }
  }
  DAT_0221e431 = DAT_0221e431 + 1;
  return;
}
