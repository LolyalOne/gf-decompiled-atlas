// Address:   0x00617a50
// Name:      FUN_00617a50
// Size:      52 bytes
// Signature: undefined FUN_00617a50()
// Callers:   0x006168d0 (FUN_006168d0), 0x00616ce0 (FUN_00616ce0), 0x00705820 (FUN_00705820), 0x0072acf0 (FUN_0072acf0), 0x00748e50 (FUN_00748e50), 0x00782eb0 (FUN_00782eb0), 0x007a2f70 (FUN_007a2f70), 0x007f4980 (FUN_007f4980), 0x007f6d10 (FUN_007f6d10), 0x007f7890 (FUN_007f7890), 0x00814c00 (FUN_00814c00), 0x0082a740 (FUN_0082a740), 0x008498a0 (FUN_008498a0), 0x008e91a0 (FUN_008e91a0), 0x0091a5a0 (FUN_0091a5a0), 0x0097dfe0 (FUN_0097dfe0), 0x009b2790 (FUN_009b2790), 0x00a1a7d0 (FUN_00a1a7d0), 0x00707250 (FUN_00707250), 0x007992c0 (FUN_007992c0), 0x009a9c69


bool FUN_00617a50(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),param_2,(int)pcVar2 - (int)(param_2 + 1));
  return iVar3 != 0;
}

