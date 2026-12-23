#pragma pseudocode raw

int FUN_021d3024(undefined4 param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  
  iVar3 = FUN_021d2e78();
  iVar7 = 0;
  uVar8 = (uint)DAT_02099f30;
  iVar9 = 0;
  iVar11 = -1;
  uVar10 = 0xff;
  if (uVar8 != 0) {
    do {
      iVar4 = FUN_0203b95c(iVar7);
      if (iVar4 != 0) {
        uVar5 = (uint)*(ushort *)(iVar4 + 0x80);
        if (uVar5 != 0) {
          uVar1 = *(ushort *)(iVar4 + 0x82);
          if (iVar3 < 0) {
            *(ushort *)(iVar4 + 0x80) = uVar1;
          }
          else {
            uVar6 = uVar5 + iVar3;
            if ((int)(uint)uVar1 <= (int)(uVar5 + iVar3)) {
              uVar6 = (uint)uVar1;
            }
            *(short *)(iVar4 + 0x80) = (short)uVar6;
          }
        }
        if (uVar5 < *(ushort *)(iVar4 + 0x80)) {
          iVar9 = iVar9 + 1;
          iVar11 = iVar7;
        }
      }
      uVar10 = (undefined1)iVar11;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar8);
  }
  if (iVar9 == 0) {
    iVar11 = 0;
  }
  else if (iVar9 == 1) {
    iVar11 = 2;
    DAT_022102b4 = uVar10;
  }
  else {
    iVar11 = 3;
  }
  iVar3 = FUN_0203b95c((int)DAT_022102ac);
  sVar2 = FUN_021d73fc(param_1,iVar3);
  *(short *)(iVar3 + 0x84) = *(short *)(iVar3 + 0x84) - sVar2;
  if (param_2 != 0) {
    if (iVar11 == 0) {
      FUN_02054dc0(0x3a);
    }
    else {
      FUN_020425cc(0x25);
      FUN_021d3c8c();
    }
  }
  return iVar11;
}
