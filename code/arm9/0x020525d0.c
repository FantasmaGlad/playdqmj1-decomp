#pragma pseudocode raw

void FUN_020525d0(int param_1,undefined4 param_2,undefined4 param_3,char param_4
                 ,char param_5,undefined1 param_6,undefined2 param_7,
                 byte param_8,byte param_9,char param_10)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_18;
  
  pcVar1 = (char *)FUN_02052294();
  if (*pcVar1 == 0x00) {
    pcVar1[1] = param_10;
    *(undefined4 *)(pcVar1 + 0x10) = param_3;
    pcVar1[4] = param_4;
    pcVar1[5] = param_5;
    pcVar1[6] = param_8;
    iVar3 = 1;
    pcVar1[7] = param_9;
    *pcVar1 = 0x01;
    if (pcVar1[1] == 0x02) {
      iVar3 = 2;
    }
    iVar3 = iVar3 * (int)(short)(ushort)param_8 * (int)(short)(ushort)param_9;
    *(undefined4 *)(pcVar1 + 0xc) = *(undefined4 *)(param_1 + 0x2d0);
    *(undefined2 *)(pcVar1 + 2) = *(undefined2 *)(param_1 + 0x2d8);
    *(int *)(pcVar1 + 8) = iVar3;
    *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + iVar3 * 0x20;
    *(short *)(param_1 + 0x2d8) = *(short *)(param_1 + 0x2d8) + (short)iVar3;
    if (0x3ff < *(ushort *)(param_1 + 0x2d8)) {
      FUN_02008db0();
    }
  }
  uVar2 = FUN_02046fd8(*(undefined4 *)(param_1 + 0x2dc));
  FUN_0200956c(0,&local_20,0xc);
  FUN_02042f48(*(undefined4 *)(pcVar1 + 0xc));
  FUN_02042f64(*(undefined4 *)(pcVar1 + 0x10));
  FUN_02042f80(*(undefined2 *)(pcVar1 + 2));
  local_20 = pcVar1[4];
  local_1f = pcVar1[5];
  local_1e = pcVar1[6];
  local_1d = pcVar1[7];
  local_18 = pcVar1[1];
  FUN_0205244c(&local_20,param_6,param_7);
  FUN_02046fd8(uVar2);
  return;
}
