#pragma pseudocode raw

void FUN_02052ed8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 byte param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  pcVar5 = (char *)FUN_02052294();
  if (*pcVar5 == 0x00) {
    FUN_02008db0();
  }
  iVar6 = FUN_02046e8c(param_3);
  if (iVar6 == 0) {
    return;
  }
  uVar3 = *(ushort *)(pcVar5 + 2);
  if (pcVar5[1] == 0x02) {
    iVar6 = 2;
  }
  else {
    iVar6 = 1;
  }
  iVar9 = *(int *)(pcVar5 + 0xc);
  iVar7 = FUN_020273e8((int)(short)(ushort)param_5 *
                       (int)(short)(ushort)(byte)pcVar5[6],iVar6);
  uVar8 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  FUN_02042f48((param_4 + iVar7) * iVar6 * 0x20 + iVar9);
  FUN_02042f64(*(undefined4 *)(pcVar5 + 0x10));
  FUN_02042f80((param_4 + iVar7) * iVar6 + (uint)uVar3 & 0xffff);
  bVar1 = pcVar5[4];
  bVar2 = pcVar5[5];
  uVar10 = (uint)(byte)pcVar5[6] - param_4 & 0xff;
  uVar4 = FUN_020273e8((uint)(byte)pcVar5[7] * iVar6 - (uint)param_5,iVar6);
  FUN_02046ec8(param_3,uVar10);
  FUN_020432c4((uint)bVar1 + param_4 & 0xff,(uint)bVar2 + (uint)param_5 & 0xff,
               uVar10,uVar4);
  FUN_02043b5c(param_3,uVar10,uVar4,0);
  FUN_02046fd8(uVar8);
  return;
}
