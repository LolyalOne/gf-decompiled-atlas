// 00bbfb60 timer_b size=5

undefined4 thunk_FUN_00bbfac0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 uStack00000038;
  
  func_0x004f8e00();
  func_0x00bbfb70();
  GlobalMemoryStatus(&param_1);
  func_0x004f8e00();
  func_0x00bbf8d0((int)&param_1 + 4,0x20,0);
  uVar1 = GetCurrentProcessId();
  param_1 = CONCAT44(param_1._4_4_,uVar1);
  func_0x004f8e00();
  param_1 = 0x3ff0000000000000;
  func_0x00bbf8d0(&param_2);
  param_1 = CONCAT44(0xbbfb39,(undefined4)param_1);
  func_0x004f8e00();
  param_2 = 0x4040000000000000;
  param_1 = CONCAT44(0x20,&uStack00000038);
  func_0x00bbf8d0();
  return 1;
}


