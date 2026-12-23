#pragma pseudocode raw

bool FUN_021a78c4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  ushort local_68 [8];
  int local_58 [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38 [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar7 = local_68;
  local_38[0] = DAT_02219138;
  local_38[1] = DAT_0221913c;
  local_38[2] = DAT_02219140;
  local_38[3] = DAT_02219144;
  local_28 = DAT_02219148;
  uStack_24 = DAT_0221914c;
  uStack_20 = DAT_02219150;
  uStack_1c = DAT_02219154;
  local_58[0] = DAT_02219158;
  local_58[1] = DAT_0221915c;
  local_58[2] = DAT_02219160;
  local_58[3] = DAT_02219164;
  local_48 = DAT_02219168;
  uStack_44 = DAT_0221916c;
  uStack_40 = DAT_02219170;
  uStack_3c = DAT_02219174;
  puVar5 = &DAT_02219178;
  iVar6 = 4;
  uStack_18 = param_4;
  do {
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7 = puVar7 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = FUN_020488dc(DAT_0221e40a);
  bVar1 = (&DAT_0221d49b)[iVar6 + param_1 * 0x1f8];
  iVar6 = local_38[bVar1];
  bVar8 = iVar6 == 0;
  if (bVar8) {
    iVar6 = local_58[bVar1];
  }
  if (bVar8 && iVar6 == 0) {
    uVar4 = FUN_02035830(iVar6);
    return uVar4 % 100 < (uint)local_68[bVar1];
  }
  return false;
}
