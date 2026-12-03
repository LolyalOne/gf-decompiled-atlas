// Address:   0x00a482d1
// Name:      FUN_00a482d1
// Size:      310 bytes
// Signature: undefined FUN_00a482d1()
// Callers:   0x00a443c0 (FUN_00a443c0), 0x00a44c80 (FUN_00a44c80), 0x00a447f0 (FUN_00a447f0)


/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_00a482d1(undefined4 param_1,HWND param_2,_struct_1227 param_3,undefined4 param_4)

{
  char *pcVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 *in_ECX;
  LPCSTR lpWindowName;
  undefined1 local_20 [24];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0xa482dd;
  FUN_00a49f4e();
  local_8 = 0;
  *in_ECX = lapis::CTCPSecureConnection::vftable;
  FUN_004ffae0();
  local_8._0_1_ = 1;
  FUN_00a4961c();
  local_8._0_1_ = 2;
  FUN_00a4961c();
  FUN_004ffae0();
  in_ECX[3] = param_1;
  local_8 = CONCAT31(local_8._1_3_,4);
  ((_union_1226 *)(in_ECX + 0xe))->S_un_b = param_3;
  pcVar1 = inet_ntoa((in_addr)param_3);
  FUN_005000d0(pcVar1);
  *(undefined2 *)(in_ECX + 0xf) = (undefined2)param_4;
  in_ECX[0xa24] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0xa23] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[1] = 0;
  *(undefined2 *)(in_ECX + 0xa25) = 0;
  *(undefined2 *)((int)in_ECX + 0x2896) = 0;
  *(undefined2 *)(in_ECX + 0xa27) = 0;
  *(undefined2 *)((int)in_ECX + 0x289e) = 0;
  in_ECX[0xa28] = 0;
  in_ECX[0xa2b] = 0;
  in_ECX[0xa2c] = 0;
  if (DAT_00d7bd8c == '\0') {
    FUN_00a47ea1();
  }
  if ((uint)in_ECX[0xc] < 0x10) {
    lpWindowName = (LPCSTR)(in_ECX + 7);
  }
  else {
    lpWindowName = (LPCSTR)in_ECX[7];
  }
  pHVar2 = CreateWindowExA(0,"Lapis Network Class",lpWindowName,0,-0x80000000,-0x80000000,0,0,
                           param_2,(HMENU)0x0,(HINSTANCE)in_ECX[3],in_ECX);
  in_ECX[4] = pHVar2;
  iVar3 = FUN_00a495e7(&param_4);
  if (iVar3 == 0) {
    FUN_00a49c7b(local_20,&param_4);
  }
  return;
}

