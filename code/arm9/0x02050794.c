#pragma pseudocode raw

void FUN_02050794(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_020508c8();
  DAT_0216e3d9 = FUN_02046e8c();
  iVar1 = DAT_0216e3da - 1;
  if (iVar1 < (int)(uint)DAT_0216e3d9) {
    DAT_0216e3d9 = (byte)iVar1;
  }
  FUN_0205376c(&DAT_0216ede0,&DAT_0216ee30,&DAT_0216ee14,(uint)DAT_0216e3da,
               in_r3);
  return;
}
