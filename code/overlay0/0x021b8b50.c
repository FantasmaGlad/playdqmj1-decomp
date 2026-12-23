#pragma pseudocode raw

bool FUN_021b8b50(uint param_1)

{
  uint uVar1;
  
  if (DAT_022017ab < param_1) {
    DAT_022017ab = DAT_022017ab + 1;
  }
  uVar1 = (uint)DAT_022017ab;
  if (uVar1 == param_1) {
    DAT_0220177b = 8;
    DAT_022017ab = 0;
  }
  FUN_021bb248(0);
  FUN_021ab878();
  FUN_021ac0d8();
  FUN_021bd350();
  FUN_02038550();
  FUN_021baa48();
  FUN_021b0cac();
  FUN_021b9048();
  return uVar1 == param_1;
}
