#pragma pseudocode raw

bool FUN_02037d4c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_2c [16];
  
  bVar4 = false;
  iVar1 = FUN_02037b74();
  if ((iVar1 == 0) &&
     (puVar2 = (undefined4 *)FUN_02037bb8(), puVar2 != (undefined4 *)0x0)) {
    FUN_0201d200(auStack_2c,&s_020776f8,param_1);
    iVar1 = FUN_02041d74(auStack_2c);
    if ((iVar1 != 0) && (iVar3 = FUN_0204177c(iVar1,0xfffffffc), iVar3 != 0)) {
      iVar1 = FUN_02041cc8(auStack_2c,iVar3,iVar1);
      bVar4 = iVar1 != 0;
      if (bVar4) {
        FUN_02037c0c(iVar3,puVar2,param_1,0,param_2);
        FUN_02037c0c(iVar3,puVar2,param_1,1,param_2);
        FUN_02037c0c(iVar3,puVar2,param_1,2,param_2);
        FUN_02037c0c(iVar3,puVar2,param_1,3,param_2);
        *puVar2 = param_1;
      }
      FUN_02041824(iVar3);
    }
  }
  return bVar4;
}
