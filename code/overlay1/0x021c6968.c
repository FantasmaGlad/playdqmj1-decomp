#pragma pseudocode raw

void FUN_021c6968(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[iVar1] != 0x00) {
    return;
  }
  if ((&DAT_0221bcec)[param_1 * 0x9b] == 0) {
    return;
  }
  *(undefined4 *)(&DAT_0221bcdc + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bce0 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bce4 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bce8 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bec4 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bed0 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bedc + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bf0c + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bf24 + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bf2c + iVar1) = 0;
  *(undefined4 *)(&DAT_0221bec4 + iVar1) = 1;
  *(undefined4 *)(&DAT_0221becc + iVar1) =
       *(undefined4 *)(&DAT_0221bec8 + iVar1);
  *(undefined4 *)(&DAT_0221bec8 + iVar1) = param_2;
  switch(param_2) {
  case 0:
    FUN_021c6f04(param_1,0,0,&DAT_0221becc,param_4);
    return;
  case 1:
    FUN_021c6f04(param_1,1,0,&DAT_0221becc,param_4);
    *(undefined2 *)(&DAT_0221bf32 + iVar1) = 0;
    *(undefined4 *)(&DAT_0221bf34 + iVar1) =
         *(undefined4 *)(&DAT_0221bd64 + iVar1);
    *(undefined4 *)(&DAT_0221bf38 + iVar1) =
         *(undefined4 *)(&DAT_0221bd68 + iVar1);
    *(undefined4 *)(&DAT_0221bf3c + iVar1) =
         *(undefined4 *)(&DAT_0221bd6c + iVar1);
    return;
  case 2:
    FUN_021c6f04(param_1,3,0,&DAT_0221becc,param_4);
    return;
  case 3:
    FUN_021c6f04(param_1,2,0,&DAT_0221becc,param_4);
    return;
  case 4:
    FUN_021c6f04(param_1,2,0,&DAT_0221becc,param_4);
    return;
  case 5:
    FUN_021c6f04(param_1,4,0,&DAT_0221becc,param_4);
    return;
  case 6:
    *(undefined4 *)(&DAT_0221bf24 + iVar1) = 1;
    (&DAT_0221bf28)[iVar1] = 0x1f;
    return;
  case 7:
    FUN_021c6f04(param_1,0,0,&DAT_0221becc,param_4);
    *(undefined4 *)(&DAT_0221bf2c + iVar1) = 1;
    (&DAT_0221bf30)[iVar1] = 0;
    return;
  default:
    return;
  }
}
