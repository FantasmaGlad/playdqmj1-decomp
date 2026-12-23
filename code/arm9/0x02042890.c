#pragma pseudocode raw

void FUN_02042890(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_02165a1c;
  uVar1 = 0;
  if (DAT_02165a1c != 0) {
    do {
      uVar2 = puVar5[1];
      uVar4 = puVar5[3];
      uVar3 = puVar5[2];
      FUN_02007c80(uVar2,uVar4);
      switch(uVar4 & 3) {
      case 0:
        FUN_02009580(uVar2,uVar3,uVar4);
        goto LAB_0204291c;
      case 1:
        break;
      case 2:
        FUN_02009550(uVar2,uVar3,uVar4);
        goto LAB_0204291c;
      case 3:
      }
      FUN_02009750(uVar2,uVar3,uVar4);
LAB_0204291c:
      FUN_02007c80(uVar3,uVar4);
      uVar1 = uVar1 + 1;
      puVar5 = puVar5 + 3;
    } while (uVar1 < DAT_02165a1c);
  }
  uVar1 = 0;
  puVar5 = &DAT_02165a1c;
  do {
    puVar5[1] = 0;
    puVar5[2] = 0;
    uVar1 = uVar1 + 1;
    puVar5[3] = 0;
    puVar5 = puVar5 + 3;
  } while (uVar1 < 0x100);
  DAT_02165a1c = 0;
  return;
}
