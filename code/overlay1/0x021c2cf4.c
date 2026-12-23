#pragma pseudocode raw

void FUN_021c2cf4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = param_1 * 0x1f8;
  iVar3 = FUN_02047dd8((&DAT_0221d458)[param_1 * 0xfc]);
  bVar1 = *(byte *)(iVar3 + 0x54);
  if ((bVar1 & 1) == 0) {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) & 0xfffffffe;
  }
  else {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) & 0xfffffffe | 1;
  }
  *(uint *)(&DAT_0221d60c + iVar2) = uVar4;
  if ((bVar1 & 2) == 0) {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) & 0xfffffffd;
  }
  else {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) | 2;
  }
  *(uint *)(&DAT_0221d60c + iVar2) = uVar4;
  if ((bVar1 & 4) == 0) {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) & 0xfffffffb;
  }
  else {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) | 4;
  }
  *(uint *)(&DAT_0221d60c + iVar2) = uVar4;
  if ((bVar1 & 8) == 0) {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) & 0xfffffff7;
  }
  else {
    uVar4 = *(uint *)(&DAT_0221d60c + iVar2) | 8;
  }
  *(uint *)(&DAT_0221d60c + iVar2) = uVar4;
  return;
}
