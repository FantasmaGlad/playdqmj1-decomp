#pragma pseudocode raw

void FUN_02187ef0(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;
  short sVar6;
  uint uVar7;
  
  iVar1 = FUN_02050b24();
  if (iVar1 != 0) {
    return;
  }
  if (param_1 == 0) {
    pcVar5 = &DAT_021e1380;
    iVar1 = 0;
    sVar6 = 0x1c;
    do {
      if (*pcVar5 != -1) {
        puVar3 = (undefined2 *)FUN_0218d1d8(*pcVar5);
        iVar2 = FUN_0203b0f4(*puVar3);
        if (iVar2 == 0) {
          FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,6,(int)sVar6,param_4);
        }
      }
      iVar1 = iVar1 + 1;
      pcVar5 = pcVar5 + 1;
      sVar6 = sVar6 + 0x18;
    } while (iVar1 < 3);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  iVar1 = FUN_0204e780(2);
  uVar7 = 0;
  if (*(char *)(iVar1 + 5) == 0x00) {
    return;
  }
  sVar6 = 4;
  do {
    iVar2 = ((int)sVar6 - (int)*(short *)(iVar1 + 10)) * 0x10000 >> 0x10;
    if ((3 < iVar2) && (iVar2 < 0x16)) {
      FUN_0204b868(uVar7 & 0xff);
      puVar3 = (undefined2 *)FUN_0218d1d8();
      iVar4 = FUN_0203b0f4(*puVar3);
      if (iVar4 == 0) {
        FUN_0204a984(&DAT_0216b79c,DAT_0216b7aa,0x7e,
                     (iVar2 * 8 + -4) * 0x10000 >> 0x10);
      }
    }
    uVar7 = uVar7 + 1;
    sVar6 = sVar6 + 3;
  } while ((int)uVar7 < (int)(uint)*(byte *)(iVar1 + 5));
  return;
}
