#pragma pseudocode raw

void FUN_021d3d04(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  param_1 = param_1 * 0x70;
  FUN_020523f4(0);
  FUN_02052e50(0x19,0x83,0x15,0,0);
  FUN_02053028(0x19,param_1 + 0x221067a,7,0);
  uVar5 = 0;
  bVar1 = (&DAT_022106b3)[param_1];
  do {
    if ((int)uVar5 < (int)(bVar1 / 5)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 5;
    }
    FUN_020523f4(uVar2);
    FUN_02052e50(0x19,0x89,0xb5,uVar5 & 0xff,2);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 10);
  FUN_020523f4(0);
  FUN_02052e50(0x19,0x83,0x21,0,4);
  uVar5 = (byte)(&DAT_02210679)[param_1] - 1;
  if ((int)uVar5 < 1) {
    uVar5 = 0;
  }
  FUN_02052e50(0x19,0x9d,uVar5 & 0xffff,1,6);
  iVar7 = 0;
  if ((&DAT_02210678)[param_1] != 0x00) {
    iVar6 = param_1 + 0x2210686;
    cVar4 = 0x08;
    do {
      iVar3 = FUN_02047dd8(*(undefined2 *)
                            ((int)&DAT_02210648 + iVar7 * 2 + param_1 + 0x62));
      FUN_021d6ac0(0x19,(*(ushort *)(iVar3 + 4) & 0xff) >> 4,0,cVar4);
      FUN_02053028(0x19,iVar6,1,cVar4);
      FUN_02052e50(0x19,0x89,0xc,10,cVar4);
      FUN_02053458(0x19,*(undefined1 *)
                         ((int)&DAT_02210648 + iVar7 + param_1 + 0x68),0,0xe,
                   cVar4);
      iVar7 = iVar7 + 1;
      cVar4 = cVar4 + 0x02;
      iVar6 = iVar6 + 0xc;
    } while (iVar7 < (int)(uint)(byte)(&DAT_02210678)[param_1]);
  }
  FUN_021d6f30(0x19,*(uint *)(&DAT_02210674 + param_1) >> 0x12,0,7,0x10,0);
  FUN_02052e50(0x19,0x83,0x1b,8,0x10);
  FUN_021d6f30(0x19,(*(uint *)(&DAT_02210674 + param_1) & 0x3ffff) >> 0xc,2,9,
               0x10,1);
  FUN_02052e50(0x19,0x83,0x1b,0xb,0x10);
  FUN_021d6f30(0x19,(*(uint *)(&DAT_02210674 + param_1) & 0xfff) >> 6,2,0xc,0x10
               ,1);
  return;
}
