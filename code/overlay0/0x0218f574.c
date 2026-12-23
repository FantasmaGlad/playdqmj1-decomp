#pragma pseudocode raw

void FUN_0218f574(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_021e310b <= param_1) {
    FUN_02052b94(0x19,8,0);
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_020528d4(0x19,1);
  FUN_02052e50(0x19,7,*(undefined1 *)(DAT_021e3104 + param_1 + 0xa0),0,0,param_4
              );
  FUN_020528d4(0x19,2);
  FUN_0218f774(param_1);
  FUN_02052e50(0x19,8,0,0,0xc);
  FUN_02052e50(0x19,0x89,0xb4,0,0xc);
  FUN_02052e50(0x19,0x89,0x74,0,0xe);
  FUN_020534d8(1);
  iVar2 = DAT_021e3104;
  iVar1 = FUN_020492f8(*(undefined1 *)(DAT_021e3104 + param_1 + 0xa0));
  iVar2 = iVar2 + param_1;
  iVar1 = (((int)(((int)*(short *)(iVar1 + (uint)*(byte *)(iVar2 + 0xa6) * 4 + 6
                                  ) - (uint)*(byte *)(iVar2 + 0xa3)) * 0x1000000
                 ) >> 0x18) - (int)DAT_021e3109) * 0x1000000 >> 0x18;
  iVar3 = (int)DAT_021e310a;
  iVar2 = FUN_020492f8(*(undefined1 *)(iVar2 + 0xa0));
  if ((uint)*(byte *)(DAT_021e3104 + param_1 + 0xa3) ==
      *(short *)(iVar2 + 2) - iVar3) {
    FUN_02052e50(0x19,0x89,0x95,0,0x10);
  }
  else if (iVar1 == 0) {
    FUN_02052e50(0x19,0x89,6,0,0x10);
  }
  else {
    FUN_02053458(0x19,iVar1 - iVar3,0,8,0x10);
    FUN_020679d0(iVar1 - DAT_021e310a,0x20);
    FUN_02052e50(0x19,0x89,0xce,9,0x10);
  }
  FUN_020534d8(0);
  FUN_02050f84(4);
  return;
}
