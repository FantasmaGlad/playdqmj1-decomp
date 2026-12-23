#pragma pseudocode raw

undefined4 FUN_021d1dc0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  uVar1 = FUN_0218ed6c();
  iVar2 = FUN_0203b95c();
  switch(param_1) {
  case 0:
    FUN_02052b24(0x13,0x91,2,0);
    break;
  case 1:
    FUN_02067820(0,iVar2,*(undefined2 *)(iVar2 + 0xc));
    FUN_02067994(DAT_022102b5);
    FUN_02052b24(0x13,0x91,4,0);
    break;
  case 2:
    uVar1 = FUN_0203b95c((int)DAT_022102b4);
    iVar2 = FUN_0203b95c((int)DAT_022102b4);
    FUN_0206774c(0,0,uVar1,*(undefined2 *)(iVar2 + 0xc));
    FUN_02052b24(0x13,0x91,6,0);
    break;
  case 3:
    uVar3 = FUN_0203b95c(uVar1);
    iVar2 = FUN_0203b95c(uVar1);
    FUN_0206774c(1,0,uVar3,*(undefined2 *)(iVar2 + 0xc));
    FUN_02052b24(0x13,0x91,6,0);
    break;
  case 4:
    FUN_02067820(0,iVar2,*(undefined2 *)(iVar2 + 0xc));
    FUN_02067994(DAT_022102b5);
    FUN_02052b24(0x13,0x91,7,0);
    break;
  case 5:
    uVar1 = FUN_0203b95c((int)DAT_022102b4);
    iVar2 = FUN_0203b95c((int)DAT_022102b4);
    FUN_0206774c(0,0,uVar1,*(undefined2 *)(iVar2 + 0xc));
    FUN_02052e50(0x13,0x91,9,0,0);
    break;
  case 6:
    FUN_02052b24(0x13,0x91,10,0);
    break;
  case 7:
    uVar1 = FUN_0203b95c((int)DAT_022102b4);
    iVar2 = FUN_0203b95c((int)DAT_022102b4);
    FUN_0206774c(0,0,uVar1,*(undefined2 *)(iVar2 + 0xc));
    FUN_02052b24(0x13,0x91,0xf,0);
    break;
  case 8:
    uVar1 = FUN_0203b95c((int)DAT_022102b4);
    iVar2 = FUN_0203b95c((int)DAT_022102b4);
    FUN_0206774c(0,0,uVar1,*(undefined2 *)(iVar2 + 0xc));
    FUN_02052b24(0x13,0x91,0x10,0);
    break;
  case 9:
    goto LAB_021d2034;
  case 10:
    goto LAB_021d2034;
  case 0xb:
LAB_021d2034:
    FUN_02052b24(0x13,0x91,0x13,0);
    break;
  case 0xc:
    FUN_02052b24(0x13,0x91,0x15,0);
    break;
  case 0xd:
    if (DAT_022102b5 == -0x38) {
      FUN_02052b24(0x13,0x91,0x18,0);
    }
    else {
      FUN_02067820(2,&DAT_02099e04,0);
      FUN_02067994(DAT_022102b5);
      FUN_02052b24(0x13,0x91,0x14,0);
    }
    break;
  case 0xe:
    FUN_02052b24(0x13,0x91,0x16,0);
    break;
  case 0xf:
    FUN_02052b24(0x13,0x91,0x17,0);
    break;
  case 0x10:
    uVar1 = FUN_0203b95c((int)DAT_022102b4);
    iVar2 = FUN_0203b95c((int)DAT_022102b4);
    FUN_0206774c(0,0,uVar1,*(undefined2 *)(iVar2 + 0xc));
    FUN_02052b24(0x13,0x91,0x1f,0);
    break;
  default:
    uVar4 = 0;
  }
  return uVar4;
}
