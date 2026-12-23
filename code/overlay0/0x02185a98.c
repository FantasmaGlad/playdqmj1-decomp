#pragma pseudocode raw

void FUN_02185a98(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_02052b94(0x19,8,0,param_4,param_4);
  iVar3 = FUN_0204e780(2);
  if ((param_1 == *(byte *)(iVar3 + 5) - 1) && (DAT_021e137a != 0x04)) {
    FUN_02052e50(0x19,8,0,0,0);
    FUN_02050f84(0xffffffff);
    return;
  }
  FUN_02050f84(1);
  sVar2 = (&DAT_0216b7b6)[DAT_0216b7b4];
  FUN_020528d4(0x19,1);
  FUN_02052e50(0x19,0x88,0x7a,0,1);
  iVar3 = FUN_02047dd8((int)sVar2);
  FUN_02052e50(0x19,0x89,(*(ushort *)(iVar3 + 4) & 0xf) + 0x13,5,1);
  FUN_02052e50(0x19,0xa8,0x4e,8,1);
  bVar1 = *(byte *)(&DAT_0208f864 + DAT_0216b7bc * 0x65);
  if (bVar1 <= *(byte *)(&DAT_0208f864 + DAT_0216b7be * 0x65)) {
    bVar1 = *(byte *)(&DAT_0208f864 + DAT_0216b7be * 0x65);
  }
  iVar3 = ((char)bVar1 + 1) * 0x1000000 >> 0x18;
  if (99 < iVar3) {
    iVar3 = 99;
  }
  FUN_02053458(0x19,iVar3,1,9,1);
  FUN_021d6be0(0x19,(int)sVar2,0,2,0);
  FUN_02052e50(0x19,0x88,0x76,4,4);
  iVar3 = 0;
  uVar5 = 9;
  do {
    uVar6 = uVar5 & 0xff;
    FUN_02052e50(0x19,0x88,0x7a,0,uVar6);
    iVar4 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c + (&DAT_0216b7bc)[iVar3] * 0x65));
    FUN_02052e50(0x19,0x89,(*(ushort *)(iVar4 + 4) & 0xf) + 0x13,5,uVar6);
    if (*(char *)(&DAT_0208f864 + (&DAT_0216b7bc)[iVar3] * 0x65) != 0x00) {
      FUN_02052e50(0x19,0xa8,0x4e,8,uVar6);
      FUN_02053458(0x19,*(undefined1 *)
                         (&DAT_0208f864 + (&DAT_0216b7bc)[iVar3] * 0x65),1,9,
                   uVar6);
    }
    uVar5 = (int)((uVar5 + 1) * 0x1000000) >> 0x18;
    uVar6 = uVar5 & 0xff;
    iVar4 = FUN_02047dd8(*(undefined2 *)
                          (&DAT_0208f85c + (&DAT_0216b7bc)[iVar3] * 0x65));
    FUN_02052e50(0x19,0x88,((*(ushort *)(iVar4 + 4) & 0xff) >> 4) + 0x44,0,uVar6
                );
    FUN_02052e50(0x19,0x87,(&DAT_0216b7bc)[iVar3],1,uVar6);
    uVar5 = (int)((uVar5 + 1) * 0x1000000) >> 0x18;
    uVar6 = uVar5 & 0xff;
    FUN_02052e50(0x19,0xaf,
                 (&DAT_0208f860)[(&DAT_0216b7bc)[iVar3] * 0x65] + 0xb & 0xffff,0
                 ,uVar6);
    FUN_021d6be0(0x19,*(undefined2 *)
                       (&DAT_0208f85c + (&DAT_0216b7bc)[iVar3] * 0x65),1,uVar6,0
                );
    iVar3 = iVar3 + 1;
    uVar5 = (int)((uVar5 + 3) * 0x1000000) >> 0x18;
  } while (iVar3 < 2);
  return;
}
