#pragma pseudocode raw

void FUN_0219f090(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  FUN_02052e50(0x19,8,0,0,0);
  if (param_1 != 0) {
    FUN_02050f84((int)DAT_021de348);
    return;
  }
  uVar1 = (&DAT_021de170)[(short)(ushort)DAT_021efce5 * 0xe];
  FUN_02050f84((int)DAT_021de34c);
  FUN_021d6330(0x19,uVar1,0,1);
  FUN_02052e50(0x19,0x96,0x1e,0,10);
  iVar4 = 0;
  if (DAT_021efcf8 == 0) {
    return;
  }
  cVar5 = 0x0c;
  do {
    sVar2 = (&DAT_021efce6)[iVar4];
    iVar3 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + sVar2 * 0x65));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar3 + 4) & 0xff) >> 4) + 0x44,0,cVar5
                );
    FUN_02053028(0x19,&DAT_0208f850 + sVar2 * 0x65,1,cVar5);
    iVar4 = iVar4 + 1;
    cVar5 = cVar5 + 0x02;
  } while (iVar4 < (int)(uint)DAT_021efcf8);
  return;
}
