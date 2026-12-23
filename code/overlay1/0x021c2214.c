#pragma pseudocode raw

void FUN_021c2214(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  uVar2 = FUN_02035d68(0x180);
  FUN_02042ed8(0,uVar2,0x6000000,&DAT_0209bdd0,0x180,DAT_0221d3d6,0x100);
  iVar3 = FUN_02046fb8();
  *(undefined1 *)(iVar3 + 0xf7) = 1;
  FUN_020466e0(0,0x6000800,&DAT_0209b5d0,DAT_0221d3d0);
  FUN_020469ac(0,0,0,DAT_0221d3d1);
  FUN_02043590(DAT_0221d3d6,0);
  FUN_02043590(DAT_0221d3d5,1);
  FUN_02043590(DAT_0221d3d4,2);
  FUN_02043590(DAT_0221d3d3,3);
  FUN_02043590(DAT_0221d3d2,4);
  FUN_02043590(DAT_0221d3d1,5);
  FUN_02043590(DAT_0221d3d0,6);
  FUN_02043cd4(0x14,2,2);
  FUN_02035d68(0x150);
  FUN_02042f48();
  FUN_02043cd4(10,3,0);
  iVar3 = FUN_02046fb8();
  iVar4 = 0;
  if (DAT_0221e405 != 0) {
    sVar5 = 0x150;
    do {
      FUN_02035d68(sVar5);
      FUN_02042f48();
      FUN_0203589c((uint)DAT_0221e403 + iVar4 & 0xffff,0);
      uVar1 = FUN_02047280(*(undefined1 *)(iVar3 + 0x6a));
      *(undefined1 *)(iVar3 + 0x6a) = uVar1;
      FUN_020437e0(1,0,0,0x10,1,0);
      iVar4 = iVar4 + 1;
      sVar5 = sVar5 + 0x10;
    } while (iVar4 < (int)(uint)DAT_0221e405);
  }
  FUN_02035d68(0x180);
  FUN_02042f48();
  return;
}
