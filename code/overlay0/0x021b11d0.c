#pragma pseudocode raw

undefined4 FUN_021b11d0(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char local_24;
  char local_23;
  undefined1 auStack_22 [18];
  
  uVar2 = 0;
  if (DAT_021fffbc != 0) {
    if (param_2 == -1) {
      param_2 = (int)DAT_02201754;
    }
    FUN_021ac73c(param_2,&local_23,&local_24);
    FUN_0201d200(auStack_22,&s_021e0cb4,(int)local_23,(int)local_24,param_3);
    piVar1 = (int *)FUN_02038994(DAT_021fffbc,auStack_22);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0x525441)) {
      *param_1 = (int)piVar1;
      uVar2 = 1;
    }
  }
  return uVar2;
}
