#pragma pseudocode raw

int FUN_021b0fb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  puVar3 = param_1;
  do {
    if (*(char *)((int)param_1 + iVar1 * 0x10 + 0xf) == 0x00) {
      FUN_021b0574(iVar1,0);
    }
    else {
      FUN_021b052c(iVar1,*puVar3,puVar3[1],puVar3[2],param_4);
      FUN_021b0550(iVar1,*(undefined1 *)(puVar3 + 3),
                   *(undefined1 *)((int)puVar3 + 0xd),
                   *(undefined1 *)((int)puVar3 + 0xe));
      FUN_021b0574(iVar1,1);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 4;
  } while (iVar1 < 4);
  return iVar2;
}
