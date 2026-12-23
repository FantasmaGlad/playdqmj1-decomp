#pragma pseudocode raw

void FUN_02197fa8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  FUN_02052b94(0x19,8,0);
  FUN_02050f84(0xffffffff);
  FUN_020528d4(0x19,1);
  if (param_1 == 0) {
    FUN_02067ab8(&DAT_021e399a);
    FUN_02052b94(0x19,0xa3,0x14);
    FUN_02050f84(6);
    FUN_02067ab8(&DAT_021e399a);
    FUN_02052e50(0x19,0xa3,0xd,0,0xb);
    FUN_02052e50(0x19,0xa3,0x18,0,0xd);
    puVar3 = &DAT_021e39a8;
    iVar2 = 0;
    do {
      if (*(short *)(puVar3 + 0xc) != 0) {
        iVar1 = FUN_02047dd8();
        FUN_02052e50(0x19,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,1,
                     iVar2 + 0xeU & 0xff);
        FUN_02053028(0x19,puVar3,2,iVar2 + 0xeU & 0xff);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x194;
    } while (iVar2 < 3);
  }
  FUN_020528d4(0x19,2);
  return;
}
