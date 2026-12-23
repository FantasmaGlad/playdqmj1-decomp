#pragma pseudocode raw

void FUN_021883e8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_14 [12];
  
  iVar1 = FUN_02050b34();
  if (iVar1 == 5) {
    uVar2 = FUN_0204b118(2);
    FUN_02052700(0x12,uVar2,1,1);
    FUN_02052b94(0x12,8,0);
    FUN_02052e50(0x12,0x88,0x40,2);
    FUN_02052e50(0x14,0x85,0x80,0xf);
    FUN_020508d4(auStack_14);
  }
  iVar1 = FUN_0205091c();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_0204cef4();
  if (iVar1 == 0) {
    return;
  }
  FUN_02054dc0(0x39);
  FUN_020508d4(&DAT_0208f850);
  FUN_02053f2c(0x12);
  uVar2 = FUN_0204b118(2);
  FUN_02052700(0x12,uVar2);
  puVar7 = &DAT_0208f850;
  if (DAT_0208f85c._2_1_ == 0x09) {
    puVar8 = &DAT_0208e880;
    iVar1 = 0x19;
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar6 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar6;
      puVar8 = puVar8 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *puVar8 = *puVar7;
  }
  FUN_02054dc0(0x39);
  iVar1 = 0;
  puVar5 = &DAT_021e1380;
  do {
    iVar1 = iVar1 + 1;
    *puVar5 = 0xff;
    puVar5 = puVar5 + 1;
  } while (iVar1 < 3);
  FUN_0204b178();
  FUN_0204bb50(&DAT_021dda14,4,0);
  DAT_021e137a = 10;
  return;
}
