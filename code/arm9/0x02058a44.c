#pragma pseudocode raw

void FUN_02058a44(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_02047dd8((int)DAT_0217105a);
  uVar1 = FUN_02056354(0x13);
  FUN_02009550(uVar1,&DAT_0216f850,0x600);
  iVar2 = FUN_02058e80((int)DAT_0217105a);
  if (iVar2 == 0) {
    FUN_02052e94(1,0x89,0xa8,0,0xd);
    return;
  }
  FUN_02052e94(1,0xab,DAT_0217105a,0,0xd);
  return;
}
