// Address:   0x00a48af1
// Name:      FUN_00a48af1
// Size:      407 bytes
// Signature: undefined FUN_00a48af1()
// Callers:   0x00c1ff20 (Unwind@00c1ff20), 0x00c1ffa0 (Unwind@00c1ffa0), 0x00c1fff0 (Unwind@00c1fff0), 0x00a446f0 (FUN_00a446f0), 0x00a44c50 (FUN_00a44c50), 0x00a44f80 (FUN_00a44f80), 0x00a49ef6 (FUN_00a49ef6)


/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_00a48af1(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined1 local_2c [8];
  undefined1 local_24 [16];
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  *in_ECX = lapis::CTCPSecureConnection::vftable;
  local_8 = 4;
  FUN_00bbef80();
  if (in_ECX[0x12] != 0) {
    FUN_00bbe2c0(in_ECX[0x12]);
    in_ECX[0x12] = 0;
  }
  if (in_ECX[0x13] != 0) {
    FUN_00401430(in_ECX[0x13]);
    in_ECX[0x13] = 0;
  }
  FUN_00a24722(*(undefined4 *)in_ECX[0xa1e],in_ECX + 0xa1d);
  while( true ) {
    FUN_00a24722(in_ECX[0xa1e],in_ECX + 0xa1d);
    cVar2 = FUN_00a48f4b(local_24);
    if (cVar2 != '\0') break;
    piVar3 = (int *)FUN_00a491a4();
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_00a491a4();
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      puVar4 = (undefined4 *)FUN_00a491a4();
      *puVar4 = 0;
    }
    FUN_00a48f72();
  }
  FUN_00a492a0();
  FUN_00a24722(*(undefined4 *)in_ECX[0xa21],in_ECX + 0xa20);
  do {
    FUN_00a24722(in_ECX[0xa21],in_ECX + 0xa20);
    cVar2 = FUN_00a48f4b(local_2c);
    if (cVar2 != '\0') {
      FUN_00a492a0();
      FUN_00a48632();
      DestroyWindow((HWND)in_ECX[4]);
      *(undefined1 *)(in_ECX + 2) = 0;
      FUN_00a49e7d(local_14);
      FUN_00403ea0(1,0);
      FUN_00a49334();
      FUN_00a49334();
      FUN_00403ea0(1,0);
      local_8 = 0xffffffff;
      FUN_00a49f5b();
      return;
    }
    piVar3 = (int *)FUN_00a491a4();
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_00a491a4();
      local_14[0] = *piVar3;
      if (local_14[0] != 0) {
        FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_14[0]);
      }
      puVar4 = (undefined4 *)FUN_00a491a4();
      *puVar4 = 0;
    }
    FUN_00a48f72();
  } while( true );
}

