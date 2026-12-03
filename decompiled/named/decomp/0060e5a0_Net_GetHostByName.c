// Address:   0x0060e5a0
// Name:      FUN_0060e5a0
// Size:      105 bytes
// Signature: undefined FUN_0060e5a0()
// Callers:   0x0060e9e0 (FUN_0060e9e0)


void FUN_0060e5a0(void)

{
  char cVar1;
  char *pcVar2;
  hostent *phVar3;
  char *pcVar4;
  in_addr local_10 [3];
  
  pcVar2 = DAT_00d760a0;
  if (DAT_00d760b4 < 0x10) {
    pcVar2 = (char *)&DAT_00d760a0;
  }
  phVar3 = gethostbyname(pcVar2);
  if (phVar3 != (hostent *)0x0) {
    _memcpy(local_10,*phVar3->h_addr_list,(int)phVar3->h_length);
    pcVar4 = inet_ntoa(local_10[0]);
    pcVar2 = pcVar4;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar2 - (int)(pcVar4 + 1));
  }
  return;
}

