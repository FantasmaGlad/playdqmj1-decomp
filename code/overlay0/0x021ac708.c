#pragma pseudocode raw

undefined4 FUN_021ac708(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x22c) == (code *)0x0) {
    return 0;
  }
  (**(code **)(param_1 + 0x22c))(param_2);
  return 1;
}
