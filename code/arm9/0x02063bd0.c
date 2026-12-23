#pragma pseudocode raw

void FUN_02063bd0(uint param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  byte bVar4;
  
  FUN_02052e50(0x19,0x88,0x7a,0,5);
  iVar3 = FUN_02047dd8(param_1);
  FUN_02052e50(0x19,0x89,(*(ushort *)(iVar3 + 4) & 0xf) + 0x13,5,5);
  FUN_02052e50(0x19,0xa8,0x4e,8,5);
  bVar4 = *(byte *)(&DAT_0208f864 + DAT_0216b7bc * 0x65);
  if (*(byte *)(&DAT_0208f864 + DAT_0216b7bc * 0x65) <=
      *(byte *)(&DAT_0208f864 + DAT_0216b7be * 0x65)) {
    bVar4 = *(byte *)(&DAT_0208f864 + DAT_0216b7be * 0x65);
  }
  bVar4 = bVar4 + 1;
  if (99 < bVar4) {
    bVar4 = 99;
  }
  FUN_02053458(0x19,bVar4,1,9,5);
  FUN_021d6be0(0x19,param_1 & 0xffff,0,6,0);
  FUN_02052e50(0x19,0x88,0x76,4,8);
  iVar3 = FUN_02047dd8(param_1);
  cVar1 = *(char *)(iVar3 + 0xd);
  iVar3 = FUN_02047dd8(param_1);
  uVar2 = *(undefined1 *)(iVar3 + 0x40);
  FUN_02052e50(0x19,0x88,0x77,0,0xd);
  if (cVar1 == 0x00) {
    FUN_02052e50(0x19,0x88,0x79,1,0xe);
  }
  else {
    FUN_02052e50(0x19,10,cVar1,1,0xe);
  }
  FUN_02052e50(0x19,0x88,0x78,0,0xf);
  FUN_02052e50(0x19,6,uVar2,1,0x10);
  FUN_0205c2e0(0,param_1 & 0xffff);
  return;
}
