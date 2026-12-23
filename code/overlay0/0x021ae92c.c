#pragma pseudocode raw

undefined4
FUN_021ae92c(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  
  uVar7 = 0;
  uStack_28 = param_4;
  uVar3 = FUN_021b6370();
  uVar4 = FUN_020545bc();
  pcVar5 = (char *)FUN_021ac72c(uVar3);
  cVar1 = *pcVar5;
  pcVar5 = (char *)FUN_021ac72c(uVar4);
  cVar2 = *pcVar5;
  iVar6 = FUN_021ac72c(uVar3);
  uVar8 = *(uint *)(iVar6 + 0xc);
  iVar6 = FUN_021ac72c(uVar4);
  uVar9 = *(uint *)(iVar6 + 0xc);
  uVar4 = FUN_02054650();
  iVar6 = FUN_021bcc80();
  FUN_021bb248(auStack_34);
  if ((cVar1 != 0x03) && (cVar2 == 0x03)) {
    uVar7 = FUN_0203ea68(param_1 + 0xb4000);
    FUN_020546cc(uVar3,uVar4,auStack_34,uVar7);
    uVar7 = 1;
  }
  if (((uVar8 & 0x10) == 0) && ((uVar9 & 0x10) != 0)) {
    FUN_021ae86c(auStack_34,iVar6);
    FUN_02054744(uVar3,uVar4,auStack_34,iVar6 + 0xb4000);
    uVar7 = 2;
  }
  if ((((uVar8 & 4) == 0) && ((uVar9 & 4) != 0)) &&
     ((cVar1 == 0x00 || (cVar2 != 0x05)))) {
    FUN_020547bc(uVar3,uVar4,auStack_34,iVar6);
    uVar7 = 3;
  }
  return uVar7;
}
