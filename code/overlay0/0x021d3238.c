#pragma pseudocode raw

undefined4
FUN_021d3238(uint param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1 - 0x20) {
  case 0:
    goto LAB_021d3274;
  case 1:
    goto LAB_021d3274;
  case 2:
LAB_021d3274:
    uVar1 = FUN_021d2f60(param_1 & 0xffff);
    break;
  case 3:
    goto LAB_021d3288;
  case 4:
LAB_021d3288:
    uVar1 = FUN_021d3024(param_1 & 0xffff,param_3,param_3,param_1 - 0x20,param_4
                        );
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    goto LAB_021d32a0;
  case 8:
LAB_021d32a0:
    uVar1 = FUN_021d3138(param_1 & 0xffff);
  }
  return uVar1;
}
