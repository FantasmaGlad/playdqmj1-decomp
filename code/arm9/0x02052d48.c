#pragma pseudocode raw

void FUN_02052d48(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,byte param_5,byte param_6)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char local_34;
  char local_33;
  char local_32;
  undefined1 local_31;
  char local_2c;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  pcVar2 = (char *)FUN_02052294();
  if (*pcVar2 == 0x00) {
    FUN_02008db0();
  }
  if (pcVar2[1] == 0x02) {
    iVar6 = 2;
  }
  else {
    iVar6 = 1;
  }
  uVar1 = *(ushort *)(pcVar2 + 2);
  iVar5 = *(int *)(pcVar2 + 0xc);
  iVar3 = FUN_020273e8((int)(short)(ushort)param_6 *
                       (int)(short)(ushort)(byte)pcVar2[6],iVar6);
  uVar4 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  FUN_0200956c(0,&local_34,0xc);
  local_34 = pcVar2[4] + param_5;
  local_33 = pcVar2[5] + param_6;
  local_32 = pcVar2[6] - param_5;
  local_31 = FUN_020273e8((uint)(byte)pcVar2[7] * iVar6 - (uint)param_6,iVar6);
  local_2c = pcVar2[1];
  FUN_02042f48(((uint)param_5 + iVar3) * iVar6 * 0x20 + iVar5);
  FUN_02042f64(*(undefined4 *)(pcVar2 + 0x10));
  FUN_02042f80(((uint)param_5 + iVar3) * iVar6 + (uint)uVar1 & 0xffff);
  FUN_0205244c(&local_34,param_3,param_4);
  FUN_02046fd8(uVar4);
  return;
}
