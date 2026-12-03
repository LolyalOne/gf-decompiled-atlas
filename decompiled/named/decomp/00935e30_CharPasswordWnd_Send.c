// Address:   0x00935e30
// Name:      FUN_00935e30
// Size:      259 bytes
// Signature: undefined FUN_00935e30()
// Callers:   (none / indirect)


undefined4 FUN_00935e30(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = FUN_009c0090(param_1);
  if (cVar1 != '\0') {
    FUN_006d36d0(in_ECX[1],6,0x29e4,"..\\CharPasswordWnd.cpp");
    FUN_006d36d0(in_ECX[1],0x238c,0x127,"..\\CharPasswordWnd.cpp");
    FUN_006e3de0(in_ECX + 0x2b,8000,"..\\CharPasswordWnd.cpp");
    FUN_0070b390(in_ECX + 0x29,1000,"..\\CharPasswordWnd.cpp");
    FUN_006e3de0(in_ECX + 0x2a,0x238c,"..\\CharPasswordWnd.cpp");
    FUN_006d6e20(in_ECX + 0x30,9,"..\\CharPasswordWnd.cpp");
    *(undefined4 *)(in_ECX[0x29] + 0xa0) = 6;
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x20);
    if (cVar1 != '\0') {
      FUN_009c4ca0(1);
    }
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x2000);
    if (cVar1 != '\0') {
      FUN_009c4ca0(1);
    }
    (**(code **)(*in_ECX + 0x5c))(0);
    *(undefined1 *)((int)in_ECX + 0xd) = 1;
  }
  return 1;
}

