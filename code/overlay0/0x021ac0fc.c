#pragma pseudocode raw

uint FUN_021ac0fc(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x183) != 0x00) {
    FUN_0203ff0c(0,param_1 + 0x200,0xffffffff,param_4,param_4);
    uVar1 = 2;
  }
  if (*(char *)(param_1 + 0x182) != 0x00) {
    FUN_0203fec0(0,param_1,0xffffffff);
    uVar1 = uVar1 | 1;
  }
  return uVar1;
}
