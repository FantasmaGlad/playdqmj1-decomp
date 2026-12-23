#pragma pseudocode raw

void FUN_02188050(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_0204bb50(&DAT_021dda14,4,3);
  uVar1 = FUN_0204b118(2);
  FUN_02052700(0x12,uVar1,5,1,8,0,7,1,2);
  FUN_02052b94(0x12,0x88,0x11);
  puVar3 = &DAT_0208f850;
  iVar2 = 0;
  DAT_0208f8f0 = 0;
  DAT_0208f8f1 = 0;
  DAT_0208f8f2 = 0;
  DAT_021e137a = 7;
  DAT_0208f943 = 0;
  do {
    iVar2 = iVar2 + 1;
    *(undefined1 *)(puVar3 + 0x2b) = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  } while (iVar2 < 0x1e);
  FUN_0203da88(&DAT_0208f850);
  FUN_0203d85c(&DAT_0208f850);
  return;
}
