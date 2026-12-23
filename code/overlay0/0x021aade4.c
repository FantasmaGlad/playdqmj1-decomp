#pragma pseudocode raw

int FUN_021aade4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int unaff_r5;
  
  iVar4 = 0;
  iVar2 = FUN_021bcf10();
  cVar1 = *(char *)(iVar2 + 5);
  if (cVar1 == 0x01) {
    unaff_r5 = 0x80;
  }
  else if (cVar1 != 0x02) {
    if (cVar1 == 0x00) {
      unaff_r5 = 0x81;
    }
    else {
      unaff_r5 = 0;
    }
  }
  if ((0 < unaff_r5) && (iVar2 = FUN_02054c84(unaff_r5), iVar2 != 0)) {
    iVar4 = 1;
  }
  puVar3 = (undefined2 *)FUN_021bcf10(param_1);
  iVar2 = FUN_02047dd8(*puVar3);
  if (*(byte *)(iVar2 + 0x55) != 0) {
    FUN_021acb9c(*(byte *)(iVar2 + 0x55) + 0xb);
    iVar2 = FUN_02054c84();
    if (iVar2 != 0) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}
