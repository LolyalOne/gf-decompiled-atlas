// Address:   0x00a47ea1
// Name:      FUN_00a47ea1
// Size:      68 bytes
// Signature: undefined FUN_00a47ea1()
// Callers:   0x00a482d1 (FUN_00a482d1)


bool FUN_00a47ea1(void)

{
  ATOM AVar1;
  int in_ECX;
  WNDCLASSA local_2c;
  
  local_2c.hInstance = *(HINSTANCE *)(in_ECX + 0xc);
  local_2c.style = 0;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.hIcon = (HICON)0x0;
  local_2c.hCursor = (HCURSOR)0x0;
  local_2c.hbrBackground = (HBRUSH)0x0;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  local_2c.lpfnWndProc = FUN_00a47d45;
  local_2c.lpszClassName = "Lapis Network Class";
  AVar1 = RegisterClassA(&local_2c);
  return AVar1 != 0;
}

