#pragma pseudocode raw

void FUN_021e1a4c(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if ((DAT_0221e400 != 0x01 && DAT_0221e400 != 0x11) && DAT_0221e400 != 0x21)
  {
    return;
  }
  iVar5 = (DAT_0221e403 + 3 & 0xff) * 0x1f8;
  if ((byte)((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] - 1) < 2) {
    FUN_021e2200();
  }
  else if (((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] == 0x00) &&
          ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x00 ||
           (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x04)) {
    switch((&DAT_0221d5e2)[iVar5]) {
    case 0:
      break;
    case 1:
      uVar2 = FUN_02035830();
      if (uVar2 % 100 < 10) {
        (&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] = 1;
        (&DAT_0221d5d7)[iVar5] = 0;
        uVar1 = FUN_021e21ac();
        (&DAT_0221d5d8)[iVar5] = uVar1;
        FUN_021e2200();
        return;
      }
      break;
    case 2:
      uVar2 = FUN_02035830();
      if (uVar2 % 100 < 0x14) {
        (&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] = 1;
        (&DAT_0221d5d7)[iVar5] = 0;
        uVar1 = FUN_021e21ac();
        (&DAT_0221d5d8)[iVar5] = uVar1;
        FUN_021e2200();
        return;
      }
      break;
    case 3:
    }
  }
  iVar4 = 0;
  puVar6 = &DAT_0221d438 + iVar5;
  do {
    iVar3 = FUN_021e1bf8(puVar6[0x1ac]);
    if (iVar3 != 0) {
      (&DAT_0221d5d7)[iVar5] = (&DAT_0221d5e4)[iVar4 + iVar5];
      (&DAT_0221d5e4)[iVar4 + iVar5] = 0;
      return;
    }
    iVar4 = iVar4 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar4 < 2);
  return;
}
