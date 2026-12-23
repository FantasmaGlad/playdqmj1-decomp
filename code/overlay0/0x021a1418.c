#pragma pseudocode raw

void FUN_021a1418(undefined4 param_1,undefined4 param_2,int param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  FUN_02052e50(0x19,0x88,0x62,0,0xd,param_4);
  bVar3 = *(char *)(param_3 + 10) == 0x00;
  uVar1 = FUN_021a117c(param_3);
  switch(uVar1) {
  case 0:
    FUN_02052e50(0x19,0x97,bVar3 + 0x1d,0,0xf,param_4);
    FUN_02052e50(0x19,2,*(undefined1 *)(param_3 + 4),1,0xf);
    FUN_02052e50(0x19,0x88,*(byte *)(param_3 + 4) + 0x44,0,0x10);
    FUN_02052e50(0x19,8,0,1,0x10);
    return;
  case 1:
    FUN_02052e50(0x19,0x97,bVar3 + 0x1d,0,0xf,param_4);
    FUN_021d6be0(0x19,*(undefined2 *)(param_3 + 6),1,0xf,0);
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_3 + 6));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0,0x10)
    ;
    FUN_02052e50(0x19,8,0,1,0x10);
    break;
  case 2:
    FUN_02052e50(0x19,0x97,bVar3 + 0x1d,0,0xf,param_4);
    FUN_02052e50(0x19,0x8d,*(byte *)(param_3 + 5) + 0x1b,1,0xf);
    return;
  case 3:
    FUN_02052e50(0x19,0x97,bVar3 + 0x1d,0,0xf,param_4);
    FUN_02052e50(0x19,0x8d,*(byte *)(param_3 + 5) + 0x1b,1,0xf);
    FUN_02052e50(0x19,0x88,*(byte *)(param_3 + 4) + 0x44,0,0x10);
    FUN_02052e50(0x19,2,*(undefined1 *)(param_3 + 4),1,0x10);
    return;
  }
  return;
}
