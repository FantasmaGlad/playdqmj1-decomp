#pragma pseudocode raw

undefined4 FUN_021ae418(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [30];
  
  uVar4 = 0;
  FUN_0201d200(auStack_30,param_1);
  puVar1 = (undefined1 *)FUN_0201e9d4(auStack_2e,&DAT_021e0c00);
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 0;
  }
  else {
    *puVar1 = 0;
    uVar3 = FUN_02020710(puVar1 + 1);
  }
  iVar2 = FUN_021ac8ec(auStack_30);
  if (0 < iVar2) {
    uVar4 = FUN_021ba3bc(iVar2,param_1 + 0x20,param_1 + 0x2c,uVar3);
  }
  return uVar4;
}
