#pragma pseudocode raw

uint FUN_02037f74(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 * 0x70;
  uVar2 = *(uint *)(&DAT_0208ab8c + param_2);
  uVar3 = 0;
  if ((uVar2 & 1) != 0) {
    uVar3 = FUN_020390b4(param_1 + 0x10,param_2 + 0x208ab90,0,&DAT_0208ab84,
                         param_4);
  }
  if ((uVar2 & 2) != 0) {
    iVar1 = FUN_02039374(param_1 + 0x10,param_2 + 0x208abe8,0,0);
    uVar3 = uVar3 | iVar1 << 1;
  }
  if ((uVar2 & 4) != 0) {
    iVar1 = FUN_02039418(param_1 + 0x10,param_2 + 0x208abec,0);
    uVar3 = uVar3 | iVar1 << 2;
  }
  if ((uVar2 & 8) != 0) {
    iVar1 = FUN_0203945c(param_1 + 0x10,param_2 + 0x208abf0,0);
    uVar3 = uVar3 | iVar1 << 3;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0x19a;
  *(undefined4 *)(param_1 + 0x90) = 0x19a;
  *(undefined4 *)(param_1 + 0x94) = 0x19a;
  return uVar3;
}
