#pragma pseudocode raw

void FUN_021cf16c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  
  FUN_02052b94(0x19,8,0,param_4,param_4);
  cVar2 = FUN_021d6174(param_1);
  if (cVar2 == -1) {
    FUN_02050f84(0xffffffff);
    FUN_020528d4(0x19,2);
    FUN_02052b94(0x19,0x8e,0x1a);
    FUN_020528d4(0x19,1);
    return;
  }
  if (cVar2 == 0x00) {
    return;
  }
  FUN_020528d4(0x19,1);
  FUN_02052b24(0x19,0x80,cVar2,0);
  iVar3 = FUN_020394c4(cVar2);
  if (*(char *)(iVar3 + 3) == 0x17) {
    iVar3 = FUN_020394c4(cVar2);
    uVar1 = *(undefined1 *)(iVar3 + 0x16);
    FUN_02052e50(0x19,0x8e,0x50,0xb,7);
    FUN_02053458(0x19,uVar1,0,0xe,7);
  }
  FUN_021ce048(cVar2);
  return;
}
