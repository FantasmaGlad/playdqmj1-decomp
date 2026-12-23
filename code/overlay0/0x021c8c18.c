#pragma pseudocode raw

void FUN_021c8c18(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_021c8bd0();
  if (iVar1 == 0x150) {
    iVar1 = 0x17;
  }
  else if (iVar1 == 0x151) {
    iVar1 = 0x18;
  }
  else if (iVar1 == 0x152) {
    iVar1 = 0x19;
  }
  else if (iVar1 == 0x153) {
    iVar1 = 0x1a;
  }
  else if (iVar1 == 0x154) {
    iVar1 = 0x1b;
  }
  else if (iVar1 == 0x155) {
    iVar1 = 0x1c;
  }
  else if (iVar1 == 0x156) {
    iVar1 = 0x1d;
  }
  else if (iVar1 == 0x157) {
    iVar1 = 0x1e;
  }
  else if (iVar1 == 0x158) {
    iVar1 = 0x22;
  }
  else if (iVar1 == 0xae) {
    iVar1 = 0x21;
  }
  uVar2 = FUN_02026ccc(iVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar1) =
       *(int *)(param_1 + 0x470 + iVar1) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
