#pragma pseudocode raw

undefined4 FUN_0205d0d8(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_0217daf0 == 0) {
    return 0;
  }
  if (DAT_0217dadc == 0) {
    return 1;
  }
  if (DAT_0217dadc < 0x1f) {
    uVar5 = DAT_0217dadc & 0xffff;
  }
  else {
    uVar5 = 0x1f;
  }
  iVar1 = FUN_0205cf6c(DAT_0217dae0 + DAT_0217dadc & 0xffff);
  if (iVar1 == 1) {
    uVar4 = 0;
    do {
      if ((&DAT_0217db88)[uVar4] == 0) {
        return 0;
      }
      if (((&DAT_0217dae4)[uVar4] != 0) &&
         (iVar1 = FUN_0205d4a4(uVar4 & 0xff), iVar1 != 0)) {
        puVar2 = (undefined2 *)FUN_0205cf5c(uVar4 & 0xff);
        iVar1 = 0;
        if (uVar5 != 0) {
          do {
            puVar3 = (undefined2 *)(&DAT_0217dae4)[uVar4];
            iVar1 = iVar1 + 1;
            (&DAT_0217dae4)[uVar4] = puVar3 + 1;
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
          } while (iVar1 < (int)uVar5);
        }
        DAT_0217daf4 = 0;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 2);
    DAT_0217dadc = DAT_0217dadc - uVar5;
    DAT_0217daec = DAT_0217daec + uVar5 * 2;
    if (DAT_0217dadc == 0) {
      DAT_0217dad8 = 0;
      DAT_0217dad4 = 0;
      return 1;
    }
    if (DAT_0217dadc < 0x41) {
      uVar5 = DAT_0217dadc & 0xffff;
    }
    else {
      uVar5 = 0x41;
    }
    DAT_0217dacc = 1;
  }
  else if (DAT_0217dacc == 0) {
    DAT_0217daf4 = 0;
  }
  FUN_0205cef8(DAT_0217dae0 + DAT_0217dadc & 0xffff,DAT_0217daec,
               (uVar5 & 0x7fff) << 1);
  return 0;
}
