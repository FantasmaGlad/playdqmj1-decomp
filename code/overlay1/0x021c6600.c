#pragma pseudocode raw

void FUN_021c6600(uint param_1,short param_2,undefined4 param_3,
                 undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x26c;
  if ((param_1 & 3) == 3) {
    (&DAT_0221bcd8)[iVar2] = 1;
    *(short *)(&DAT_0221bcda + iVar2) = param_2;
  }
  else {
    (&DAT_0221bcd8)[iVar2] = 0;
    *(short *)(&DAT_0221bcda + iVar2) = param_2 + -0x25;
  }
  *(undefined4 *)(&DAT_0221bcdc + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bce0 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bce4 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bce8 + iVar2) = 0;
  iVar1 = FUN_021c76b8(&DAT_0221bcf4 + iVar2);
  if (iVar1 == 0) {
    return;
  }
  (&DAT_0221bcec)[param_1 * 0x9b] = 1;
  (&DAT_0221bcf0)[param_1 * 0x9b] = 1;
  *(undefined4 *)(&DAT_0221beb4 + iVar2) = param_3;
  *(undefined4 *)(&DAT_0221beb8 + iVar2) = param_4;
  *(undefined4 *)(&DAT_0221bebc + iVar2) = param_5;
  (&DAT_0221bec0)[param_1 * 0x9b] = param_6;
  *(undefined4 *)(&DAT_0221bec4 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bec8 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221becc + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bed0 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bed4 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bed8 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bedc + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bee0 + iVar2) = param_3;
  *(undefined4 *)(&DAT_0221bee4 + iVar2) = param_4;
  *(undefined4 *)(&DAT_0221bee8 + iVar2) = param_5;
  *(undefined4 *)(&DAT_0221beec + iVar2) = param_3;
  *(undefined4 *)(&DAT_0221bef0 + iVar2) = param_4;
  *(undefined4 *)(&DAT_0221bef4 + iVar2) = param_5;
  *(undefined4 *)(&DAT_0221bef8 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221befc + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bf00 + iVar2) = param_3;
  *(undefined4 *)(&DAT_0221bf04 + iVar2) = param_4;
  *(undefined4 *)(&DAT_0221bf08 + iVar2) = param_5;
  *(undefined4 *)(&DAT_0221bf0c + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bf10 + iVar2) = param_6;
  *(undefined4 *)(&DAT_0221bf14 + iVar2) = param_6;
  *(undefined4 *)(&DAT_0221bf18 + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bf1c + iVar2) = 0;
  *(undefined4 *)(&DAT_0221bf20 + iVar2) = param_6;
  *(undefined4 *)(&DAT_0221bf24 + iVar2) = 0;
  (&DAT_0221bf28)[iVar2] = 0;
  *(undefined4 *)(&DAT_0221bf2c + iVar2) = 0;
  (&DAT_0221bf30)[iVar2] = 0;
  *(undefined2 *)(&DAT_0221bf32 + iVar2) = 0;
  FUN_02036c24(&DAT_0221bcf4 + iVar2,param_3,param_4,param_5);
  *(undefined4 *)(&DAT_0221be74 + iVar2) = param_3;
  *(undefined4 *)(&DAT_0221be78 + iVar2) = param_4;
  *(undefined4 *)(&DAT_0221be7c + iVar2) = param_5;
  FUN_02036c80(&DAT_0221bcf4 + iVar2,param_6,0);
  return;
}
