#pragma pseudocode raw

void FUN_0205b910(int param_1)

{
  undefined4 uVar1;
  
  FUN_02009750(param_1 + 0x178,&DAT_02099e04,0x4e4);
  FUN_02009750(param_1 + 0x65c,&DAT_0208f850,0x9dd0);
  FUN_02009750(param_1 + 0xa42c,&DAT_0208e880,0x194);
  uVar1 = FUN_0203ad9c();
  FUN_02009750(param_1 + 0xa5c0,uVar1,0x40);
  uVar1 = FUN_0203ae24();
  FUN_02009750(param_1 + 0xa600,uVar1,0x40);
  uVar1 = FUN_02054644();
  FUN_02009750(param_1 + 0x70,uVar1,0x108);
  FUN_0203dcc8(*(undefined4 *)(param_1 + 0xa640));
  return;
}
