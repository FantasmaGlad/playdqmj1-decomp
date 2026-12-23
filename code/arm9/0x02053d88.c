#pragma pseudocode raw

void FUN_02053d88(int param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  uVar8 = 0;
  *(undefined2 *)(param_1 + 0x2d8) = *(undefined2 *)(param_1 + 0x2da);
  *(undefined4 *)(param_1 + 0x2d0) = *(undefined4 *)(param_1 + 0x2d4);
  do {
    pcVar6 = (char *)FUN_02052294(param_1,uVar8 & 0xff);
    if (*pcVar6 != 0x00) {
      cVar1 = pcVar6[4];
      cVar2 = pcVar6[5];
      cVar3 = pcVar6[6];
      cVar4 = pcVar6[7];
      cVar5 = pcVar6[1];
      uVar9 = *(undefined4 *)(pcVar6 + 0x10);
      FUN_020096bc(pcVar6,0,0x14);
      if (param_2 == uVar8) {
        uVar7 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
        FUN_02042f64(uVar9);
        FUN_02043480(cVar1,cVar2,cVar3,cVar4,cVar5,0);
        FUN_02046fd8(uVar7);
      }
      else {
        FUN_020525d0(param_1,uVar8 & 0xff,uVar9,cVar1,cVar2,8,0,cVar3,cVar4,
                     cVar5);
      }
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x24);
  return;
}
