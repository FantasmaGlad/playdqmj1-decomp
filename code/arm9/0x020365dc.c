#pragma pseudocode raw

bool FUN_020365dc(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0203f450(0);
  uVar2 = FUN_0200243c(*param_3 - *param_2,param_3[2] - param_2[2]);
  iVar3 = FUN_02001ec0(uVar2,0x47);
  uVar2 = FUN_0200243c(*param_1 - *param_2,param_1[2] - param_2[2]);
  iVar4 = FUN_02001ec0(uVar2,0x47);
  iVar3 = FUN_0203ea68(iVar3 - iVar4);
  return (uint)(iVar3 + iVar1) < (uint)(iVar1 << 1);
}
