#pragma pseudocode raw

void FUN_02053e80(undefined1 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar5 = FUN_02052280(0);
  pcVar6 = (char *)FUN_02052294(iVar5,param_1);
  *(undefined2 *)(iVar5 + 0x2d8) = *(undefined2 *)(iVar5 + 0x2da);
  *(undefined4 *)(iVar5 + 0x2d0) = *(undefined4 *)(iVar5 + 0x2d4);
  if (*pcVar6 == 0x00) {
    return;
  }
  cVar1 = pcVar6[4];
  cVar2 = pcVar6[5];
  cVar3 = pcVar6[6];
  cVar4 = pcVar6[7];
  uVar8 = *(undefined4 *)(pcVar6 + 0x10);
  FUN_020096bc(pcVar6,0,0x14);
  uVar7 = FUN_02046fd8(*(undefined4 *)(iVar5 + 0x2dc));
  FUN_02042f64(uVar8);
  FUN_02043480(cVar1,cVar2,cVar3,cVar4);
  FUN_02046fd8(uVar7);
  return;
}
