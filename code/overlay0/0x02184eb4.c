#pragma pseudocode raw

void FUN_02184eb4(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  
  FUN_020523f4(0);
  FUN_0204e764(param_2,0);
  if (param_2 < 2) {
    if (param_2 == 0) {
      if (DAT_021e137a != 0x02) {
        FUN_0204e764(0,3);
      }
    }
    else if (DAT_021e137a != 0x02) {
      FUN_0204e764(param_2,4);
    }
    if (((&DAT_0208f860)[(&DAT_0216b7bc)[param_2] * 0x65] == 2) &&
       (DAT_021e137a != 0x02)) {
      FUN_0204e764(param_2,5);
    }
    if ((&DAT_0216b7bc)[param_2] == -1) {
      FUN_02052b24(param_2,0x88,param_2 + 0x5a & 0xffff,0);
      uVar3 = FUN_020537ec(0x88,param_2 + 0x5a & 0xffff);
      cVar1 = FUN_020471b8(uVar3,2);
    }
    else {
      iVar2 = FUN_02047dd8(*(undefined2 *)
                            (&DAT_0208f85c + (&DAT_0216b7bc)[param_2] * 0x65));
      FUN_02052b24(param_2,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0)
      ;
      FUN_02052e50(param_2,0x87,(&DAT_0216b7bc)[param_2],1,0);
      uVar3 = FUN_020537ec(0x87,(&DAT_0216b7bc)[param_2]);
      cVar1 = FUN_020471b8(uVar3,2);
      cVar1 = cVar1 + 0x01;
    }
    if (param_2 == 0) {
      FUN_02052b24(0,0x88,0x51,(short)cVar1);
    }
    else {
      FUN_02052b24(param_2,0x88,0x52,(short)cVar1);
    }
  }
  if (2 < param_2) {
    FUN_02052b94(param_2,8,0);
    FUN_0204e730(param_2,1);
    FUN_0204e764(param_2,1);
    FUN_020523f4(0);
    puVar5 = &DAT_0216b7bc;
    iVar2 = (int)DAT_0216b7bc;
    if (iVar2 != -1) {
      puVar5 = (undefined2 *)(int)DAT_0216b7be;
    }
    if (iVar2 == -1 || puVar5 == (undefined2 *)0xffffffff) {
      FUN_020523f4(5);
      FUN_02052b24(param_2,0x88,0xe,2);
    }
    else {
      iVar2 = FUN_0218bcf8(iVar2,puVar5,param_2 - 3 & 0xff);
      (&DAT_0216b7b6)[param_2 - 3] = (short)iVar2;
      if (iVar2 == -1) {
        FUN_020523f4(5);
        FUN_02052b24(param_2,0x88,0xe,2);
      }
      else {
        iVar4 = FUN_02047dd8();
        FUN_02052b24(param_2,0x88,((*(ushort *)(iVar4 + 4) & 0xff) >> 4) + 0x44,
                     0);
        FUN_02052b24(param_2,0x88,0x7a,2);
        iVar2 = FUN_02047dd8(iVar2);
        FUN_02052b24(param_2,0x89,(*(ushort *)(iVar2 + 4) & 0xf) + 0x13,6);
        FUN_0204e730(param_2,0);
      }
    }
  }
  if (param_2 == 2) {
    FUN_02052b94(2,8,0);
  }
  FUN_020523f4(0);
  return;
}
