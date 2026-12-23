#pragma pseudocode raw

undefined4 FUN_021b8258(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_021bcc6c();
  iVar4 = (int)DAT_02201ae5;
  FUN_021cb96c(iVar4);
  FUN_020544b8((int)DAT_02201ae5);
  DAT_02201ae5 = FUN_020545bc();
  FUN_021cb984((int)DAT_02201ae5);
  iVar1 = FUN_021b8204();
  if (iVar1 == 0) {
    FUN_02054834(0);
    FUN_021cb99c(0);
  }
  else {
    uVar2 = FUN_021b8054(iVar4,(int)DAT_02201ae5);
    uVar3 = FUN_020545e4();
    FUN_0205485c(iVar4);
    FUN_02054874((int)DAT_02201ae5);
    FUN_0205488c(uVar3);
    FUN_020544b8(iVar4);
    DAT_02201ae5 = (char)uVar2;
    FUN_020545a4(uVar2);
    FUN_020545cc(uVar3);
    FUN_02054834(1);
    FUN_021cb99c(0x9c);
  }
  DAT_02201ae4 = FUN_0205460c();
  FUN_020545e4();
  FUN_02054480();
  FUN_02054460(4);
  return 5;
}
