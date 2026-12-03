// === GrandFantasia.exe FULL DECOMPILE batch_0331.c (funcs 13201..13240 / 52225) ===

// --- FUN_006fc1f0 @ 006fc1f0 (6 bytes) ---

undefined4 FUN_006fc1f0(void)

{
  return DAT_00d44060;
}



// --- FUN_006fc200 @ 006fc200 (6 bytes) ---

undefined4 FUN_006fc200(void)

{
  return DAT_00d44064;
}



// --- FUN_006fc210 @ 006fc210 (6 bytes) ---

undefined1 FUN_006fc210(void)

{
  return DAT_00d779d0;
}



// --- FUN_006fc220 @ 006fc220 (8 bytes) ---

void FUN_006fc220(void)

{
  FUN_006fc260();
  return;
}



// --- FUN_006fc230 @ 006fc230 (43 bytes) ---

void FUN_006fc230(undefined1 param_1)

{
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
    *(undefined1 *)(DAT_00d76c00 + 0x18) = param_1;
    return;
  }
  *(undefined1 *)(DAT_00d76c00 + 0x18) = param_1;
  return;
}



// --- FUN_006fc260 @ 006fc260 (30 bytes) ---

undefined4 __thiscall FUN_006fc260(undefined4 param_1,byte param_2)

{
  FUN_006fa810();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006fc290 @ 006fc290 (54 bytes) ---

int __fastcall FUN_006fc290(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 5)) && ((iVar1 != 9 && (iVar1 != 0xd)))) &&
      ((iVar1 != 0xb && ((iVar1 != 0xc && (iVar1 != 0xe)))))) && (iVar1 != 0x10)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// --- FUN_006fc2d0 @ 006fc2d0 (24 bytes) ---

undefined4 * __fastcall FUN_006fc2d0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CIsEnterIsleWnd::vftable;
  DAT_00d76c6c = param_1;
  return param_1;
}



// --- FUN_006fc310 @ 006fc310 (39 bytes) ---

