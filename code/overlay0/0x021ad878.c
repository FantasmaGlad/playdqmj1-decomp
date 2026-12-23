#pragma pseudocode raw

undefined1
FUN_021ad878(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,
            undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 *puStack_1c;
  
  local_20 = DAT_021db258;
  local_1f = DAT_021db259;
  local_1e = DAT_021db25a;
  local_1d = DAT_021db25b;
  uVar4 = 0;
  puStack_1c = param_4;
  iVar2 = FUN_021bcf60();
  puVar3 = (undefined1 *)FUN_021ad6bc(*(undefined2 *)(iVar2 + 2));
  if (puVar3 != (undefined1 *)0x0) {
    uVar4 = *puVar3;
    uVar1 = FUN_021ad7f4(0,puVar3,uVar4,&local_20);
    *param_2 = uVar1;
    uVar1 = FUN_021ad7f4(1,puVar3,uVar4,&local_20);
    *param_3 = uVar1;
    uVar1 = FUN_021ad7f4(2,puVar3,uVar4,&local_20);
    *param_4 = uVar1;
  }
  return uVar4;
}
