#pragma pseudocode raw

void FUN_02052a40(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,ushort param_5)

{
  int iVar1;
  ushort uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  ushort local_2c;
  char local_28;
  undefined4 uStack_24;
  
  uStack_24 = param_4;
  pcVar3 = (char *)FUN_02052294();
  if (*pcVar3 == 0x00) {
    FUN_02008db0();
  }
  uVar2 = *(ushort *)(pcVar3 + 2);
  iVar6 = *(int *)(pcVar3 + 0xc);
  if (pcVar3[1] == 0x02) {
    iVar1 = (uint)param_5 << 6;
    uVar5 = (uint)param_5 << 1;
  }
  else {
    uVar5 = (uint)param_5;
    iVar1 = uVar5 << 5;
  }
  uVar4 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  FUN_0200956c(0,&local_30,0xc);
  FUN_02042f48(iVar6 + iVar1);
  FUN_02042f64(*(undefined4 *)(pcVar3 + 0x10));
  FUN_02042f80(uVar2 + uVar5 & 0xffff);
  local_30 = pcVar3[4];
  local_2f = pcVar3[5];
  local_2e = pcVar3[6];
  local_2d = pcVar3[7];
  local_2c = param_5;
  local_28 = pcVar3[1];
  FUN_0205244c(&local_30,param_3,param_4);
  FUN_02046fd8(uVar4);
  return;
}
