#pragma pseudocode raw

void FUN_021a2558(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  DAT_021efd18 = 0;
  iVar2 = FUN_0204e780(2);
  if (param_1 == *(byte *)(iVar2 + 5) - 1) {
    FUN_02052e50(0x19,8,0,0,0,param_4);
    FUN_02050f84(0xffffffff);
    return;
  }
  sVar1 = (&DAT_0216b7b6)[DAT_0216b7b4];
  DAT_021efd18 = 1;
  DAT_021de360 = sVar1;
  FUN_0205c2e0(0,sVar1);
  FUN_02050f84(1);
  FUN_020528d4(0x19,1);
  FUN_02052e50(0x19,0x88,0x7a,0,1,param_4);
  iVar2 = FUN_02047dd8((int)sVar1);
  FUN_02052e50(0x19,0x89,(*(ushort *)(iVar2 + 4) & 0xf) + 0x13,5,1);
  FUN_021d6be0(0x19,sVar1,0,2,0);
  FUN_02052e50(0x19,0x88,0x76,4,4);
  FUN_02052e50(0x19,0x88,0x7a,0,9);
  if (DAT_021efd20 == 0x00) {
    iVar2 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
    FUN_02052e50(0x19,0x89,(*(ushort *)(iVar2 + 4) & 0xf) + 0x13,5,9);
    iVar2 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0,10);
    FUN_02053028(0x19,&DAT_021efd2c + (uint)DAT_021f264c * 0x194,1,10);
    FUN_02052e50(0x19,0x88,0x51,0,0xb);
    FUN_021d6be0(0x19,*(undefined2 *)
                       (&DAT_021efd38 + (uint)DAT_021f264c * 0x194),1,0xb,0);
  }
  else {
    iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + DAT_0216b7bc * 0x65));
    FUN_02052e50(0x19,0x89,(*(ushort *)(iVar2 + 4) & 0xf) + 0x13,5,9);
    iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + DAT_0216b7bc * 0x65));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0,10);
    FUN_02052e50(0x19,0x87,DAT_0216b7bc,1,10);
    FUN_02052e50(0x19,0x88,0x51,0,0xb);
    FUN_021d6be0(0x19,*(undefined2 *)(&DAT_0208f85c + DAT_0216b7bc * 0x65),1,0xb
                 ,0);
  }
  FUN_02052e50(0x19,0x88,0x7a,0,0xe);
  if (DAT_021efd20 == 0x00) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + DAT_0216b7be * 0x65));
    FUN_02052e50(0x19,0x89,(*(ushort *)(iVar2 + 4) & 0xf) + 0x13,5,0xe);
    iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + DAT_0216b7be * 0x65));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0,0xf);
    FUN_02052e50(0x19,0x87,DAT_0216b7be,1,0xf);
    FUN_02052e50(0x19,0x88,0x52,0,0x10);
    FUN_021d6be0(0x19,*(undefined2 *)(&DAT_0208f85c + DAT_0216b7be * 0x65),1,
                 0x10,0);
  }
  else {
    iVar2 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
    FUN_02052e50(0x19,0x89,(*(ushort *)(iVar2 + 4) & 0xf) + 0x13,5,0xe);
    iVar2 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_021efd38 + (uint)DAT_021f264c * 0x194));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar2 + 4) & 0xff) >> 4) + 0x44,0,0xf);
    FUN_02053028(0x19,&DAT_021efd2c + (uint)DAT_021f264c * 0x194,1,0xf);
    FUN_02052e50(0x19,0x88,0x52,0,0x10);
    FUN_021d6be0(0x19,*(undefined2 *)
                       (&DAT_021efd38 + (uint)DAT_021f264c * 0x194),1,0x10,0);
  }
  FUN_020528d4(0x19,2);
  return;
}
