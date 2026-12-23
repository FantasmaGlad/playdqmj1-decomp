#pragma pseudocode raw

bool FUN_021b0664(int param_1)

{
  char local_18;
  char local_17;
  undefined1 auStack_16 [22];
  
  if (param_1 == -1) {
    param_1 = (int)DAT_02201754;
  }
  else {
    DAT_02201754 = (char)param_1;
  }
  FUN_021ac73c(param_1,&local_17,&local_18);
  FUN_0201d200(auStack_16,&s_021e0c50,(int)local_17,(int)local_18);
  DAT_021fffbc = FUN_0203ab78(auStack_16,0xffffffff);
  return DAT_021fffbc != 0;
}
