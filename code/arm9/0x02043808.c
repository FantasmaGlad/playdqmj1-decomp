#pragma pseudocode raw

void FUN_02043808(byte param_1,byte param_2,undefined2 param_3,byte param_4,
                 byte param_5,undefined2 param_6,byte param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = (byte *)FUN_02046fb8();
  iVar3 = FUN_0203e5b0();
  *pbVar2 = param_1;
  pbVar2[1] = param_2;
  *(undefined2 *)(pbVar2 + 2) = param_3;
  pbVar2[0x28] = param_4;
  pbVar2[0x29] = param_5;
  pbVar2[0x31] = param_7;
  switch(param_7) {
  case 0:
    *(undefined **)(pbVar2 + 4) = &DAT_0206e234;
    *(undefined **)(pbVar2 + 8) = &DAT_0206e234;
    break;
  case 1:
    *(undefined **)(pbVar2 + 4) = &DAT_0206fc34;
    *(undefined **)(pbVar2 + 8) = &DAT_0206fc34;
    break;
  case 2:
    goto LAB_02043888;
  case 3:
LAB_02043888:
    *(undefined **)(pbVar2 + 4) = &DAT_02071634;
    *(undefined **)(pbVar2 + 8) = &DAT_02071634;
  }
  bVar1 = pbVar2[0x2f];
  pbVar2[0x2f] = bVar1 | 0x40;
  pbVar2[0x2f] = bVar1 & 0xf9 | 0x40;
  pbVar2[0x2f] = bVar1 & 0xe1 | 0x40;
  pbVar2[0x2f] = bVar1 & 0x41 | 0x40;
  bVar1 = (&DAT_02074a3b)[iVar3];
  pbVar2[0x30] = pbVar2[0x30] & 0xfc;
  pbVar2[0x30] = 0;
  pbVar2[0x34] = 0;
  pbVar2[0x3a] = 0;
  pbVar2[0x3b] = 0;
  pbVar2[0x3c] = 0;
  pbVar2[0x3d] = 0;
  pbVar2[0x3e] = 0;
  pbVar2[0x3f] = 0;
  pbVar2[0x32] = 0x40;
  pbVar2[0x33] = 0;
  pbVar2[0x2a] = bVar1;
  *(undefined4 *)(pbVar2 + 0x20) =
       *(undefined4 *)
        (*(int *)(*(int *)(&DAT_0206dff8 + (uint)*pbVar2 * 4) +
                 (uint)pbVar2[1] * 4) + (uint)*(ushort *)(pbVar2 + 2) * 4);
  FUN_02043ce8(pbVar2[0x28],pbVar2[0x29],param_6,pbVar2[0x31]);
  FUN_020650a0(pbVar2);
  pbVar2[0xf8] = 0;
  pbVar2[0xf9] = 0;
  pbVar2[0x2f] = pbVar2[0x2f] & 0xfe | 1;
  FUN_02042b64();
  return;
}
