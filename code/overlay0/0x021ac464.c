#pragma pseudocode raw

undefined4
FUN_021ac464(int param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 400) = *param_2;
  *(undefined4 *)(param_1 + 0x194) = uVar1;
  *(undefined4 *)(param_1 + 0x198) = uVar2;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(param_1 + 0x184) = *param_3;
  *(undefined4 *)(param_1 + 0x188) = uVar1;
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  *(undefined4 *)(param_1 + 0x19c) = *param_4;
  *(undefined4 *)(param_1 + 0x1a0) = uVar1;
  *(undefined4 *)(param_1 + 0x1a4) = uVar2;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return 1;
}
