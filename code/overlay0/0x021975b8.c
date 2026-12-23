#pragma pseudocode raw

void FUN_021975b8(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0208d4e4 == 0) {
    if (param_1 == 0) {
      piVar1 = &DAT_021e37d8;
      unaff_r6 = DAT_021e37d8;
    }
    else {
      piVar1 = &DAT_021e37d4;
    }
  }
  else if (param_1 == 0) {
    piVar1 = &DAT_021e37d4;
    unaff_r6 = DAT_021e37d4;
  }
  else {
    piVar1 = &DAT_021e37d8;
  }
  if (param_1 != 0) {
    unaff_r6 = *piVar1;
  }
  if (*(char *)(unaff_r6 + 3) == 0x00) {
    FUN_02050f84(0xffffffff);
    FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
    FUN_02052e50(0x19,0x9c,param_1 + 0x22U & 0xffff,0,0);
    return;
  }
  FUN_02067ab8((1 - DAT_0208d4e4) * 0x42 + 0x21e38a8);
  FUN_02052e50(0x19,0x9c,param_1 + 0x20U & 0xffff,0,0);
  FUN_020528d4(0x19,1);
  iVar5 = 0;
  if (*(char *)(unaff_r6 + 3) != 0x00) {
    cVar3 = 0x04;
    iVar4 = unaff_r6 + 0x12;
    do {
      iVar2 = FUN_02047dd8((int)*(short *)(unaff_r6 + iVar5 * 0x10 + 0x20));
      FUN_02052e50(0x19,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,4,
                   cVar3);
      FUN_02053028(0x19,iVar4,5,cVar3);
      FUN_02052e50(0x19,0x9c,0x13,4,cVar3 + 0x01);
      iVar2 = unaff_r6 + iVar5 * 0x10;
      if (*(char *)(iVar2 + 0x1f) == *(char *)(iVar2 + 0x1e)) {
        FUN_02052e50(0x19,0xa8,0x55,6,cVar3 + 0x01);
      }
      FUN_02053458(0x19,*(undefined1 *)(unaff_r6 + iVar5 * 0x10 + 0x1e),0,8,
                   cVar3 + 0x01);
      FUN_02052e50(0x19,0xa8,*(byte *)(unaff_r6 + iVar5 * 0x10 + 0x1d) + 10,9,
                   cVar3 + 0x01);
      FUN_021d6be0(0x19,(int)*(short *)(unaff_r6 + iVar5 * 0x10 + 0x20),0,
                   cVar3 + 0x02,0);
      iVar5 = iVar5 + 1;
      cVar3 = cVar3 + 0x05;
      iVar4 = iVar4 + 0x10;
    } while (iVar5 < (int)(uint)*(byte *)(unaff_r6 + 3));
  }
  FUN_020528d4(0x19,2);
  switch(*(undefined1 *)(unaff_r6 + 3)) {
  case 0:
    FUN_02050f84(0xffffffff);
    return;
  case 1:
    FUN_02050f84(0xc);
    return;
  case 2:
    FUN_02050f84(0xd);
    return;
  case 3:
    FUN_02050f84(0xe);
    return;
  default:
    return;
  }
}
