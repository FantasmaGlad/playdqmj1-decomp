#pragma pseudocode raw

void FUN_021bfda8(void)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 in_r3;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  FUN_02043d40(0,1,DAT_0221e3f8,0,in_r3);
  FUN_02067598(DAT_0221e3f8);
  FUN_02036304(DAT_0221e403);
  if (DAT_0221e400 != 0x00) {
    return;
  }
  uVar5 = (uint)DAT_0221e402;
  uVar7 = 1;
  iVar8 = 0;
  uVar6 = uVar5 + DAT_0221e404;
  if (uVar5 < uVar6) {
    puVar4 = &DAT_0221d438 + uVar5 * 0x1f8;
    do {
      if ((puVar4[0x82] == 0x00) && ((char)puVar4[0xc1] < 0x00)) {
        iVar8 = iVar8 + 1;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar5 < (int)uVar6);
  }
  if (iVar8 != 0) {
    uVar7 = iVar8 << 1;
  }
  iVar8 = FUN_02054368();
  cVar1 = *(char *)(iVar8 + 0x12);
  if (cVar1 != 0x00) {
    if (cVar1 == 0x01) {
      uVar7 = uVar7 * 0xc;
    }
    else if (cVar1 == 0x02) {
      uVar7 = 0;
    }
  }
  uVar5 = FUN_02035830();
  if ((uVar5 & 0x1f) < uVar7) {
    sVar2 = FUN_021c0024();
    uVar3 = FUN_02035830();
    FUN_02035d04(1,1,sVar2 + 3 + (uVar3 & 1) * 3,2);
    DAT_0221e43b = 1;
    return;
  }
  uVar6 = (uint)DAT_0221e403;
  uVar7 = 1;
  iVar8 = 0;
  uVar5 = uVar6 + DAT_0221e405;
  if (uVar6 < uVar5) {
    puVar4 = &DAT_0221d438 + uVar6 * 0x1f8;
    do {
      if ((puVar4[0x82] == 0x00) && ((char)puVar4[0xc1] < 0x00)) {
        iVar8 = iVar8 + 1;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar6 < (int)uVar5);
  }
  if (iVar8 != 0) {
    uVar7 = iVar8 << 1;
  }
  iVar8 = FUN_02054368();
  cVar1 = *(char *)(iVar8 + 0x12);
  if (cVar1 != 0x00) {
    if (cVar1 == 0x01) {
      uVar7 = 0;
    }
    else if (cVar1 == 0x02) {
      uVar7 = uVar7 * 0x18;
    }
  }
  uVar5 = FUN_02035830();
  if ((uVar5 & 0x1f) < uVar7) {
    sVar2 = FUN_021c0024();
    uVar3 = FUN_02035830();
    FUN_02035d04(1,1,sVar2 + 9 + (uVar3 & 1) * 3,2);
    DAT_0221e43b = 2;
    return;
  }
  DAT_0221e43b = 0;
  return;
}
