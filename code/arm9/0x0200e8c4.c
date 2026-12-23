#pragma pseudocode raw

undefined4
FUN_0200e8c4(undefined2 param_1,uint param_2,undefined2 param_3,
            undefined2 param_4)

{
  undefined1 *puVar1;
  bool bVar2;
  
  DAT_0207a4d4 = (undefined2)param_2;
  puVar1 = (undefined1 *)(uint)DAT_0207a4de;
  bVar2 = puVar1 == (undefined1 *)0x2;
  if (bVar2) {
    puVar1 = &DAT_0207a4dc;
    param_2 = (uint)DAT_0207a4dc;
  }
  DAT_0207a4d2 = param_1;
  DAT_0207a4d6 = param_3;
  DAT_0207a4d8 = param_4;
  if (bVar2 && param_2 == 2) {
    *puVar1 = 3;
  }
  return 1;
}
