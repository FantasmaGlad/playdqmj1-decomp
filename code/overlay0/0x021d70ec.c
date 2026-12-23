#pragma pseudocode raw

undefined4 FUN_021d70ec(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  
  FUN_02052e50(0x19,0x83,0x15,0,0);
  FUN_02053028(0x19,&DAT_02099e04,7,0);
  uVar6 = 0;
  uVar4 = (uint)DAT_02099f28;
  do {
    if ((int)uVar6 < (int)(uVar4 / 5)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 5;
    }
    FUN_020523f4(uVar2);
    FUN_02052e50(0x19,0x89,0xb5,uVar6 & 0xff,2);
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 10);
  FUN_020523f4(0);
  FUN_02052e50(0x19,0x83,0x21,0,4);
  sVar1 = FUN_02054650();
  FUN_02052e50(0x19,0x9d,sVar1 + -1,1,6);
  iVar7 = 0;
  if (DAT_02099f30 != 0) {
    cVar5 = 0x08;
    do {
      iVar3 = FUN_0203b95c(iVar7);
      uVar2 = FUN_02053fb8(0x19,0,cVar5);
      FUN_021d64b4(0x19,iVar7,uVar2,1);
      FUN_02052e50(0x19,0x89,0xc,10,cVar5);
      FUN_02053458(0x19,*(undefined1 *)(iVar3 + 0x72),0,0xe,cVar5);
      iVar7 = iVar7 + 1;
      cVar5 = cVar5 + 0x02;
    } while (iVar7 < (int)(uint)DAT_02099f30);
  }
  return 1;
}
