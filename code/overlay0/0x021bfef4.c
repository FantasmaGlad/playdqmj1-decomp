#pragma pseudocode raw

bool FUN_021bfef4(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1 * 0x238 + DAT_0220a754;
  bVar2 = *(char *)(iVar1 + 0x234) != 0x00;
  if (bVar2) {
    *(undefined4 *)(iVar1 + 0x7c) = param_2;
    *(undefined4 *)(iVar1 + 0x80) = param_3;
    *(undefined4 *)(iVar1 + 0x84) = param_4;
  }
  return bVar2;
}
