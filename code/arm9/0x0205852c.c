#pragma pseudocode raw

void FUN_0205852c(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = FUN_02047dd8((int)DAT_0217105a);
  uVar7 = FUN_02056354(0x14);
  FUN_02009550(uVar7,&DAT_0216f850,0x600);
  FUN_02052e94(1,0xb0,0xe,0,0);
  iVar8 = FUN_02058e80((int)DAT_0217105a);
  if (iVar8 < 3) {
    FUN_02052e94(1,0x89,0xa8,1,1);
  }
  else {
    FUN_02052e94(1,6,*(undefined1 *)(iVar6 + 0x40),1,1);
  }
  FUN_02052e94(1,0x88,0x77,0,3);
  iVar8 = 0;
  do {
    iVar9 = FUN_02058e80((int)DAT_0217105a);
    if (iVar9 < 3) {
      FUN_02052e94(1,0x89,0xa8,1,iVar8 + 4U & 0xff);
    }
    else {
      cVar1 = *(char *)(iVar6 + iVar8 + 0xd);
      if (cVar1 == 0x00) {
        if (iVar8 == 0) {
          FUN_02052e94(1,0x89,0x41,1,4);
        }
      }
      else {
        FUN_02052e94(1,10,cVar1,1,iVar8 + 4U & 0xff);
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  FUN_02052e94(1,0xb1,0,0,7);
  iVar8 = FUN_02058e80((int)DAT_0217105a);
  if (iVar8 < 3) {
    FUN_02052e94(1,0x89,0xa8,1,8);
  }
  else {
    if ((*(byte *)(iVar6 + 0xc) & 1) != 0) {
      FUN_02052e94(1,0x81,0x31,1,8);
    }
    if ((*(byte *)(iVar6 + 0xc) & 3) >> 1 != 0) {
      FUN_02052e94(1,0x81,0x32,2,8);
    }
    if ((*(byte *)(iVar6 + 0xc) & 7) >> 2 != 0) {
      FUN_02052e94(1,0x81,0x33,3,8);
    }
    if ((*(byte *)(iVar6 + 0xc) & 0xf) >> 3 != 0) {
      FUN_02052e94(1,0x81,0x34,4,8);
    }
    if ((*(byte *)(iVar6 + 0xc) & 0x1f) >> 4 != 0) {
      FUN_02052e94(1,0x81,0x35,5,8);
    }
    if ((*(byte *)(iVar6 + 0xc) & 0x3f) >> 5 != 0) {
      FUN_02052e94(1,0x81,0x36,6,8);
    }
    if ((*(byte *)(iVar6 + 0xc) & 0x7f) >> 6 != 0) {
      FUN_02052e94(1,0x81,0x37,7,8);
    }
  }
  FUN_02052e94(1,0xb1,1,0,10);
  iVar8 = FUN_02058e80((int)DAT_0217105a);
  if (iVar8 < 3) {
    FUN_02052e94(1,0x89,0xa8,1,0xc);
  }
  else if (*(short *)(iVar6 + 0x58) == -1) {
    FUN_02052e94(1,0x89,0xa8,1,0xc);
  }
  else if (*(short *)(iVar6 + 0x58) == 0) {
    FUN_02052e94(1,0x89,0x41,1,0xc);
  }
  else {
    iVar8 = FUN_02047dd8();
    uVar2 = *(ushort *)(iVar8 + 4);
    iVar8 = FUN_02047dd8(*(undefined2 *)(iVar6 + 0x5a));
    uVar3 = *(ushort *)(iVar8 + 4);
    uVar4 = *(undefined2 *)(iVar6 + 0x58);
    uVar5 = *(undefined2 *)(iVar6 + 0x5a);
    FUN_02052e94(1,0x88,((uVar2 & 0xff) >> 4) + 0x44,1,0xb);
    FUN_021d6c50(1,uVar4,2,0xb,0);
    FUN_02053060(1,&DAT_02078164,4,0xc);
    FUN_02052e94(1,0x88,((uVar3 & 0xff) >> 4) + 0x44,1,0xd);
    FUN_021d6c50(1,uVar5,2,0xd,0);
    FUN_02052e94(1,0x89,0xb4,0x11,0xd);
  }
  FUN_02052e94(1,0xb1,2,0,0xf);
  iVar8 = FUN_02058e80((int)DAT_0217105a);
  if (iVar8 < 1) {
    FUN_02052e94(1,0x89,0xa8,1,0x10);
    return;
  }
  FUN_02052e94(1,0x89,*(byte *)(iVar6 + 0x5e) + 0xaa,1,0x10);
  if (*(char *)(iVar6 + 0x5e) == 0x00) {
    return;
  }
  FUN_02052e94(1,0x89,0xb4,0x11,0x10);
  return;
}
