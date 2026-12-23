#pragma pseudocode raw

undefined4 FUN_021be54c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_40 [32];
  
  iVar7 = 0;
  uVar8 = 0;
  uVar1 = FUN_020415fc(1);
  DAT_0220a70c = FUN_0204177c(0x8a0,4);
  FUN_020096bc(DAT_0220a70c,0,0x8a0);
  FUN_0201d200(auStack_40,&s_021e0d50,(int)DAT_0220a70a);
  iVar2 = FUN_0203abdc(auStack_40,0xffffffff);
  if (iVar2 != 0) {
    uVar3 = FUN_0203dd80(0xffffffff);
    FUN_0201d200(auStack_40,&s_021e0d60,(int)DAT_0220a70a,uVar3);
    iVar4 = FUN_0203890c(iVar2,auStack_40);
    if (iVar4 < 0) {
      FUN_0201d200(auStack_40,&s_021e0d70,(int)DAT_0220a70a);
      iVar4 = FUN_0203890c(iVar2,auStack_40);
    }
    if (-1 < iVar4) {
      uVar3 = FUN_020389b0(iVar2,iVar4);
      iVar5 = FUN_0204177c(uVar3,4);
      if (iVar5 != 0) {
        uVar6 = FUN_02038964(iVar2,iVar4);
        FUN_02009750(uVar6,iVar5,uVar3);
        iVar7 = FUN_021c0c48(DAT_0220a70c,iVar5);
      }
    }
    FUN_0203ace8(iVar2,0xffffffff);
  }
  if ((iVar7 != 0) && (iVar2 = FUN_021c0d04(DAT_0220a70c,0xff), iVar2 != 0)) {
    uVar8 = 1;
  }
  FUN_020415fc(uVar1);
  return uVar8;
}
