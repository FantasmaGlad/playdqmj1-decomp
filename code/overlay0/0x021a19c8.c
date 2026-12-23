#pragma pseudocode raw

void FUN_021a19c8(undefined4 param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  FUN_020523f4(0);
  FUN_0204e764(param_2,0);
  FUN_02052b94(param_2,8,0);
  if (param_2 < 2) {
    if (param_2 == 0) {
      FUN_02052b24(param_1,0x88,0x51,0,param_4);
      if (DAT_021f265c != 0x03) {
        FUN_0204e764(0,3);
      }
    }
    else {
      FUN_02052b24(param_1,0x88,0x52,0,param_4);
      if (DAT_021f265c != 0x03) {
        FUN_0204e764(param_2,4);
      }
    }
    if (((&DAT_0208f860)[(&DAT_0216b7bc)[param_2] * 0x65] == 2) &&
       (DAT_021f265c != 0x03)) {
      FUN_0204e764(param_2,5);
    }
    if ((&DAT_0216b7bc)[param_2] == -1) {
      FUN_02052b24(param_1,0x88,0x90,2);
    }
    else {
      iVar1 = FUN_02047dd8(*(undefined2 *)
                            (&DAT_0208f85c + (&DAT_0216b7bc)[param_2] * 0x65));
      FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,2)
      ;
      FUN_02052b24(param_1,0x87,(&DAT_0216b7bc)[param_2],3);
    }
    if (DAT_021efd20 == 0x00) {
      if (param_2 == 0) {
        iVar1 = FUN_02047dd8(*(undefined2 *)
                              (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
        FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
                     2);
        FUN_02052ce8(param_1,&DAT_021efd2c + (uint)DAT_021f264c * 0x194,3);
      }
    }
    else if (param_2 == 1) {
      iVar1 = FUN_02047dd8(*(undefined2 *)
                            (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
      FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,2)
      ;
      FUN_02052ce8(param_1,&DAT_021efd2c + (uint)DAT_021f264c * 0x194,3);
    }
  }
  if (2 < param_2) {
    FUN_0204e730(param_2,1);
    FUN_0204e764(param_2,1);
    FUN_020523f4(0);
    puVar3 = &DAT_0216b7bc;
    if (DAT_0216b7bc == -1) {
      puVar3 = (undefined2 *)(int)DAT_0216b7be;
    }
    if (DAT_0216b7bc == -1 && puVar3 == (undefined2 *)0xffffffff) {
      FUN_020523f4(5);
      FUN_02052b24(param_1,0x88,0xe,2);
    }
    else {
      if (DAT_021efd20 == 0x00) {
        iVar1 = FUN_0218bde0(&DAT_021efd2c + (uint)DAT_021f264c * 0x194,
                             &DAT_0208f850 + DAT_0216b7be * 0x65,
                             param_2 - 3 & 0xff);
      }
      else {
        iVar1 = FUN_0218bde0(&DAT_0208f850 + DAT_0216b7bc * 0x65,
                             &DAT_021efd2c + (uint)DAT_021f264c * 0x194,
                             param_2 - 3 & 0xff);
      }
      (&DAT_0216b7b6)[param_2 - 3] = (short)iVar1;
      if (iVar1 == -1) {
        FUN_020523f4(5);
        FUN_02052b24(param_1,0x88,0xe,2);
      }
      else {
        iVar2 = FUN_02047dd8(iVar1);
        FUN_02052b24(param_1,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,
                     2);
        FUN_02052b24(param_1,0x88,0x7a,4);
        iVar1 = FUN_02047dd8(iVar1);
        FUN_02052b24(param_1,0x89,(*(ushort *)(iVar1 + 4) & 0xf) + 0x13,8);
        FUN_0204e730(param_2,0);
      }
    }
  }
  FUN_020523f4(0);
  return;
}
