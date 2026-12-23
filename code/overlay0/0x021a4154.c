#pragma pseudocode raw

void FUN_021a4154(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_02067ab8(param_1 + 0x11);
  FUN_02052e50(0x19,0xa3,0xd,0,10);
  FUN_020528d4(0x19,1);
  FUN_02052e50(0x19,8,0,0,0xc);
  FUN_02052e50(0x19,8,0,0,0xd);
  FUN_02052e50(0x19,0x8b,0x1a,0,0xd);
  uVar1 = 0xe;
  iVar2 = 0;
  if (*(char *)(param_1 + 0x43) != 0x00) {
    iVar3 = param_1 + 0x1c;
    do {
      FUN_02052e50(0x19,0x88,*(byte *)(param_1 + iVar2 + 0x3d) + 0x44,2,
                   uVar1 & 0xff);
      FUN_02053028(0x19,iVar3,3,uVar1 & 0xff);
      uVar1 = (int)((uVar1 + 1) * 0x1000000) >> 0x18;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xb;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x43));
  }
  FUN_020528d4(0x19,2);
  return;
}
