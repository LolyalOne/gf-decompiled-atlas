// 004dd140 default_vfunc size=285

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dd140(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 auStack_32c [20];
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 auStack_2d4 [39];
  
  pcVar2 = (code *)func_0x004e2525();
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  func_0x004e66a6();
  func_0x004dce68();
  if ((DAT_00d39a90 & 1) != 0) {
    func_0x004e66a6(10);
  }
  iVar1 = func_0x004e64e9();
  if (iVar1 != 0) {
    func_0x004e64f6(0x16);
  }
  if ((DAT_00d39a90 & 2) != 0) {
    auStack_2d4[0] = 0x10001;
    func_0x004dbd40(auStack_32c,0,0x50);
    puStack_2dc = auStack_32c;
    puStack_2d8 = auStack_2d4;
    auStack_32c[0] = 0x40000015;
    SetUnhandledExceptionFilter(0);
    UnhandledExceptionFilter(&puStack_2dc);
  }
  func_0x004e0917(3);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


