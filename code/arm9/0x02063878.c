#pragma pseudocode raw

void FUN_02063878(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_020528d4(0x19,1,param_3,param_4,param_4);
  FUN_02052e50(0x19,0xa8,0x4d,0,0);
  FUN_02052e50(0x19,0x89,*(byte *)(param_1 + 0xe) + 0x13,5,0);
  if (*(char *)(param_1 + 0x14) != 0x00) {
    FUN_02052e50(0x19,0xa8,0x4e,8,0);
    FUN_02053458(0x19,*(undefined1 *)(param_1 + 0x14),1,9,0);
  }
  FUN_02052e50(0x19,0xaf,*(int *)(param_1 + 0x10) + 0xbU & 0xffff,0,1);
  FUN_02046ff0(&DAT_02180e28,
               *(undefined4 *)
                (&DAT_021697bc + (uint)*(ushort *)(param_1 + 0xc) * 4));
  DAT_02180e28 = FUN_02067310(DAT_02180e28);
  FUN_02053028(0x19,&DAT_02180e28,0,1);
  FUN_02052e50(0x19,0xa8,0xd,4,3);
  if (*(char *)(param_1 + 0x73) == *(char *)(param_1 + 0x72)) {
    FUN_02052e50(0x19,0xa8,0x55,6,3);
  }
  FUN_02053458(0x19,*(undefined1 *)(param_1 + 0x72),0,8,3);
  FUN_02052e50(0x19,0xa8,0xe,4,4);
  FUN_02053458(0x19,*(undefined2 *)(param_1 + 0x80),0,8,4);
  FUN_02052e50(0x19,0xa8,0xf,4,5);
  FUN_02053458(0x19,*(undefined2 *)(param_1 + 0x84),0,8,5);
  FUN_02052e50(0x19,0xa8,0x10,0,8);
  iVar3 = 0;
  do {
    iVar5 = param_1 + iVar3;
    if (*(char *)(iVar5 + 0xa0) != 0x00) {
      uVar4 = iVar3 + 9U & 0xff;
      iVar1 = FUN_020492f8();
      if ((ushort)*(byte *)(iVar5 + 0xa3) == *(ushort *)(iVar1 + 2)) {
        FUN_02052e50(0x19,0xa8,0x55,0,uVar4);
      }
      FUN_02052e50(0x19,6,*(undefined1 *)(iVar5 + 0xa0),1,uVar4);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  FUN_02052e50(0x19,0x88,0x7b,0,0xd);
  if (*(char *)(param_1 + 0x9f) == 0x00) {
    FUN_02052e50(0x19,0x88,0x79,1,0xe);
  }
  else {
    uVar2 = FUN_02053fb8(0x19,0,0xe);
    FUN_020632a4(0x19,*(undefined1 *)(param_1 + 0x9f),uVar2,1);
  }
  FUN_02052e50(0x19,0xa8,0x66,1,0x10);
  FUN_02053458(0x19,*(undefined2 *)(param_1 + 0x88),0,9,0x10);
  FUN_020528d4(0x19,2);
  FUN_0205c2e0(0,*(undefined2 *)(param_1 + 0xc));
  FUN_02050f84(0);
  return;
}
