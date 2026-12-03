// Address:   0x005e4230
// Name:      FUN_005e4230
// Size:      141 bytes
// Signature: undefined FUN_005e4230()
// Callers:   0x005e42c0 (FUN_005e42c0)


void FUN_005e4230(void)

{
  char *pcVar1;
  void *in_ECX;
  
  *(undefined4 *)((int)in_ECX + 0x120) = 0;
  _memset(in_ECX,0,0x104);
  *(undefined4 *)((int)in_ECX + 0x104) = 0;
  *(undefined4 *)((int)in_ECX + 0x108) = 0;
  *(undefined4 *)((int)in_ECX + 0x10c) = 0;
  *(undefined4 *)((int)in_ECX + 0x110) = 0;
  *(undefined4 *)((int)in_ECX + 0x114) = 0;
  *(undefined4 *)((int)in_ECX + 0x118) = 0;
  pcVar1 = (char *)((int)in_ECX + 0x104);
  pcVar1[0] = 'P';
  pcVar1[1] = 'a';
  pcVar1[2] = 'c';
  pcVar1[3] = 'k';
  pcVar1 = (char *)((int)in_ECX + 0x108);
  pcVar1[0] = 'V';
  pcVar1[1] = 'e';
  pcVar1[2] = 'r';
  pcVar1[3] = '0';
  *(undefined4 *)((int)in_ECX + 0x10c) = 0x31;
  *(undefined4 *)((int)in_ECX + 0x110) = 0;
  *(undefined4 *)((int)in_ECX + 0x114) = 0x40280000;
  *(undefined4 *)((int)in_ECX + 0x118) = 0x9999999a;
  return;
}

