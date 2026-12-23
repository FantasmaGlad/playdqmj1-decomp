#pragma pseudocode raw

void FUN_021a4274(int param_1,uint param_2,undefined4 param_3,undefined4 param_4
                 )

{
  int iVar1;
  int iVar2;
  
  FUN_02053028(0x19,param_1 + 0x11,0,0,param_4);
  FUN_020528d4(0x19,1);
  FUN_020679d0(*(undefined2 *)(param_1 + 0x44),0x20);
  FUN_02052e50(0x19,0x8b,0x78,1,3);
  FUN_020679d0(*(undefined2 *)(param_1 + 0x46),0x20);
  FUN_02052e50(0x19,0x8b,0x79,1,4);
  FUN_020679d0(*(undefined2 *)(param_1 + 0x48),0x20);
  FUN_02052e50(0x19,0x8b,0x7a,1,5);
  FUN_020528d4(0x19,2);
  FUN_02052e50(0x19,0x8b,0x1a,1,param_2);
  iVar1 = 0;
  if (*(char *)(param_1 + 0x43) == 0x00) {
    return;
  }
  iVar2 = param_1 + 0x1c;
  do {
    param_2 = param_2 + 2 & 0xff;
    FUN_02052e50(0x19,0x88,*(byte *)(param_1 + iVar1 + 0x3d) + 0x44,2,param_2);
    FUN_02053028(0x19,iVar2,3,param_2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xb;
  } while (iVar1 < (int)(uint)*(byte *)(param_1 + 0x43));
  return;
}
