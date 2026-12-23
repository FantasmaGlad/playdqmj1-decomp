#pragma pseudocode raw

undefined4 FUN_02194204(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_0204b6c0();
  iVar1 = FUN_0204e780(2);
  if (*(char *)(iVar1 + 4) != 0x01) {
    return 0;
  }
  iVar1 = FUN_02050e94(1);
  if (iVar1 != 1) {
    return 0;
  }
  FUN_02054dc0(0x39);
  uVar2 = (uint)DAT_021e3198;
  uVar3 = (uVar2 + 1) % 3;
  DAT_021e3198 = (byte)uVar3;
  uVar2 = ((uVar2 + 1) / 3) * 3;
  if (param_1 == 1) {
    uVar2 = uVar3;
  }
  if (param_1 == 1 && uVar2 == 1) {
    DAT_021e3198 = (char)(uVar2 + 1) + (char)((uVar2 + 1) / 3) * -3;
  }
  FUN_02048644();
  FUN_02052b94(0x13,0x81,DAT_021e3198 + 0x39);
  FUN_02193c14(param_1);
  FUN_02050a90();
  FUN_0204ba30();
  return 1;
}
