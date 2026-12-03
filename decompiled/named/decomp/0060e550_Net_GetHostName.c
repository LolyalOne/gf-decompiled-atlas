// Address:   0x0060e550
// Name:      FUN_0060e550
// Size:      80 bytes
// Signature: undefined FUN_0060e550()
// Callers:   0x0060e9e0 (FUN_0060e9e0)


void FUN_0060e550(void)

{
  char cVar1;
  char *pcVar2;
  char local_84 [128];
  
  local_84[0] = '\0';
  _memset(local_84 + 1,0,0x7f);
  gethostname(local_84,0x80);
  pcVar2 = local_84;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_84,(int)pcVar2 - (int)(local_84 + 1));
  return;
}

