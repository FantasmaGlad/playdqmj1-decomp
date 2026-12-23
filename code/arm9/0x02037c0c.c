#pragma pseudocode raw

int FUN_02037c0c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,
                int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 auStack_40 [4];
  undefined1 auStack_30 [16];
  
  auStack_40[0] = DAT_0206ddc8;
  auStack_40[1] = DAT_0206ddcc;
  auStack_40[2] = DAT_0206ddd0;
  auStack_40[3] = DAT_0206ddd4;
  iVar5 = 0;
  FUN_0201d200(auStack_30,&s_020776ec,param_3,auStack_40[param_4]);
  iVar1 = FUN_0203890c(param_1,auStack_30);
  if (-1 < iVar1) {
    uVar2 = FUN_020389b0(param_1,iVar1);
    iVar3 = FUN_0204177c(uVar2,4);
    if (iVar3 != 0) {
      uVar4 = FUN_02038964(param_1,iVar1);
      FUN_02009750(uVar4,iVar3,uVar2);
      if (param_4 == 1) {
        iVar5 = FUN_02039130(param_2 + 100,iVar3);
      }
      else if (param_4 == 2) {
        iVar5 = FUN_02039130(param_2 + 0x68,iVar3);
      }
      else if (param_4 == 3) {
        iVar5 = FUN_02039130(param_2 + 0x6c,iVar3);
      }
      else if (param_4 == 0) {
        if (param_5 == 0) {
          iVar5 = FUN_02038d80(param_2 + 0xc,iVar3);
        }
        else {
          iVar5 = FUN_02038d24();
        }
        *(char *)(param_2 + 4) = (char)param_5;
      }
      if (iVar5 != 0) {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1 << (param_4 & 0xff);
      }
    }
  }
  return iVar5;
}
