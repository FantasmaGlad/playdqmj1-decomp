#pragma pseudocode raw

void FUN_02042b08(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  ushort local_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  do {
    FUN_0200eea4();
    iVar2 = FUN_0200ef38(auStack_18);
  } while (iVar2 != 0);
  uVar1 = *(ushort *)(param_1 + 100) ^ local_14;
  *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 100) & uVar1;
  *(ushort *)(param_1 + 0x68) = ~*(ushort *)(param_1 + 100) & uVar1;
  *(ushort *)(param_1 + 100) = local_14;
  return;
}
