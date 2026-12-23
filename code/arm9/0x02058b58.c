#pragma pseudocode raw

void FUN_02058b58(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 in_r3;
  
  puVar1 = (undefined1 *)FUN_02047dd8((int)DAT_0217105a);
  FUN_02053498(0,*puVar1,0,2,0,in_r3);
  FUN_02052e94(0,0xaf,0,3,0);
  FUN_02052e94(0,0x88,((*(ushort *)(puVar1 + 4) & 0xff) >> 4) + 0x44,4,0);
  iVar2 = FUN_02058e80((int)DAT_0217105a);
  if (iVar2 == 0) {
    FUN_02052e94(0,0x89,0xa8,5,0);
    FUN_02052e94(0,0x88,0x7a,0x14,0);
    FUN_02052e94(0,0x89,0x1c,0x18,0);
    return;
  }
  FUN_02046ff0(&DAT_0216f830,*(undefined4 *)(&DAT_021697bc + DAT_0217105a * 4));
  DAT_0216f830 = FUN_02067310(DAT_0216f830);
  FUN_02053060(0,&DAT_0216f830,5,0);
  FUN_02052e94(0,0x88,0x7a,0x14,0);
  FUN_02052e94(0,0x89,(*(ushort *)(puVar1 + 4) & 0xf) + 0x13,0x18,0);
  return;
}