void __thiscall FUN_006fc310(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063baa0(0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006fc340 @ 006fc340 (51 bytes) ---

undefined4 __thiscall FUN_006fc340(int param_1,int *param_2)

{
  bool bVar1;
  
  if (*param_2 == 0xdf) {
    bVar1 = (int)(short)param_2[1] == *(int *)(param_1 + 0xe4);
  }
  else {
    bVar1 = *param_2 == 0x3ea;
  }
  if (bVar1) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_006fc380 @ 006fc380 (5780 bytes) ---

BOOL __fastcall FUN_006fc380(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  BOOL BVar4;
  HGLOBAL hMem;
  char *_Dst;
  rsize_t _SizeInBytes;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02cb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10();
  if (iVar2 == 0) {
    BVar4 = FUN_009915d0();
    ExceptionList = local_10;
    return BVar4;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10();
  if (iVar2 == 0) {
    BVar4 = FUN_00991460();
    ExceptionList = local_10;
    return BVar4;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10();
  if (iVar2 == 0) {
    BVar4 = FUN_00857b60();
    ExceptionList = local_10;
    return BVar4;
  }
  (**(code **)(*DAT_00d7c4e4 + 0x38))();
  BVar4 = FUN_005ebf40();
  if ((char)BVar4 == '\0') {
    FUN_005f96d0();
    BVar4 = FUN_005ebf40();
    if ((char)BVar4 == '\0') {
      FUN_005f96d0();
      BVar4 = FUN_005ebf40();
      if ((char)BVar4 == '\0') {
        FUN_005f96d0();
        BVar4 = FUN_005ebf40();
        if ((char)BVar4 == '\0') {
          FUN_005f96d0();
          cVar1 = FUN_005ebf40();
          if (cVar1 == '\0') {
            FUN_005f96d0();
            cVar1 = FUN_005ebf40();
            if (cVar1 == '\0') {
              FUN_005f96d0();
              cVar1 = FUN_005ebf40();
              if (cVar1 == '\0') {
                FUN_005f96d0();
                cVar1 = FUN_005ebf40();
                if (cVar1 == '\0') {
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    if (0xf < *(uint *)(param_1 + 0xe0)) {
                      BVar4 = FUN_0063ac00();
                      ExceptionList = local_10;
                      return BVar4;
                    }
                    BVar4 = FUN_0063ac00();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    if (0xf < *(uint *)(param_1 + 0xe0)) {
                      BVar4 = FUN_0063ac00();
                      ExceptionList = local_10;
                      return BVar4;
                    }
                    BVar4 = FUN_0063ac00();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    OpenClipboard((HWND)0x0);
                    hMem = GlobalAlloc(2,*(int *)(param_1 + 0xdc) + 1);
                    if (hMem != (HGLOBAL)0x0) {
                      EmptyClipboard();
                      if (*(uint *)(param_1 + 0xe0) < 0x10) {
                        pcVar3 = (char *)(param_1 + 0xcc);
                      }
                      else {
                        pcVar3 = *(char **)(param_1 + 0xcc);
                      }
                      _SizeInBytes = *(int *)(param_1 + 0xdc) + 1;
                      _Dst = (char *)GlobalLock(hMem);
                      _strcpy_s(_Dst,_SizeInBytes,pcVar3);
                      GlobalUnlock(hMem);
                      SetClipboardData(1,hMem);
                    }
                    BVar4 = CloseClipboard();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  BVar4 = FUN_005ebf40();
                  if ((char)BVar4 != '\0') {
                    if (*(int *)(param_1 + 0xdc) == 0) {
                      ExceptionList = local_10;
                      return BVar4;
                    }
LAB_006fcab2:
                    BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    BVar4 = FUN_00636310();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    BVar4 = FUN_00636310();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    BVar4 = FUN_009912d0();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    BVar4 = FUN_006347d0();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    if (*(int *)(param_1 + 0xe4) == 0x13) {
                      FUN_00409840(&DAT_00c4f132);
                      BVar4 = FUN_00639520(5);
                      ExceptionList = local_10;
                      return BVar4;
                    }
                    BVar4 = FUN_00634640();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    FUN_005ef690();
                    FUN_00603a70();
                    BVar4 = FUN_0068b4b0();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  BVar4 = FUN_005ebf40();
                  if ((char)BVar4 != '\0') {
                    if (DAT_00d77298 == 0) {
                      ExceptionList = local_10;
                      return BVar4;
                    }
                    BVar4 = FUN_0082c880();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    BVar4 = FUN_0063a8d0();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 != '\0') {
                    BVar4 = FUN_00636b40();
                    ExceptionList = local_10;
                    return BVar4;
                  }
                  FUN_005f96d0();
                  cVar1 = FUN_005ebf40();
                  if (cVar1 == '\0') {
                    FUN_005f96d0();
                    cVar1 = FUN_005ebf40();
                    if (cVar1 != '\0') {
                      BVar4 = FUN_00634770();
                      ExceptionList = local_10;
                      return BVar4;
                    }
                    FUN_005f96d0();
                    cVar1 = FUN_005ebf40();
                    if (cVar1 == '\0') {
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        (**(code **)(*DAT_00d76b9c + 0x10))();
                        FUN_005ef690();
                        iVar2 = FUN_00603a70();
                        *(undefined1 *)(iVar2 + 0x294) = 1;
                        BVar4 = FUN_00634640();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00636ba0();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00636dd0();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637ad0();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637ad0();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637ad0();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637b30();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637b30();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637b30();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        if (0xf < *(uint *)(param_1 + 0xe0)) {
                          BVar4 = FUN_00991740();
                          ExceptionList = local_10;
                          return BVar4;
                        }
                        BVar4 = FUN_00991740();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00636ef0();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = FUN_00637a10();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 != '\0') {
                        BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                        ExceptionList = local_10;
                        return BVar4;
                      }
                      FUN_005f96d0();
                      cVar1 = FUN_005ebf40();
                      if (cVar1 == '\0') {
                        FUN_005f96d0();
                        cVar1 = FUN_005ebf40();
                        if (cVar1 != '\0') {
                          if (*(int *)(DAT_00d773e0 + 0xb0) != 3) {
                            BVar4 = FUN_009912d0();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          if (0xf < *(uint *)(param_1 + 0xe0)) {
                            BVar4 = FUN_00991740();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          BVar4 = FUN_00991740();
                          ExceptionList = local_10;
                          return BVar4;
                        }
                        FUN_005f96d0();
                        cVar1 = FUN_005ebf40();
                        if (cVar1 == '\0') {
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_00636830();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_00636830();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            FUN_00636830();
                            FUN_005ef690();
                            iVar2 = FUN_00603a70();
                            if (*(ushort *)(iVar2 + 0x36a) < 0x100) {
                              ExceptionList = local_10;
                              return iVar2;
                            }
                            BVar4 = FUN_00639080();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_0063b530();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            if (0xf < *(uint *)(param_1 + 0xe0)) {
                              BVar4 = FUN_0063d4c0();
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            BVar4 = FUN_0063d4c0();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_009918e0();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_006372f0();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_0063d5e0();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 != '\0') {
                            BVar4 = FUN_0063d5e0();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                          FUN_005f96d0();
                          cVar1 = FUN_005ebf40();
                          if (cVar1 == '\0') {
                            FUN_005f96d0();
                            cVar1 = FUN_005ebf40();
                            if (cVar1 != '\0') {
                              BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            FUN_005f96d0();
                            cVar1 = FUN_005ebf40();
                            if (cVar1 != '\0') {
                              BVar4 = FUN_0063c040();
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            FUN_005f96d0();
                            BVar4 = FUN_005ebf40();
                            if ((char)BVar4 != '\0') {
                              if (DAT_00d76c6c != 0) {
                                ExceptionList = local_10;
                                return BVar4;
                              }
                              iVar2 = FUN_00401370();
                              local_8 = 0;
                              if (iVar2 == 0) {
                                iVar2 = 0;
                              }
                              else {
                                iVar2 = FUN_006fc2d0();
                              }
                              local_8 = 0xffffffff;
                              if (iVar2 == 0) {
                                ExceptionList = local_10;
                                return 0;
                              }
                              FUN_005f96d0();
                              FUN_00409840();
                              local_8 = 1;
                              cVar1 = FUN_009d02a0();
                              local_8 = 0xffffffff;
                              BVar4 = FUN_006703d0();
                              if (cVar1 == '\0') {
                                ExceptionList = local_10;
                                return BVar4;
                              }
                              FUN_005f96d0();
                              FUN_005f96d0();
                              FUN_009ce5a0();
                              BVar4 = FUN_009ce170();
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            FUN_005f96d0();
                            cVar1 = FUN_005ebf40();
                            if (cVar1 != '\0') {
                              BVar4 = FUN_006398b0();
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            FUN_005f96d0();
                            BVar4 = FUN_005ebf40();
                            if ((char)BVar4 == '\0') {
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            BVar4 = FUN_00705090();
                            ExceptionList = local_10;
                            return BVar4;
                          }
                        }
                        else {
                          iVar2 = (int)*(short *)(param_1 + 0xc4) % 3;
                          if (iVar2 != 0) {
                            if (iVar2 == 1) {
                              BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                              ExceptionList = local_10;
                              return BVar4;
                            }
                            if (iVar2 != 2) {
                              ExceptionList = local_10;
                              return (int)*(short *)(param_1 + 0xc4) / 3;
                            }
                          }
                        }
                      }
                      else {
                        iVar2 = *DAT_00d7c4e4;
                        FUN_00604210();
                        iVar2 = (**(code **)(iVar2 + 0x60))();
                        if (iVar2 == 0) {
                          ExceptionList = local_10;
                          return 0;
                        }
                        cVar1 = FUN_006fc290();
                        if ((((cVar1 == '\0') && (iVar2 = *(int *)(iVar2 + 0x20), iVar2 != 4)) &&
                            (iVar2 != 6)) && (iVar2 != 0x11)) {
                          BVar4 = FUN_00635c90();
                          ExceptionList = local_10;
                          return BVar4;
                        }
                        FUN_005f96d0();
                      }
                      goto LAB_006fcab2;
                    }
                  }
                  (**(code **)(*DAT_00d76b9c + 0x10))();
                  BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
                  ExceptionList = local_10;
                  return BVar4;
                }
                if ((DAT_00d772fc != 0) && (cVar1 = FUN_00854b80(), cVar1 != '\0')) {
                  BVar4 = FUN_00857b60();
                  ExceptionList = local_10;
                  return BVar4;
                }
              }
              else if ((DAT_00d772fc != 0) && (cVar1 = FUN_00854b80(), cVar1 != '\0')) {
                BVar4 = FUN_00857b60();
                ExceptionList = local_10;
                return BVar4;
              }
            }
            else if ((DAT_00d772fc != 0) && (cVar1 = FUN_00854b80(), cVar1 != '\0')) {
              BVar4 = FUN_00857b60();
              ExceptionList = local_10;
              return BVar4;
            }
          }
          else if ((DAT_00d772fc != 0) && (cVar1 = FUN_00854b80(), cVar1 != '\0')) {
            BVar4 = FUN_00857b60();
            ExceptionList = local_10;
            return BVar4;
          }
LAB_006fc5a8:
          BVar4 = (**(code **)(*DAT_00d76b9c + 0x10))();
          ExceptionList = local_10;
          return BVar4;
        }
        if (DAT_00d772fc != 0) {
          if (0xf < *(uint *)(param_1 + 0xe0)) {
            BVar4 = FUN_00857b60();
            ExceptionList = local_10;
            return BVar4;
          }
          BVar4 = FUN_00857b60();
          ExceptionList = local_10;
          return BVar4;
        }
      }
      else if (DAT_00d772fc != 0) {
        cVar1 = FUN_00854b80();
        if (cVar1 != '\0') {
          BVar4 = FUN_00857b60();
          ExceptionList = local_10;
          return BVar4;
        }
        goto LAB_006fc5a8;
      }
    }
    else if (DAT_00d772fc != 0) {
      cVar1 = FUN_00854b80();
      if (cVar1 != '\0') {
        BVar4 = FUN_00854800();
        ExceptionList = local_10;
        return BVar4;
      }
      goto LAB_006fc5a8;
    }
  }
  else if (DAT_00d772fc != 0) {
    cVar1 = FUN_00854b80();
    if (cVar1 != '\0') {
      BVar4 = FUN_00854800();
      ExceptionList = local_10;
      return BVar4;
    }
    goto LAB_006fc5a8;
  }
  ExceptionList = local_10;
  return BVar4;
}



// --- FUN_006fda20 @ 006fda20 (680 bytes) ---

void __thiscall FUN_006fda20(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_48 [28];
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02cf5;
  local_10 = ExceptionList;
  if ((DAT_00d77948 == 0) && (*(int *)(param_2 + 0x2f8) != 2)) {
    if (*(int *)(param_1 + 0xe4) == 5) {
      return;
    }
    if (*(int *)(param_1 + 0xe4) == 3) {
      return;
    }
    ExceptionList = &local_10;
    uVar2 = FUN_005f96d0(0x19b);
    FUN_00409840(uVar2);
    local_8 = 6;
    FUN_00500860(local_48);
    goto LAB_006fdcc6;
  }
  ExceptionList = &local_10;
  cVar1 = FUN_00625120();
  if (cVar1 == '\0') {
    if (DAT_00d77948 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(char *)(DAT_00d77948 + 0xb5) != '\0') {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_2 + 0x2f8) == 2) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 0xe4) == 5) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 0xe4) == 3) {
      ExceptionList = local_10;
      return;
    }
    uVar2 = FUN_005f96d0(0x19b);
    FUN_00409840(uVar2);
    local_8 = 5;
  }
  else {
    cVar1 = FUN_00625090(*(undefined4 *)(param_1 + 0xc4));
    if (cVar1 != '\0') {
      if (DAT_00d77948 == 0) {
LAB_006fdb26:
        if ((DAT_00d778e0 == 0) ||
           (cVar1 = FUN_0095da80(*(undefined4 *)(param_1 + 0xc4)), cVar1 == '\0'))
        goto LAB_006fdb7e;
        uVar2 = FUN_005f96d0(0x238b);
        FUN_00409840(uVar2);
        local_8 = 3;
      }
      else {
        cVar1 = FUN_009872f0(param_1 + 200);
        if (cVar1 == '\0') goto LAB_006fdbe8;
        if ((DAT_00d77948 == 0) ||
           (cVar1 = FUN_00987260(*(undefined4 *)(param_1 + 0xc4)), cVar1 == '\0'))
        goto LAB_006fdb26;
        uVar2 = FUN_005f96d0(0x238b);
        FUN_00409840(uVar2);
        local_8 = 2;
      }
      FUN_00500860(local_2c);
      local_8 = 0xffffffff;
      FUN_006703d0();
LAB_006fdb7e:
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x238c);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 4;
      FUN_00500860(local_2c);
      if (local_14 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
LAB_006fdbe8:
    if ((DAT_00d77948 == 0) || (4 < *(uint *)(DAT_00d77948 + 0xc4))) {
      if (9 < *(uint *)(param_3 + 0x400)) {
        ExceptionList = local_10;
        return;
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19b);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
    }
    else {
      uVar2 = FUN_005f96d0(0x19b);
      FUN_00409840(uVar2);
      local_8 = 0;
    }
  }
  FUN_00500860(local_2c);
LAB_006fdcc6:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006fdce0 @ 006fdce0 (179 bytes) ---

void FUN_006fdce0(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d07;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_006bc060(0xdd);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xd4) == 0)) {
    cVar1 = FUN_009bf150();
    if ((cVar1 != '\0') && (*(char *)(*(int *)(iVar2 + 0xd8) + 0x20) == '\0')) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2998);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      FUN_00500860(local_2c);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fdda0 @ 006fdda0 (157 bytes) ---

void FUN_006fdda0(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_0067ec70();
  if (cVar1 != '\0') {
    cVar1 = FUN_0067ef70(2);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1af);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 0;
      FUN_00500860(local_2c);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fde40 @ 006fde40 (204 bytes) ---

void __fastcall FUN_006fde40(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d2b;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0xe0) < 0x10) {
    param_1 = param_1 + 0xcc;
  }
  else {
    param_1 = *(int *)(param_1 + 0xcc);
  }
  ExceptionList = &local_10;
  cVar1 = FUN_0067e8f0(param_1);
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x199);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_00500860(local_2c);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fdf10 @ 006fdf10 (204 bytes) ---

void __fastcall FUN_006fdf10(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d3d;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0xe0) < 0x10) {
    param_1 = param_1 + 0xcc;
  }
  else {
    param_1 = *(int *)(param_1 + 0xcc);
  }
  ExceptionList = &local_10;
  cVar1 = FUN_0067e7d0(param_1);
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19e);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_00500860(local_2c);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fdfe0 @ 006fdfe0 (160 bytes) ---

void FUN_006fdfe0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d4f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19a);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_00500860(local_2c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe090 @ 006fe090 (160 bytes) ---

void FUN_006fe090(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d61;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x19c);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_00500860(local_2c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe140 @ 006fe140 (160 bytes) ---

void FUN_006fe140(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d73;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x299c);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_00500860(local_2c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe1f0 @ 006fe1f0 (160 bytes) ---

void FUN_006fe1f0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d85;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x21a);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_00500860(local_2c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe2a0 @ 006fe2a0 (160 bytes) ---

void FUN_006fe2a0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02d97;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3fcd);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_00500860(local_2c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe350 @ 006fe350 (586 bytes) ---

void FUN_006fe350(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02dc9;
  local_10 = ExceptionList;
  if ('\x05' < *(char *)(param_1 + 0x324)) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x280e);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_00500860(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x280f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 1;
    FUN_00500860(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if ('\a' < *(char *)(param_1 + 0x324)) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2810);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 2;
      FUN_00500860(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2811);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 3;
      FUN_00500860(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
    }
    local_8 = 0xffffffff;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2812);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 4;
    FUN_00500860(local_48);
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe5b0 @ 006fe5b0 (176 bytes) ---

void FUN_006fe5b0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02ddb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_0067ef70(6);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ae);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_00500860(local_2c);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe670 @ 006fe670 (262 bytes) ---

void FUN_006fe670(void)

{
  int iVar1;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02df5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00624c70(0);
  if (*(short *)(iVar1 + 0x196) != 7) {
    iVar1 = FUN_00624c70(0);
    if (*(short *)(iVar1 + 0x198) != 3) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cf1);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00409840(iVar1);
      local_8 = 0;
      FUN_00500860(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cf2);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00409840(iVar1);
      local_8 = 1;
      FUN_00500860(local_48);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe780 @ 006fe780 (205 bytes) ---

void __fastcall FUN_006fe780(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02e07;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 0xe4);
  if ((((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 5)) ||
     ((((iVar2 == 2 || (iVar2 == 3)) || (iVar2 == 0xc)) && (DAT_00d772fc != 0)))) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eec);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_00500860(local_2c);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fe850 @ 006fe850 (512 bytes) ---

void __thiscall FUN_006fe850(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02e31;
  local_10 = ExceptionList;
  if (DAT_00d772fc != 0) {
    local_14 = *(int *)(param_1 + 0xf0);
    iVar5 = *(int *)(param_1 + 0xec);
    iVar1 = *(int *)(param_1 + 0xe8);
    ExceptionList = &local_10;
    cVar2 = FUN_0067ef70(3);
    if ((cVar2 != '\0') && (((iVar1 < iVar5 && (iVar1 != 0)) || (iVar5 == 0)))) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b0);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 0;
      FUN_00500860(local_4c);
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
    if (*(int *)(param_1 + 0xe4) != 3) {
      cVar2 = FUN_0067ef70(4);
      if (cVar2 != '\0') {
        if (((iVar1 != 0) && (iVar1 != local_14)) && ((iVar1 + 1 < iVar5 || (iVar5 == 0)))) {
          uVar4 = FUN_005f96d0(0x1b1);
          FUN_00409840(uVar4);
          local_8 = 1;
          FUN_00500860(local_4c);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        if ((iVar1 < iVar5) && (iVar1 != 0)) {
          uVar4 = FUN_005f96d0(0x1b2);
          FUN_00409840(uVar4);
          local_8 = 2;
          FUN_00500860(local_4c);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
      }
      if (iVar1 == 1) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b3);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_00409840(iVar5);
        local_8 = 3;
        FUN_00500860(local_30);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
        local_18 = 0xf;
        local_1c = 0;
        local_2c = local_2c & 0xffffff00;
        FUN_006fe350(param_2);
      }
      FUN_006fe5b0(param_2);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fea60 @ 006fea60 (4384 bytes) ---

void __fastcall FUN_006fea60(int param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 uVar8;
  short local_480;
  undefined1 local_464 [28];
  undefined1 local_448 [28];
  undefined1 local_42c [28];
  undefined1 local_410 [28];
  undefined1 local_3f4 [28];
  undefined1 local_3d8 [28];
  undefined1 local_3bc [28];
  undefined1 local_3a0 [28];
  undefined1 local_384 [28];
  undefined1 local_368 [28];
  undefined1 local_34c [28];
  undefined1 local_330 [28];
  undefined1 local_314 [28];
  undefined1 local_2f8 [28];
  undefined1 local_2dc [28];
  undefined1 local_2c0 [28];
  undefined1 local_2a4 [28];
  undefined1 local_288 [28];
  undefined1 local_26c [28];
  undefined1 local_250 [28];
  undefined1 local_234 [28];
  undefined1 local_218 [28];
  undefined1 local_1fc [28];
  undefined1 local_1e0 [28];
  undefined1 local_1c4 [28];
  undefined1 local_1a8 [28];
  undefined1 local_18c [28];
  undefined1 local_170 [28];
  undefined1 local_154 [28];
  undefined1 local_138 [28];
  undefined1 local_11c [28];
  undefined1 local_100 [28];
  undefined1 local_e4 [28];
  undefined1 local_c8 [28];
  undefined1 local_ac [28];
  undefined1 local_90 [28];
  undefined1 local_74 [28];
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  uint local_20;
  undefined1 local_1c [4];
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02fea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  local_14 = (int *)FUN_00603a70();
  iVar4 = FUN_00604210();
  local_20 = *(uint *)(param_1 + 0x100);
  if (local_20 < *(uint *)(param_1 + 0xfc)) {
    FUN_004dd294();
  }
  local_18 = *(float *)(param_1 + 0xfc);
  if ((uint)*(float *)(param_1 + 0x100) < (uint)local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0xf8,local_18,param_1 + 0xf8,local_20);
  if ((*(int *)(param_1 + 0xc4) == local_14[1]) && (*(int *)(param_1 + 0xe4) != 0xc)) {
    ExceptionList = local_10;
    return;
  }
  if (*(uint *)(param_1 + 0xe0) < 0x10) {
    iVar5 = param_1 + 0xcc;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xcc);
  }
  FUN_0062eb70(iVar5);
  cVar2 = FUN_0046d9f0(iVar5);
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0xe4) != 0xc)) {
    ExceptionList = local_10;
    return;
  }
  switch(*(undefined4 *)(param_1 + 0xe4)) {
  case 0:
    FUN_006fdce0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    goto LAB_006ffa8e;
  case 1:
    if (*(int *)(iVar4 + 0x49c) == 0) {
      uVar8 = FUN_005f96d0(0x2806);
      FUN_00409840(uVar8);
      local_8 = 0;
      FUN_00500860(local_3f4);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    FUN_006fdce0();
    FUN_006fe1f0();
    uVar8 = FUN_005f96d0(499);
    FUN_00409840(uVar8);
    local_8 = 1;
    FUN_00500860(local_74);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    FUN_006fe090();
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    uVar8 = FUN_005f96d0(0x24ea);
    FUN_00409840(uVar8);
    local_8 = 2;
    FUN_00500860(local_384);
    local_8 = 0xffffffff;
    FUN_006703d0();
    cVar2 = FUN_006700d0();
    if (cVar2 == '\0') {
      uVar8 = FUN_005f96d0(0x39f);
      FUN_00409840(uVar8);
      local_8 = 3;
      FUN_00500860(local_ac);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    FUN_006fe670(local_14);
    uVar8 = FUN_005f96d0(0x3b2);
    FUN_00409840(uVar8);
    local_8 = 4;
    FUN_00500860(local_2a4);
    local_8 = 0xffffffff;
    FUN_006703d0();
    local_18 = *(float *)(param_1 + 0xc4);
    FUN_005ef690();
    uVar8 = FUN_00603010(local_18);
    local_14 = (int *)FUN_0060aaf0(uVar8);
    if (local_14 != (int *)0x0) {
      cVar2 = FUN_0067ea10();
      if ((cVar2 != '\0') && (cVar2 = (**(code **)(*local_14 + 0x60))(), cVar2 == '\0')) {
        if (*(int *)(iVar4 + 0x148) == 0) {
          uVar8 = FUN_005f96d0(0x2c58);
          FUN_00409840(uVar8);
          local_8 = 6;
          FUN_00500860(local_464);
        }
        else {
          uVar8 = FUN_005f96d0(0x3d22);
          FUN_00409840(uVar8);
          local_8 = 5;
          FUN_00500860(local_e4);
        }
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      cVar2 = FUN_0067ea10();
      if ((cVar2 != '\0') && (cVar2 = (**(code **)(*local_14 + 0x60))(), cVar2 == '\0')) {
        if (*(int *)(local_14[2] + 0x148) == 0) {
          uVar8 = FUN_005f96d0(0x2c91);
          FUN_00409840(uVar8);
          local_8 = 8;
          FUN_00500860(local_2dc);
        }
        else {
          uVar8 = FUN_005f96d0(0x3d23);
          FUN_00409840(uVar8);
          local_8 = 7;
          FUN_00500860(local_11c);
        }
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
    FUN_006fe780();
    if (DAT_00d7bc40 != 0) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
    sVar3 = FUN_004dcc30();
    if (*(int *)(iVar4 + 0x1c) < (int)sVar3) {
      ExceptionList = local_10;
      return;
    }
    uVar8 = FUN_005f96d0(0x38bb);
    FUN_00409840(uVar8);
    local_8 = 9;
    FUN_00500860(local_154);
    break;
  case 2:
    FUN_006fdce0();
    FUN_006fe850(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    FUN_006fe090();
    piVar1 = local_14;
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    FUN_006fe670(piVar1);
    FUN_006fe780();
    ExceptionList = local_10;
    return;
  case 3:
    FUN_006fe850(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    goto LAB_006ff7e9;
  case 4:
    FUN_006fdce0();
    FUN_006fdda0(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    FUN_006fe090();
    FUN_006fdfe0();
    piVar1 = local_14;
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    FUN_006fe670(piVar1);
    FUN_006fe780();
    ExceptionList = local_10;
    return;
  case 5:
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    FUN_006fdfe0();
    FUN_006fda20(local_14,iVar4);
    FUN_006fe780();
    ExceptionList = local_10;
    return;
  case 6:
    FUN_006fde40(iVar4);
    uVar8 = FUN_005f96d0(0x19f);
    FUN_00409840(uVar8);
    local_8 = 10;
    FUN_00500860(local_3bc);
    break;
  case 7:
    cVar2 = FUN_0067ec70();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    cVar2 = FUN_0067ef70(5);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    uVar8 = FUN_005f96d0(0x34d);
    FUN_00409840(uVar8);
    local_8 = 0xb;
    FUN_00500860(local_18c);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar8 = FUN_005f96d0(0x34e);
    FUN_00409840(uVar8);
    local_8 = 0xc;
    FUN_00500860(local_314);
    break;
  case 8:
    FUN_006fdce0();
    FUN_006fe1f0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    goto LAB_006ff94c;
  case 9:
    uVar8 = 3;
    FUN_005ef6b0(3);
    iVar5 = FUN_00a32470(uVar8);
    if (iVar5 != 0) {
      uVar8 = FUN_005f96d0(0x2b6b);
      FUN_00409840(uVar8);
      local_8 = 0xd;
      FUN_00500860(local_1c4);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    piVar1 = local_14;
    if (((DAT_00d77948 == 0) || (*(char *)(DAT_00d77948 + 0xb5) == '\0')) && (local_14[0xbe] != 2))
    {
      local_18 = (float)*(int *)(iVar4 + 0x1c);
      fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99);
      if (fVar7 < (float10)local_18 != (fVar7 == (float10)local_18)) {
        uVar8 = FUN_005f96d0(0x2b55);
        FUN_00409840(uVar8);
        local_8 = 0x14;
        FUN_00500860(local_58);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      uVar8 = 3;
      FUN_005ef6b0(3);
      iVar5 = FUN_00a32470(uVar8);
      if (iVar5 == 0) {
        uVar8 = FUN_005f96d0(0x2b6b);
        FUN_00409840(uVar8);
        local_8 = 0x15;
        FUN_00500860(local_90);
        goto LAB_006ff25d;
      }
    }
    else {
      cVar2 = FUN_00625120();
      if ((cVar2 == '\0') && ((DAT_00d77948 == 0 || (DAT_00d43d50 != 0)))) {
        cVar2 = FUN_00624550();
        if (cVar2 == '\0') {
          uVar8 = FUN_005f96d0(0x24d3);
          FUN_00409840(uVar8);
          local_8 = 0x12;
          FUN_00500860(local_42c);
LAB_006ff475:
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
      }
      else {
        uVar8 = FUN_005f96d0(0x2b55);
        FUN_00409840(uVar8);
        local_8 = 0xe;
        FUN_00500860(local_1fc);
        local_8 = 0xffffffff;
        FUN_006703d0();
        cVar2 = FUN_00624550();
        if (cVar2 == '\0') {
          uVar8 = FUN_005f96d0(0x2389);
          FUN_00409840(uVar8);
          local_8 = 0xf;
          FUN_00500860(local_34c);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        if (piVar1[0xbe] != 2) {
          uVar8 = FUN_005f96d0(0x27dc);
          FUN_00409840(uVar8);
          local_8 = 0x10;
          FUN_00500860(local_234);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        uVar8 = 3;
        FUN_005ef6b0(3);
        iVar5 = FUN_00a32470(uVar8);
        if (iVar5 == 0) {
          uVar8 = FUN_005f96d0(0x2b6b);
          FUN_00409840(uVar8);
          local_8 = 0x11;
          FUN_00500860(local_3c);
          goto LAB_006ff475;
        }
      }
      uVar8 = FUN_005f96d0(0x238a);
      FUN_00409840(uVar8);
      local_8 = 0x13;
      FUN_00500860(local_26c);
LAB_006ff25d:
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    local_18 = (float)*(int *)(piVar1[2] + 0x1c);
    fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99);
    if (fVar7 < (float10)local_18 != (fVar7 == (float10)local_18)) {
      cVar2 = FUN_006700d0();
      if ((cVar2 == '\0') && (cVar2 = FUN_0067f700(), cVar2 == '\0')) {
        uVar8 = FUN_005f96d0(0x282b);
        FUN_00409840(uVar8);
        local_8 = 0x17;
        FUN_00500860(local_c8);
      }
      else {
        cVar2 = (**(code **)(*(int *)piVar1[7] + 0x20))();
        if (cVar2 != '\0') goto LAB_006ff50e;
        uVar8 = FUN_005f96d0(0x282c);
        FUN_00409840(uVar8);
        local_8 = 0x16;
        FUN_00500860(local_100);
      }
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
LAB_006ff50e:
    cVar2 = FUN_0067eb70();
    if (cVar2 != '\0') {
      if (*(int *)(iVar4 + 0x148) == 0) {
        uVar8 = FUN_005f96d0(0x2c93);
        FUN_00409840(uVar8);
        local_8 = 0x19;
        FUN_00500860(local_170);
      }
      else {
        uVar8 = FUN_005f96d0(0x3d25);
        FUN_00409840(uVar8);
        local_8 = 0x18;
        FUN_00500860(local_138);
      }
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    cVar2 = FUN_0067eac0();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(iVar4 + 0x148) == 0) {
      uVar8 = FUN_005f96d0(0x2c94);
      FUN_00409840(uVar8);
      local_8 = 0x1b;
      FUN_00500860(local_1e0);
    }
    else {
      uVar8 = FUN_005f96d0(0x3d24);
      FUN_00409840(uVar8);
      local_8 = 0x1a;
      FUN_00500860(local_1a8);
    }
    break;
  case 10:
    FUN_006fe1f0();
    ExceptionList = local_10;
    return;
  case 0xb:
    iVar4 = FUN_00624c70((int)*(short *)(param_1 + 0xc4));
    uVar8 = *(undefined4 *)(iVar4 + 0x390);
    uVar6 = FUN_005f96d0(0x2674);
    FUN_00409840(uVar6);
    local_8 = 0x1c;
    FUN_00500860(local_218);
    local_8 = 0xffffffff;
    FUN_006703d0();
    if ((short)uVar8 == 3) {
      uVar8 = FUN_005f96d0(0x265c);
      FUN_00409840(uVar8);
      local_8 = 0x1d;
      FUN_00500860(local_250);
    }
    else {
      uVar8 = FUN_005f96d0(0x265d);
      FUN_00409840(uVar8);
      local_8 = 0x1e;
      FUN_00500860(local_288);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar8 = FUN_005f96d0(0x2eb6);
    FUN_00409840(uVar8);
    local_8 = 0x1f;
    FUN_00500860(local_2c0);
    break;
  case 0xc:
    cVar2 = FUN_0067ec70();
    if (cVar2 != '\0') {
      uVar8 = FUN_005f96d0(0x26ad);
      FUN_00409840(uVar8);
      local_8 = 0x20;
      FUN_00500860(local_2f8);
      local_8 = 0xffffffff;
      FUN_006703d0();
      FUN_006fe5b0(iVar4);
      if (*(char *)(iVar4 + 0x390) != '\x01') {
        ExceptionList = local_10;
        return;
      }
      FUN_006fe350(iVar4);
      ExceptionList = local_10;
      return;
    }
    FUN_006fdda0(iVar4);
    FUN_006fe850(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe090();
LAB_006ff7e9:
    FUN_006fda20(local_14,iVar4);
    FUN_006fe780();
    ExceptionList = local_10;
    return;
  case 0xd:
    FUN_006fdda0(iVar4);
    if ((*(int *)(param_1 + 0xe4) == 0xd) &&
       (((DAT_00d77948 == 0 || (*(char *)(DAT_00d77948 + 0xb5) == '\0')) && (local_14[0xbe] != 2))))
    {
      uVar8 = FUN_005f96d0(0x2b6f);
      FUN_00409840(uVar8);
      local_8 = 0x21;
      FUN_00500860(local_330);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe140();
    FUN_006fe090();
    if (*(int *)(param_1 + 0xe4) != 0xd) {
      ExceptionList = local_10;
      return;
    }
    uVar8 = FUN_0060e3b0();
    FUN_006ffeb0(uVar8);
    local_8 = 0x22;
    if (*(int *)(param_1 + 0xf4) != (int)local_480) {
      uVar8 = FUN_005f96d0(0x2a95);
      FUN_00409840(uVar8);
      local_8 = CONCAT31(local_8._1_3_,0x23);
      FUN_00500860(local_368);
      FUN_006703d0();
    }
    local_8 = 0xffffffff;
    FUN_0060ef20();
    ExceptionList = local_10;
    return;
  case 0xe:
    FUN_006fdce0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
LAB_006ff94c:
    FUN_006fe090();
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    ExceptionList = local_10;
    return;
  case 0xf:
    FUN_006fdce0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe090();
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    FUN_005fdb20();
    uVar8 = FUN_005f96d0(0x2eb0);
    FUN_00409840(uVar8);
    local_8 = 0x24;
    FUN_00500860(local_3a0);
    break;
  case 0x10:
    FUN_006fdce0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe090();
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    FUN_005fdb20();
    uVar8 = FUN_005f96d0(0x366b);
    FUN_00409840(uVar8);
    local_8 = 0x25;
    FUN_00500860(local_3d8);
    break;
  case 0x11:
    FUN_006fdce0();
    FUN_006fdda0(iVar4);
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
LAB_006ffa8e:
    FUN_006fe090();
    FUN_006fda20(local_14,iVar4);
    FUN_006fe2a0();
    ExceptionList = local_10;
    return;
  case 0x12:
    FUN_006fdce0();
    FUN_006fde40(iVar4);
    FUN_006fdf10(iVar4);
    FUN_006fe2a0();
    ExceptionList = local_10;
    return;
  case 0x13:
    uVar8 = FUN_005f96d0(0x238c);
    FUN_00409840(uVar8);
    local_8 = 0x26;
    FUN_00500860(local_410);
    break;
  case 0x14:
    uVar8 = 3;
    FUN_005ef6b0(3);
    iVar4 = FUN_00a32470(uVar8);
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar8 = FUN_005f96d0(0x42fe);
    FUN_00409840(uVar8);
    local_8 = 0x27;
    FUN_00500860(local_448);
    break;
  default:
    goto switchD_006feb43_default;
  }
  FUN_006703d0();
switchD_006feb43_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_006ffbe0 @ 006ffbe0 (191 bytes) ---

undefined4 * __thiscall
FUN_006ffbe0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03018;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00991a40();
  *param_1 = CPopupMenu::vftable;
  param_1[0x31] = param_2;
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  param_1[0x39] = param_4;
  param_1[0x3a] = param_5;
  param_1[0x3b] = param_6;
  param_1[0x3c] = param_7;
  param_1[0x3d] = param_8;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x46);
  FUN_006fea60();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006ffca0 @ 006ffca0 (46 bytes) ---

undefined4 * __thiscall FUN_006ffca0(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsEnterIsleWnd::vftable;
  DAT_00d76c6c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ffce0 @ 006ffce0 (146 bytes) ---

undefined4 * __thiscall FUN_006ffce0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02c90;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_005f97b0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_006ffce0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006ffce0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@006ffd72 @ 006ffd72 (22 bytes) ---

void Catch_All_006ffd72(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_006a2030(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006ffd90 @ 006ffd90 (129 bytes) ---

void __thiscall FUN_006ffd90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_006ffce0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x15);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x15);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x15);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_006ffe20 @ 006ffe20 (113 bytes) ---

int __thiscall FUN_006ffe20(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03030;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_006ffd90(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006ffe91 @ 006ffe91 (18 bytes) ---

void Catch_All_006ffe91(void)

{
  code *pcVar1;
  
  FUN_006a3fc0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006ffeb0 @ 006ffeb0 (534 bytes) ---

undefined2 * __thiscall FUN_006ffeb0(undefined2 *param_1,undefined2 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf905d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  FUN_004095b0(param_2 + 0x10,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x2a) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004095b0(param_2 + 0x1e,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x36) = 0;
  local_8._0_1_ = 2;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  FUN_004095b0(param_2 + 0x2c,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x46) = 0xf;
  *(undefined4 *)(param_1 + 0x44) = 0;
  local_8._0_1_ = 3;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_004095b0(param_2 + 0x3a,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x52) = 0;
  local_8._0_1_ = 4;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  FUN_004095b0(param_2 + 0x48,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x62) = 0xf;
  *(undefined4 *)(param_1 + 0x60) = 0;
  local_8._0_1_ = 5;
  *(undefined1 *)(param_1 + 0x58) = 0;
  FUN_004095b0(param_2 + 0x56,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  local_8._0_1_ = 6;
  *(undefined1 *)(param_1 + 0x66) = 0;
  FUN_004095b0(param_2 + 100,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x7e) = 0xf;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  local_8._0_1_ = 7;
  *(undefined1 *)(param_1 + 0x74) = 0;
  FUN_004095b0(param_2 + 0x72,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x8e) = 0xf;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  local_8._0_1_ = 8;
  *(undefined1 *)(param_1 + 0x84) = 0;
  FUN_004095b0(param_2 + 0x82,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  param_1[0x92] = param_2[0x92];
  param_1[0x93] = param_2[0x93];
  local_8 = CONCAT31(local_8._1_3_,9);
  param_1[0x94] = param_2[0x94];
  FUN_006ffe20(param_2 + 0x96);
  *(undefined1 *)(param_1 + 0x9c) = *(undefined1 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x9e) = *(undefined4 *)(param_2 + 0x9e);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007000d0 @ 007000d0 (117 bytes) ---

void __fastcall FUN_007000d0(int param_1)

{
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100),param_1 + 0xf8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xfc));
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  if (0xf < *(uint *)(param_1 + 0xe0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xcc));
  }
  *(undefined4 *)(param_1 + 0xe0) = 0xf;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  FUN_00991ad0();
  return;
}



// --- FUN_00700150 @ 00700150 (30 bytes) ---

undefined4 __thiscall FUN_00700150(undefined4 param_1,byte param_2)

{
  FUN_007000d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00700180 @ 00700180 (33 bytes) ---

undefined4 * __thiscall FUN_00700180(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CChannelGroup::vftable;
  return param_1;
}



// --- FUN_007001b0 @ 007001b0 (24 bytes) ---

undefined4 * __fastcall FUN_007001b0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CGroupNameInputWnd::vftable;
  DAT_00d76c78 = param_1;
  return param_1;
}



// --- FUN_007001f0 @ 007001f0 (1 bytes) ---

void FUN_007001f0(void)

{
  return;
}



