#pragma pseudocode raw

void FUN_0205900c(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_02056354(0x15);
  FUN_02009550(uVar2,&DAT_0216f850,0x600);
  FUN_020679d0((int)DAT_02171058,0x20);
  FUN_02052e94(0,0xb1,6,1,0);
  iVar3 = FUN_0203b0f4(DAT_02171058);
  if ((iVar3 < 1) && (iVar3 = FUN_02047e34(), iVar3 == 0x1f)) {
    FUN_02052e94(0,0x89,0xa8,2,2);
    FUN_02052e94(0,0xb1,7,1,5);
    FUN_02052e94(0,0x89,0xa8,2,7);
    FUN_02052e94(0,0xb1,8,1,0xd);
    FUN_02052e94(0,0x89,0xa8,2,0xf);
    return;
  }
  FUN_02052e94(0,6,DAT_02171058,2,2);
  FUN_02052e94(0,0xb1,7,1,5);
  FUN_02052e94(0,7,DAT_02171058,2,7);
  FUN_02052e94(0,0xb1,8,1,0xd);
  iVar3 = 0;
  do {
    iVar4 = FUN_020492f8(DAT_02171058);
    sVar1 = *(short *)(iVar4 + iVar3 * 2 + 0xd0);
    if (sVar1 == 0) {
      if (iVar3 == 0) {
        FUN_02052e94(0,0x89,0xc4,3,0xf);
      }
    }
    else {
      iVar4 = FUN_02047dd8(sVar1);
      FUN_02052e94(0,0x88,((*(ushort *)(iVar4 + 4) & 0xff) >> 4) + 0x44,2,
                   iVar3 + 0xfU & 0xff);
      FUN_021d6c50(0,sVar1,3,iVar3 + 0xfU & 0xff,0);
      FUN_02052e94(0,0x89,0xb4,3,0x11);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}
