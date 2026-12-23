#pragma pseudocode raw

bool FUN_021ac594(int *param_1)

{
  longlong lVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_021bb248(0);
  lVar1 = (longlong)(piVar2[2] - param_1[2]) *
          (longlong)(piVar2[2] - param_1[2]) +
          (longlong)(*piVar2 - *param_1) * (longlong)(*piVar2 - *param_1) +
          (longlong)(piVar2[1] - param_1[1]) *
          (longlong)(piVar2[1] - param_1[1]) >> 0xc;
  return (int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((uint)lVar1 < 0x900);
}
