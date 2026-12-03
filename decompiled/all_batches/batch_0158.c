// === GrandFantasia.exe FULL DECOMPILE batch_0158.c (funcs 6281..6320 / 52225) ===

// --- FUN_00572330 @ 00572330 (605 bytes) ---

int __thiscall FUN_00572330(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 local_78 [3];
  undefined1 local_75 [61];
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined1 *local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 4) {
    *param_1 = 0;
    param_1[1] = FUN_00571fe0;
  }
  else if (iVar1 == 5) {
    *param_1 = FUN_00571a40;
    param_1[1] = FUN_00571e20;
  }
  else {
    if (iVar1 != 6) {
      return 0;
    }
    *param_1 = FUN_00571b70;
    param_1[1] = FUN_00571e20;
  }
  iVar1 = FUN_00470ac0(**(undefined4 **)(param_2 + 0x54),**(undefined4 **)(param_2 + 0x58),
                       &DAT_00d38600,*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x6c)
                      );
  if (iVar1 != 0) {
    local_2c = *(uint *)(param_2 + 0x60);
    uVar2 = *(uint *)(param_2 + 0x6c);
    local_c = 0;
    local_38 = uVar2;
    local_30 = iVar1;
    if (uVar2 != 0) {
      do {
        local_18 = 0;
        if (local_2c != 0) {
          do {
            param_1[2] = *(int *)(*(int *)(param_2 + 0x5c) + *(int *)(param_2 + 0x60) * 4) * local_c
                         + *(int *)(*(int *)(param_2 + 0x5c) + local_18 * 4) +
                         *(int *)(param_2 + 0x50);
            pvVar4 = (void *)(*(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4) *
                              local_c + *(int *)(*(int *)(iVar1 + 0x5c) + local_18 * 4) +
                             *(int *)(iVar1 + 0x50));
            uVar2 = *(uint *)(*(int *)(param_2 + 0x54) + local_18 * 4);
            uVar3 = *(uint *)(*(int *)(param_2 + 0x58) + local_18 * 4);
            local_28 = uVar2 >> 2;
            local_14 = uVar3 & 3;
            local_8 = uVar2 & 3;
            uVar3 = uVar3 >> 2;
            param_1[3] = uVar2 * 4;
            if (uVar3 != 0) {
              local_34 = uVar2 * 0xc;
              local_24 = uVar3;
              do {
                if (local_28 != 0) {
                  local_20 = local_28;
                  do {
                    local_10 = local_78;
                    if ((code *)*param_1 != (code *)0x0) {
                      (*(code *)*param_1)(local_75);
                    }
                    (*(code *)param_1[1])(local_78);
                    local_1c = 4;
                    pvVar5 = pvVar4;
                    do {
                      _memcpy_s(pvVar5,0x10,local_10,0x10);
                      pvVar5 = (void *)((int)pvVar5 + param_1[3]);
                      local_10 = local_10 + 0x10;
                      local_1c = local_1c + -1;
                    } while (local_1c != 0);
                    pvVar4 = (void *)((int)pvVar4 + 0x10);
                    local_20 = local_20 - 1;
                    local_1c = 0;
                  } while (local_20 != 0);
                  local_20 = 0;
                }
                if (local_8 != 0) {
                  local_10 = local_78;
                  if ((code *)*param_1 != (code *)0x0) {
                    (*(code *)*param_1)(local_75);
                  }
                  (*(code *)param_1[1])(local_78);
                  local_20 = 4;
                  pvVar5 = pvVar4;
                  do {
                    _memcpy_s(pvVar5,local_8 * 4,local_10,local_8 * 4);
                    pvVar5 = (void *)((int)pvVar5 + param_1[3]);
                    local_10 = local_10 + 0x10;
                    local_20 = local_20 + -1;
                  } while (local_20 != 0);
                  pvVar4 = (void *)((int)pvVar4 + local_8 * 4);
                  local_20 = 0;
                }
                pvVar4 = (void *)((int)pvVar4 + local_34);
                local_24 = local_24 - 1;
              } while (local_24 != 0);
            }
            if (local_14 != 0) {
              for (; local_28 != 0; local_28 = local_28 - 1) {
                FUN_005722c0(pvVar4,4,local_14);
                pvVar4 = (void *)((int)pvVar4 + 0x10);
              }
              if (local_8 != 0) {
                FUN_005722c0(pvVar4,local_8,local_14);
              }
            }
            local_18 = local_18 + 1;
            iVar1 = local_30;
            uVar2 = local_38;
          } while (local_18 < local_2c);
        }
        local_c = local_c + 1;
      } while (local_c < uVar2);
    }
    return iVar1;
  }
  return 0;
}



// --- FUN_00572590 @ 00572590 (276 bytes) ---

void FUN_00572590(int param_1,int param_2,undefined4 param_3,ushort *param_4,undefined4 param_5,
                 ushort *param_6,ushort *param_7,uint *param_8)

{
  ushort *puVar1;
  uint uVar2;
  int local_8;
  
  if (param_2 != 0) {
    local_8 = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        do {
          uVar2 = (uint)*param_7;
          param_7 = param_7 + 1;
          puVar1 = param_4 + 1;
          *param_4 = (ushort)((byte)((char)((param_8[3] & uVar2) >>
                                           (*(byte *)((int)param_8 + 0x13) & 0x1f)) <<
                                    (*(byte *)((int)param_8 + 0x17) & 0x1f)) >>
                             (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[6] |
                     (ushort)((byte)((char)((uVar2 & param_8[2]) >>
                                           (*(byte *)((int)param_8 + 0x12) & 0x1f)) <<
                                    (*(byte *)((int)param_8 + 0x16) & 0x1f)) >>
                             ((byte)param_6[0xb] & 0x1f)) << ((byte)param_6[9] & 0x1f) & param_6[4]
                     | (ushort)((byte)((char)((uVar2 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                                      ((byte)param_8[5] & 0x1f)) >> ((byte)param_6[10] & 0x1f)) <<
                       ((byte)param_6[8] & 0x1f) & *param_6 |
                     (ushort)((byte)((char)((param_8[1] & uVar2) >>
                                           (*(byte *)((int)param_8 + 0x11) & 0x1f)) <<
                                    (*(byte *)((int)param_8 + 0x15) & 0x1f)) >>
                             (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[2];
          param_2 = param_2 + -1;
          param_4 = puVar1;
        } while (param_2 != 0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



// --- FUN_005726b0 @ 005726b0 (9 bytes) ---

void FUN_005726b0(void)

{
  FUN_00572590();
  return;
}



// --- FUN_005726c0 @ 005726c0 (217 bytes) ---

void FUN_005726c0(int param_1,int param_2,undefined4 param_3,ushort *param_4,undefined4 param_5,
                 ushort *param_6,byte *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort *puVar4;
  int local_c;
  ushort *local_8;
  
  local_8 = param_4;
  if (param_2 != 0) {
    local_c = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        do {
          bVar3 = *param_7;
          pbVar1 = param_7 + 1;
          pbVar2 = param_7 + 2;
          param_7 = param_7 + 3;
          puVar4 = local_8 + 1;
          *local_8 = (ushort)((0xffU >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                             (*(byte *)((int)param_6 + 0x13) & 0x1f)) & param_6[6] |
                     (ushort)(bVar3 >> ((byte)param_6[10] & 0x1f)) << ((byte)param_6[8] & 0x1f) &
                     *param_6 |
                     (ushort)(*pbVar2 >> ((byte)param_6[0xb] & 0x1f)) << ((byte)param_6[9] & 0x1f) &
                     param_6[4] |
                     (ushort)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[2];
          param_2 = param_2 + -1;
          local_8 = puVar4;
        } while (param_2 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



// --- FUN_005727a0 @ 005727a0 (138 bytes) ---

void FUN_005727a0(int param_1,int param_2,rsize_t param_3,undefined1 *param_4,undefined4 param_5,
                 int *param_6,undefined1 *param_7)

{
  int iVar1;
  
  if (param_6[1] == 0xff00) {
    if (*param_6 == 0xff0000) {
      if (param_2 != 0) {
        do {
          iVar1 = param_1;
          if (param_1 != 0) {
            do {
              *param_4 = param_7[2];
              param_4[1] = param_7[1];
              param_4[2] = *param_7;
              param_4 = param_4 + 3;
              param_7 = param_7 + 3;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (*param_6 == 0xff) {
      _memcpy_s(param_4,param_3,param_7,param_1 * param_2 * 3);
    }
  }
  return;
}



// --- FUN_00572830 @ 00572830 (190 bytes) ---

void FUN_00572830(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 uint *param_6,byte *param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  int local_c;
  uint *local_8;
  
  local_8 = param_4;
  if (param_2 != 0) {
    local_c = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        do {
          bVar2 = *param_7;
          pbVar1 = param_7 + 1;
          pbVar4 = param_7 + 2;
          param_7 = param_7 + 3;
          puVar3 = local_8 + 1;
          *local_8 = (uint)(bVar2 >> ((byte)param_6[5] & 0x1f)) << ((byte)param_6[4] & 0x1f) &
                     *param_6 |
                     (uint)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[1] |
                     (uint)(*pbVar4 >> (*(byte *)((int)param_6 + 0x16) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x12) & 0x1f) & param_6[2] |
                     (0xffU >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[3];
          param_2 = param_2 + -1;
          local_8 = puVar3;
        } while (param_2 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



// --- FUN_00572900 @ 00572900 (211 bytes) ---

void FUN_00572900(int param_1,int param_2,undefined4 param_3,ushort *param_4,undefined4 param_5,
                 ushort *param_6,byte *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  ushort *puVar5;
  int local_c;
  int local_8;
  
  if (param_2 != 0) {
    local_c = param_2;
    do {
      if (param_1 != 0) {
        local_8 = param_1;
        puVar5 = param_4;
        do {
          bVar4 = *param_7;
          pbVar1 = param_7 + 1;
          pbVar2 = param_7 + 2;
          pbVar3 = param_7 + 3;
          param_7 = param_7 + 4;
          param_4 = puVar5 + 1;
          local_8 = local_8 + -1;
          *puVar5 = (ushort)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[2] |
                    (ushort)(bVar4 >> ((byte)param_6[10] & 0x1f)) << ((byte)param_6[8] & 0x1f) &
                    *param_6 |
                    (ushort)(*pbVar3 >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[6] |
                    (ushort)(*pbVar2 >> ((byte)param_6[0xb] & 0x1f)) << ((byte)param_6[9] & 0x1f) &
                    param_6[4];
          puVar5 = param_4;
        } while (local_8 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



// --- FUN_005729e0 @ 005729e0 (188 bytes) ---

void FUN_005729e0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,undefined4 param_5,
                 int *param_6,undefined1 *param_7)

{
  int iVar1;
  
  if (param_6[1] == 0xff00) {
    if (*param_6 == 0xff0000) {
      if (param_2 != 0) {
        do {
          iVar1 = param_1;
          if (param_1 != 0) {
            do {
              *param_4 = param_7[2];
              param_4[1] = param_7[1];
              param_4[2] = *param_7;
              param_4 = param_4 + 3;
              param_7 = param_7 + 4;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
    }
    else if ((*param_6 == 0xff) && (param_2 != 0)) {
      do {
        iVar1 = param_1;
        if (param_1 != 0) {
          do {
            *param_4 = *param_7;
            param_4[1] = param_7[1];
            param_4[2] = param_7[2];
            param_4 = param_4 + 3;
            param_7 = param_7 + 4;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}



// --- FUN_00572ab0 @ 00572ab0 (261 bytes) ---

void FUN_00572ab0(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 uint *param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  uint *puVar2;
  uint *local_8;
  
  local_8 = param_4;
  param_4 = param_7;
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        param_7 = (uint *)param_1;
        do {
          uVar1 = *param_4;
          param_4 = param_4 + 1;
          puVar2 = local_8 + 1;
          *local_8 = (uint)((byte)((char)((*param_8 & uVar1) >> ((byte)param_8[4] & 0x1f)) <<
                                  ((byte)param_8[5] & 0x1f)) >> ((byte)param_6[5] & 0x1f)) <<
                     ((byte)param_6[4] & 0x1f) & *param_6 |
                     (uint)((byte)((char)((uVar1 & param_8[1]) >>
                                         (*(byte *)((int)param_8 + 0x11) & 0x1f)) <<
                                  (*(byte *)((int)param_8 + 0x15) & 0x1f)) >>
                           (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[1] |
                     (uint)((byte)((char)((param_8[3] & uVar1) >>
                                         (*(byte *)((int)param_8 + 0x13) & 0x1f)) <<
                                  (*(byte *)((int)param_8 + 0x17) & 0x1f)) >>
                           (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[3] |
                     (uint)((byte)((char)((param_8[2] & uVar1) >>
                                         (*(byte *)((int)param_8 + 0x12) & 0x1f)) <<
                                  (*(byte *)((int)param_8 + 0x16) & 0x1f)) >>
                           (*(byte *)((int)param_6 + 0x16) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x12) & 0x1f) & param_6[2];
          param_7 = (uint *)((int)param_7 + -1);
          local_8 = puVar2;
        } while (param_7 != (uint *)0x0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00572bc0 @ 00572bc0 (130 bytes) ---

void FUN_00572bc0(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,ushort *param_7,uint *param_8)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = param_7;
  if (param_2 != 0) {
    param_7 = (ushort *)param_2;
    do {
      iVar1 = param_1;
      pcVar2 = param_4;
      puVar3 = puVar4;
      if (param_1 != 0) {
        do {
          param_4 = pcVar2 + 3;
          *pcVar2 = (char)(((uint)*puVar3 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                    ((byte)param_8[5] & 0x1f);
          puVar4 = puVar3 + 1;
          pcVar2[1] = (char)(((uint)*puVar3 & param_8[1]) >> (*(byte *)((int)param_8 + 0x11) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x15) & 0x1f);
          iVar1 = iVar1 + -1;
          pcVar2[2] = (char)(((uint)*puVar3 & param_8[2]) >> (*(byte *)((int)param_8 + 0x12) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x16) & 0x1f);
          pcVar2 = param_4;
          puVar3 = puVar4;
        } while (iVar1 != 0);
      }
      param_7 = (ushort *)((int)param_7 + -1);
    } while (param_7 != (ushort *)0x0);
  }
  return;
}



// --- FUN_00572c50 @ 00572c50 (155 bytes) ---

void FUN_00572c50(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,ushort *param_7,uint *param_8)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = param_7;
  if (param_2 != 0) {
    param_7 = (ushort *)param_2;
    do {
      iVar1 = param_1;
      pcVar2 = param_4;
      puVar3 = puVar4;
      if (param_1 != 0) {
        do {
          *pcVar2 = (char)(((uint)*puVar3 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                    ((byte)param_8[5] & 0x1f);
          param_4 = pcVar2 + 4;
          puVar4 = puVar3 + 1;
          pcVar2[1] = (char)(((uint)*puVar3 & param_8[1]) >> (*(byte *)((int)param_8 + 0x11) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x15) & 0x1f);
          pcVar2[2] = (char)(((uint)*puVar3 & param_8[2]) >> (*(byte *)((int)param_8 + 0x12) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x16) & 0x1f);
          iVar1 = iVar1 + -1;
          pcVar2[3] = (char)(((uint)*puVar3 & param_8[3]) >> (*(byte *)((int)param_8 + 0x13) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x17) & 0x1f);
          pcVar2 = param_4;
          puVar3 = puVar4;
        } while (iVar1 != 0);
      }
      param_7 = (ushort *)((int)param_7 + -1);
    } while (param_7 != (ushort *)0x0);
  }
  return;
}



// --- FUN_00572cf0 @ 00572cf0 (137 bytes) ---

void FUN_00572cf0(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,ushort *param_7,uint *param_8)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = param_7;
  if (param_2 != 0) {
    param_7 = (ushort *)param_2;
    do {
      iVar1 = param_1;
      pcVar2 = param_4;
      puVar3 = puVar4;
      if (param_1 != 0) {
        do {
          *pcVar2 = (char)(((uint)*puVar3 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                    ((byte)param_8[5] & 0x1f);
          param_4 = pcVar2 + 4;
          puVar4 = puVar3 + 1;
          pcVar2[1] = (char)(((uint)*puVar3 & param_8[1]) >> (*(byte *)((int)param_8 + 0x11) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x15) & 0x1f);
          iVar1 = iVar1 + -1;
          pcVar2[2] = (char)(((uint)*puVar3 & param_8[2]) >> (*(byte *)((int)param_8 + 0x12) & 0x1f)
                            ) << (*(byte *)((int)param_8 + 0x16) & 0x1f);
          pcVar2[3] = -1;
          pcVar2 = param_4;
          puVar3 = puVar4;
        } while (iVar1 != 0);
      }
      param_7 = (ushort *)((int)param_7 + -1);
    } while (param_7 != (ushort *)0x0);
  }
  return;
}



// --- FUN_00572d80 @ 00572d80 (138 bytes) ---

void FUN_00572d80(int param_1,int param_2,rsize_t param_3,undefined1 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 *param_7,int *param_8)

{
  int iVar1;
  
  if (param_8[1] == 0xff00) {
    if (*param_8 == 0xff0000) {
      if (param_2 != 0) {
        do {
          iVar1 = param_1;
          if (param_1 != 0) {
            do {
              *param_4 = param_7[2];
              param_4[1] = param_7[1];
              param_4[2] = *param_7;
              param_4 = param_4 + 3;
              param_7 = param_7 + 3;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (*param_8 == 0xff) {
      _memcpy_s(param_4,param_3,param_7,param_1 * param_2 * 3);
    }
  }
  return;
}



// --- FUN_00572e10 @ 00572e10 (191 bytes) ---

void FUN_00572e10(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 *param_7,int *param_8)

{
  int iVar1;
  
  if (param_8[1] == 0xff00) {
    if (*param_8 == 0xff0000) {
      if (param_2 != 0) {
        do {
          iVar1 = param_1;
          if (param_1 != 0) {
            do {
              *param_4 = param_7[2];
              param_4[1] = param_7[1];
              param_4[2] = *param_7;
              param_4[3] = 0xff;
              param_4 = param_4 + 4;
              param_7 = param_7 + 3;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (param_2 != 0) {
      do {
        iVar1 = param_1;
        if (param_1 != 0) {
          do {
            *param_4 = *param_7;
            param_4[1] = param_7[1];
            param_4[2] = param_7[2];
            param_4[3] = 0xff;
            param_7 = param_7 + 3;
            param_4 = param_4 + 4;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}



// --- FUN_00572ed0 @ 00572ed0 (127 bytes) ---

void FUN_00572ed0(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,uint *param_7,uint *param_8)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = param_7;
  if (param_2 != 0) {
    param_7 = (uint *)param_2;
    do {
      iVar1 = param_1;
      pcVar2 = param_4;
      puVar3 = puVar4;
      if (param_1 != 0) {
        do {
          param_4 = pcVar2 + 3;
          *pcVar2 = (char)((*puVar3 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                    ((byte)param_8[5] & 0x1f);
          puVar4 = puVar3 + 1;
          pcVar2[1] = (char)((param_8[1] & *puVar3) >> (*(byte *)((int)param_8 + 0x11) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x15) & 0x1f);
          iVar1 = iVar1 + -1;
          pcVar2[2] = (char)((param_8[2] & *puVar3) >> (*(byte *)((int)param_8 + 0x12) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x16) & 0x1f);
          pcVar2 = param_4;
          puVar3 = puVar4;
        } while (iVar1 != 0);
      }
      param_7 = (uint *)((int)param_7 + -1);
    } while (param_7 != (uint *)0x0);
  }
  return;
}



// --- FUN_00572f50 @ 00572f50 (151 bytes) ---

void FUN_00572f50(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,uint *param_7,uint *param_8)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = param_7;
  if (param_2 != 0) {
    param_7 = (uint *)param_2;
    do {
      iVar1 = param_1;
      pcVar2 = param_4;
      puVar3 = puVar4;
      if (param_1 != 0) {
        do {
          *pcVar2 = (char)((*puVar3 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                    ((byte)param_8[5] & 0x1f);
          param_4 = pcVar2 + 4;
          puVar4 = puVar3 + 1;
          pcVar2[1] = (char)((param_8[1] & *puVar3) >> (*(byte *)((int)param_8 + 0x11) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x15) & 0x1f);
          pcVar2[2] = (char)((param_8[2] & *puVar3) >> (*(byte *)((int)param_8 + 0x12) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x16) & 0x1f);
          iVar1 = iVar1 + -1;
          pcVar2[3] = (char)((param_8[3] & *puVar3) >> (*(byte *)((int)param_8 + 0x13) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x17) & 0x1f);
          pcVar2 = param_4;
          puVar3 = puVar4;
        } while (iVar1 != 0);
      }
      param_7 = (uint *)((int)param_7 + -1);
    } while (param_7 != (uint *)0x0);
  }
  return;
}



// --- FUN_00572ff0 @ 00572ff0 (134 bytes) ---

void FUN_00572ff0(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,uint *param_7,uint *param_8)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = param_7;
  if (param_2 != 0) {
    param_7 = (uint *)param_2;
    do {
      iVar1 = param_1;
      pcVar2 = param_4;
      puVar3 = puVar4;
      if (param_1 != 0) {
        do {
          *pcVar2 = (char)((*puVar3 & *param_8) >> ((byte)param_8[4] & 0x1f)) <<
                    ((byte)param_8[5] & 0x1f);
          param_4 = pcVar2 + 4;
          puVar4 = puVar3 + 1;
          pcVar2[1] = (char)((param_8[1] & *puVar3) >> (*(byte *)((int)param_8 + 0x11) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x15) & 0x1f);
          iVar1 = iVar1 + -1;
          pcVar2[2] = (char)((param_8[2] & *puVar3) >> (*(byte *)((int)param_8 + 0x12) & 0x1f)) <<
                      (*(byte *)((int)param_8 + 0x16) & 0x1f);
          pcVar2[3] = -1;
          pcVar2 = param_4;
          puVar3 = puVar4;
        } while (iVar1 != 0);
      }
      param_7 = (uint *)((int)param_7 + -1);
    } while (param_7 != (uint *)0x0);
  }
  return;
}



// --- FUN_00573080 @ 00573080 (155 bytes) ---

void FUN_00573080(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 uint *param_6,byte *param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint *puVar4;
  int local_8;
  
  if (param_2 != 0) {
    local_8 = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        puVar4 = param_4;
        do {
          bVar2 = *param_7;
          pbVar1 = param_7 + 1;
          pbVar3 = param_7 + 2;
          param_7 = param_7 + 4;
          param_4 = puVar4 + 1;
          *puVar4 = (uint)(bVar2 >> ((byte)param_6[5] & 0x1f)) << ((byte)param_6[4] & 0x1f) &
                    *param_6 |
                    (uint)(*pbVar3 >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[3] |
                    (uint)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[1];
          param_2 = param_2 + -1;
          puVar4 = param_4;
        } while (param_2 != 0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



// --- FUN_00573120 @ 00573120 (180 bytes) ---

void FUN_00573120(int param_1,int param_2,undefined4 param_3,ushort *param_4,undefined4 param_5,
                 ushort *param_6,byte *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort *puVar4;
  int local_c;
  ushort *local_8;
  
  local_8 = param_4;
  if (param_2 != 0) {
    local_c = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        do {
          bVar3 = *param_7;
          pbVar1 = param_7 + 1;
          pbVar2 = param_7 + 2;
          puVar4 = local_8 + 1;
          param_7 = param_7 + 4;
          *local_8 = (ushort)(*pbVar2 >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[6] |
                     (ushort)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                     (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[2] |
                     (ushort)(bVar3 >> ((byte)param_6[10] & 0x1f)) << ((byte)param_6[8] & 0x1f) &
                     *param_6;
          param_2 = param_2 + -1;
          local_8 = puVar4;
        } while (param_2 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



// --- FUN_005731e0 @ 005731e0 (135 bytes) ---

void FUN_005731e0(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 uint *param_6,byte *param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = param_4;
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        param_4 = (uint *)param_1;
        puVar3 = puVar4;
        do {
          bVar2 = *param_7;
          pbVar1 = param_7 + 1;
          param_7 = param_7 + 2;
          puVar4 = puVar3 + 1;
          *puVar3 = (uint)(bVar2 >> ((byte)param_6[5] & 0x1f)) << ((byte)param_6[4] & 0x1f) &
                    *param_6 |
                    (uint)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[1] |
                    (0xffffffffU >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[3];
          param_4 = (uint *)((int)param_4 + -1);
          puVar3 = puVar4;
        } while (param_4 != (uint *)0x0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00573270 @ 00573270 (149 bytes) ---

void FUN_00573270(int param_1,int param_2,undefined4 param_3,ushort *param_4,undefined4 param_5,
                 ushort *param_6,byte *param_7)

{
  byte *pbVar1;
  byte bVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = param_4;
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        param_4 = (ushort *)param_1;
        puVar3 = puVar4;
        do {
          bVar2 = *param_7;
          pbVar1 = param_7 + 1;
          param_7 = param_7 + 2;
          puVar4 = puVar3 + 1;
          param_4 = (ushort *)((int)param_4 + -1);
          *puVar3 = (ushort)(bVar2 >> ((byte)param_6[10] & 0x1f)) << ((byte)param_6[8] & 0x1f) &
                    *param_6 |
                    (ushort)(*pbVar1 >> (*(byte *)((int)param_6 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)param_6 + 0x11) & 0x1f) & param_6[2] |
                    (ushort)((0xffffffffU >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
                            (*(byte *)((int)param_6 + 0x13) & 0x1f)) & param_6[6];
          puVar3 = puVar4;
        } while (param_4 != (ushort *)0x0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00573310 @ 00573310 (301 bytes) ---

void FUN_00573310(uint param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_5 + 0x14);
  if (param_6[1] == 0xff00) {
    pbVar2 = (byte *)FUN_004d9830(param_1 * param_2);
    uVar5 = (param_1 >> 1) * param_2;
    uVar4 = 0;
    pbVar3 = pbVar2;
    if (uVar5 != 0) {
      do {
        *pbVar3 = *(byte *)(uVar4 + param_7) >> 4;
        pbVar3[1] = *(byte *)(uVar4 + param_7) & 0xf;
        uVar4 = uVar4 + 1;
        pbVar3 = pbVar3 + 2;
      } while (uVar4 < uVar5);
    }
    if (*param_6 == 0xff) {
      pbVar3 = pbVar2;
      if (param_2 != 0) {
        do {
          uVar4 = param_1;
          if (param_1 != 0) {
            do {
              *param_4 = *(undefined1 *)(iVar1 + (uint)*pbVar3 * 4);
              param_4[1] = *(undefined1 *)(iVar1 + 1 + (uint)*pbVar3 * 4);
              param_4[2] = *(undefined1 *)(iVar1 + 2 + (uint)*pbVar3 * 4);
              param_4 = param_4 + 3;
              pbVar3 = pbVar3 + 1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        FUN_004d98b0(pbVar2);
        return;
      }
    }
    else if ((*param_6 == 0xff0000) && (pbVar3 = pbVar2, param_2 != 0)) {
      do {
        uVar4 = param_1;
        if (param_1 != 0) {
          do {
            *param_4 = *(undefined1 *)(iVar1 + 2 + (uint)*pbVar3 * 4);
            param_4[1] = *(undefined1 *)(iVar1 + 1 + (uint)*pbVar3 * 4);
            param_4[2] = *(undefined1 *)(iVar1 + (uint)*pbVar3 * 4);
            param_4 = param_4 + 3;
            pbVar3 = pbVar3 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    FUN_004d98b0(pbVar2);
  }
  return;
}



// --- FUN_00573450 @ 00573450 (556 bytes) ---

void FUN_00573450(uint param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,
                 uint *param_6,int param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_78;
  undefined1 local_71 [4];
  undefined1 local_6d [53];
  byte *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c;
  byte *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar7 = *(int *)(param_5 + 0x14);
  local_28 = (byte *)FUN_004d9830(param_1 * param_2);
  uVar12 = (param_1 >> 1) * param_2;
  uVar11 = 0;
  pbVar8 = local_28;
  if (uVar12 != 0) {
    do {
      *pbVar8 = *(byte *)(uVar11 + param_7) >> 4;
      pbVar8[1] = *(byte *)(uVar11 + param_7) & 0xf;
      uVar11 = uVar11 + 1;
      pbVar8 = pbVar8 + 2;
    } while (uVar11 < uVar12);
  }
  bVar3 = (byte)param_6[4];
  local_38 = local_28;
  local_8 = *param_6;
  local_18 = (uint)*(byte *)((int)param_6 + 0x16);
  local_20 = param_6[2];
  local_1c = (uint)*(byte *)((int)param_6 + 0x12);
  bVar4 = (byte)param_6[5];
  local_10 = (uint)*(byte *)((int)param_6 + 0x11);
  local_c = (uint)*(byte *)((int)param_6 + 0x15);
  local_14 = param_6[1];
  local_2c = (int)&uStack_78 + (3 - iVar7);
  uVar11 = (0xffU >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
           (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[3];
  local_30 = local_71 + -iVar7;
  local_24 = 0;
  pbVar8 = (byte *)(iVar7 + 1);
  local_34 = local_6d + -iVar7;
  do {
    (&uStack_78)[local_24] =
         (uint)(pbVar8[-1] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_8 |
         (uint)(pbVar8[1] >> ((byte)local_18 & 0x1f)) << ((byte)local_1c & 0x1f) & local_20 |
         (uint)(*pbVar8 >> ((byte)local_c & 0x1f)) << ((byte)local_10 & 0x1f) & local_14 | uVar11;
    bVar9 = (byte)local_10;
    bVar10 = (byte)local_1c;
    bVar5 = pbVar8[8];
    *(uint *)(pbVar8 + local_2c) =
         (uint)(pbVar8[3] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_8 |
         (uint)(pbVar8[4] >> ((byte)local_c & 0x1f)) << (bVar9 & 0x1f) & local_14 |
         (uint)(pbVar8[5] >> ((byte)local_18 & 0x1f)) << (bVar10 & 0x1f) & local_20 | uVar11;
    bVar6 = pbVar8[0xc];
    *(uint *)(pbVar8 + (int)local_30) =
         (uint)(pbVar8[7] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_8 |
         (uint)(bVar5 >> ((byte)local_c & 0x1f)) << (bVar9 & 0x1f) & local_14 |
         (uint)(pbVar8[9] >> ((byte)local_18 & 0x1f)) << (bVar10 & 0x1f) & local_20 | uVar11;
    pbVar1 = pbVar8 + 0xb;
    pbVar2 = pbVar8 + 0xd;
    pbVar8 = pbVar8 + 0x10;
    *(uint *)(pbVar8 + (int)(local_34 + -0x10)) =
         (uint)(*pbVar1 >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_8 |
         (uint)(bVar6 >> ((byte)local_c & 0x1f)) << (bVar9 & 0x1f) & local_14 |
         (uint)(*pbVar2 >> ((byte)local_18 & 0x1f)) << (bVar10 & 0x1f) & local_20 | uVar11;
    local_24 = local_24 + 4;
  } while (local_24 < 0x10);
  pbVar8 = local_38;
  if (param_2 != 0) {
    do {
      uVar11 = param_1;
      if (param_1 != 0) {
        do {
          *param_4 = (&uStack_78)[*pbVar8];
          param_4 = param_4 + 1;
          pbVar8 = pbVar8 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  FUN_004d98b0(local_28);
  return;
}



// --- FUN_00573680 @ 00573680 (619 bytes) ---

void FUN_00573680(uint param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,
                 uint *param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uStack_80;
  undefined1 local_7a [4];
  undefined1 local_76 [54];
  byte *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  byte *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar5 = *(int *)(param_5 + 0x14);
  local_30 = (byte *)FUN_004d9830(param_1 * param_2);
  uVar12 = (param_1 >> 1) * param_2;
  uVar10 = 0;
  pbVar11 = local_30;
  if (uVar12 != 0) {
    do {
      *pbVar11 = *(byte *)(uVar10 + param_7) >> 4;
      pbVar11[1] = *(byte *)(uVar10 + param_7) & 0xf;
      uVar10 = uVar10 + 1;
      pbVar11 = pbVar11 + 2;
    } while (uVar10 < uVar12);
  }
  uVar10 = *param_6;
  local_20 = (uint)*(byte *)((int)param_6 + 0x17);
  local_24 = (uint)*(byte *)((int)param_6 + 0x13);
  local_28 = param_6[3];
  local_14 = (uint)*(byte *)((int)param_6 + 0x16);
  bVar1 = (byte)param_6[4];
  local_18 = (uint)*(byte *)((int)param_6 + 0x12);
  local_1c = param_6[2];
  local_8 = (uint)*(byte *)((int)param_6 + 0x15);
  local_c = (uint)*(byte *)((int)param_6 + 0x11);
  local_34 = (int)&uStack_80 + (2 - iVar5);
  local_38 = local_7a + -iVar5;
  local_40 = local_30;
  bVar2 = (byte)param_6[5];
  local_10 = param_6[1];
  local_2c = 0;
  local_3c = local_76 + -iVar5;
  pbVar11 = (byte *)(iVar5 + 2);
  do {
    (&uStack_80)[local_2c] =
         (uint)(pbVar11[-2] >> (bVar2 & 0x1f)) << (bVar1 & 0x1f) & uVar10 |
         (uint)(pbVar11[-1] >> ((byte)local_8 & 0x1f)) << ((byte)local_c & 0x1f) & local_10 |
         (uint)(pbVar11[1] >> ((byte)local_20 & 0x1f)) << ((byte)local_24 & 0x1f) & local_28 |
         (uint)(*pbVar11 >> ((byte)local_14 & 0x1f)) << ((byte)local_18 & 0x1f) & local_1c;
    bVar7 = (byte)local_c;
    bVar8 = (byte)local_18;
    bVar9 = (byte)local_24;
    bVar3 = pbVar11[7];
    *(uint *)(pbVar11 + local_34) =
         (uint)(pbVar11[2] >> (bVar2 & 0x1f)) << (bVar1 & 0x1f) & uVar10 |
         (uint)(pbVar11[3] >> ((byte)local_8 & 0x1f)) << (bVar7 & 0x1f) & local_10 |
         (uint)(pbVar11[4] >> ((byte)local_14 & 0x1f)) << (bVar8 & 0x1f) & local_1c |
         (uint)(pbVar11[5] >> ((byte)local_20 & 0x1f)) << (bVar9 & 0x1f) & local_28;
    pbVar6 = pbVar11 + 0x10;
    bVar4 = pbVar11[0xb];
    *(uint *)(pbVar6 + (int)(local_38 + -0x10)) =
         (uint)(pbVar11[6] >> (bVar2 & 0x1f)) << (bVar1 & 0x1f) & uVar10 |
         (uint)(bVar3 >> ((byte)local_8 & 0x1f)) << (bVar7 & 0x1f) & local_10 |
         (uint)(pbVar11[8] >> ((byte)local_14 & 0x1f)) << (bVar8 & 0x1f) & local_1c |
         (uint)(pbVar11[9] >> ((byte)local_20 & 0x1f)) << (bVar9 & 0x1f) & local_28;
    *(uint *)(pbVar6 + (int)(local_3c + -0x10)) =
         (uint)(pbVar11[10] >> (bVar2 & 0x1f)) << (bVar1 & 0x1f) & uVar10 |
         (uint)(bVar4 >> ((byte)local_8 & 0x1f)) << (bVar7 & 0x1f) & local_10 |
         (uint)(pbVar11[0xc] >> ((byte)local_14 & 0x1f)) << (bVar8 & 0x1f) & local_1c |
         (uint)(pbVar11[0xd] >> ((byte)local_20 & 0x1f)) << (bVar9 & 0x1f) & local_28;
    local_2c = local_2c + 4;
    pbVar11 = pbVar6;
  } while (local_2c < 0x10);
  pbVar11 = local_40;
  if (param_2 != 0) {
    do {
      uVar10 = param_1;
      if (param_1 != 0) {
        do {
          *param_4 = (&uStack_80)[*pbVar11];
          param_4 = param_4 + 1;
          pbVar11 = pbVar11 + 1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  FUN_004d98b0(local_30);
  return;
}



// --- FUN_00573900 @ 00573900 (573 bytes) ---

void FUN_00573900(int param_1,int param_2,undefined4 param_3,ushort *param_4,int param_5,
                 ushort *param_6,byte *param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  byte *pbVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  ushort auStack_22c [256];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_6;
  byte local_5;
  
  local_5 = (byte)param_6[10];
  bVar1 = (byte)param_6[8];
  local_c = (uint)bVar1;
  uVar8 = *param_6;
  local_1c = (uint)uVar8;
  local_6 = (byte)param_6[0xb];
  bVar2 = (byte)param_6[9];
  local_18 = (uint)bVar2;
  uVar9 = param_6[4];
  local_10 = (uint)uVar9;
  bVar3 = *(byte *)((int)param_6 + 0x15);
  bVar4 = *(byte *)((int)param_6 + 0x11);
  local_14 = (uint)bVar4;
  uVar10 = param_6[2];
  local_20 = (uint)uVar10;
  bVar5 = *(byte *)((int)param_6 + 0x13);
  local_2c = 0xff >> (*(byte *)((int)param_6 + 0x17) & 0x1f);
  local_24 = (uint)bVar5;
  local_28 = (uint)param_6[6];
  pbVar11 = (byte *)(*(int *)(param_5 + 0x14) + 1);
  uVar14 = 0;
  do {
    uVar13 = (ushort)(local_2c << (bVar5 & 0x1f)) & (ushort)local_28;
    auStack_22c[uVar14] =
         (ushort)(pbVar11[1] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & uVar9 |
         (ushort)(pbVar11[-1] >> (local_5 & 0x1f)) << (bVar1 & 0x1f) & uVar8 |
         (ushort)(*pbVar11 >> (bVar3 & 0x1f)) << (bVar4 & 0x1f) & uVar10 | uVar13;
    bVar6 = pbVar11[8];
    auStack_22c[uVar14 + 1] =
         (ushort)(pbVar11[4] >> (bVar3 & 0x1f)) << (bVar4 & 0x1f) & uVar10 |
         (ushort)(pbVar11[5] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & uVar9 |
         (ushort)(pbVar11[3] >> (local_5 & 0x1f)) << (bVar1 & 0x1f) & uVar8 | uVar13;
    bVar7 = pbVar11[0xd];
    auStack_22c[uVar14 + 2] =
         (ushort)(bVar6 >> (bVar3 & 0x1f)) << (bVar4 & 0x1f) & uVar10 |
         (ushort)(pbVar11[9] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & uVar9 |
         (ushort)(pbVar11[7] >> (local_5 & 0x1f)) << (bVar1 & 0x1f) & uVar8 | uVar13;
    uVar15 = uVar14 + 4;
    auStack_22c[uVar14 + 3] =
         (ushort)(pbVar11[0xc] >> (bVar3 & 0x1f)) << (bVar4 & 0x1f) & uVar10 |
         (ushort)(bVar7 >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & uVar9 |
         (ushort)(pbVar11[0xb] >> (local_5 & 0x1f)) << (bVar1 & 0x1f) & uVar8 | uVar13;
    pbVar11 = pbVar11 + 0x10;
    uVar14 = uVar15;
  } while (uVar15 < 0x100);
  if (param_2 != 0) {
    do {
      iVar12 = param_1;
      if (param_1 != 0) {
        do {
          *param_4 = auStack_22c[*param_7];
          param_4 = param_4 + 1;
          param_7 = param_7 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00573b50 @ 00573b50 (491 bytes) ---

void FUN_00573b50(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,
                 uint *param_6,byte *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_430;
  undefined1 local_429 [4];
  undefined1 local_425 [1013];
  int local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar11 = *(int *)(param_5 + 0x14);
  bVar3 = (byte)param_6[4];
  local_18 = *param_6;
  local_14 = (uint)*(byte *)((int)param_6 + 0x16);
  local_c = param_6[2];
  local_8 = (uint)*(byte *)((int)param_6 + 0x12);
  bVar4 = (byte)param_6[5];
  local_20 = (uint)*(byte *)((int)param_6 + 0x11);
  local_10 = (uint)*(byte *)((int)param_6 + 0x15);
  local_1c = param_6[1];
  local_30 = (int)&uStack_430 + (3 - iVar11);
  uVar10 = (0xffU >> (*(byte *)((int)param_6 + 0x17) & 0x1f)) <<
           (*(byte *)((int)param_6 + 0x13) & 0x1f) & param_6[3];
  local_28 = local_429 + -iVar11;
  local_24 = 0;
  pbVar7 = (byte *)(iVar11 + 1);
  local_2c = local_425 + -iVar11;
  do {
    (&uStack_430)[local_24] =
         (uint)(pbVar7[-1] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_18 |
         (uint)(pbVar7[1] >> ((byte)local_14 & 0x1f)) << ((byte)local_8 & 0x1f) & local_c |
         (uint)(*pbVar7 >> ((byte)local_10 & 0x1f)) << ((byte)local_20 & 0x1f) & local_1c | uVar10;
    bVar8 = (byte)local_20;
    bVar9 = (byte)local_8;
    bVar5 = pbVar7[8];
    *(uint *)(pbVar7 + local_30) =
         (uint)(pbVar7[3] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_18 |
         (uint)(pbVar7[4] >> ((byte)local_10 & 0x1f)) << (bVar8 & 0x1f) & local_1c |
         (uint)(pbVar7[5] >> ((byte)local_14 & 0x1f)) << (bVar9 & 0x1f) & local_c | uVar10;
    bVar6 = pbVar7[0xc];
    *(uint *)(pbVar7 + (int)local_28) =
         (uint)(pbVar7[7] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_18 |
         (uint)(bVar5 >> ((byte)local_10 & 0x1f)) << (bVar8 & 0x1f) & local_1c |
         (uint)(pbVar7[9] >> ((byte)local_14 & 0x1f)) << (bVar9 & 0x1f) & local_c | uVar10;
    pbVar1 = pbVar7 + 0xb;
    pbVar2 = pbVar7 + 0xd;
    pbVar7 = pbVar7 + 0x10;
    *(uint *)(pbVar7 + (int)(local_2c + -0x10)) =
         (uint)(*pbVar1 >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & local_18 |
         (uint)(bVar6 >> ((byte)local_10 & 0x1f)) << (bVar8 & 0x1f) & local_1c |
         (uint)(*pbVar2 >> ((byte)local_14 & 0x1f)) << (bVar9 & 0x1f) & local_c | uVar10;
    local_24 = local_24 + 4;
  } while (local_24 < 0x100);
  if (param_2 != 0) {
    do {
      iVar11 = param_1;
      if (param_1 != 0) {
        do {
          *param_4 = (&uStack_430)[*param_7];
          param_4 = param_4 + 1;
          param_7 = param_7 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00573d50 @ 00573d50 (637 bytes) ---

void FUN_00573d50(int param_1,int param_2,undefined4 param_3,ushort *param_4,int param_5,
                 ushort *param_6,byte *param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  byte *pbVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ushort auStack_228 [256];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_6;
  byte local_5;
  
  local_28 = (uint)(byte)param_6[8];
  uVar8 = *param_6;
  local_20 = (uint)uVar8;
  local_6 = *(byte *)((int)param_6 + 0x17);
  bVar2 = *(byte *)((int)param_6 + 0x13);
  bVar1 = (byte)param_6[10];
  local_1c = (uint)bVar2;
  local_24 = (uint)param_6[6];
  local_5 = (byte)param_6[0xb];
  bVar3 = (byte)param_6[9];
  local_10 = (uint)bVar3;
  uVar9 = param_6[4];
  local_14 = (uint)uVar9;
  bVar4 = *(byte *)((int)param_6 + 0x15);
  bVar5 = *(byte *)((int)param_6 + 0x11);
  uVar10 = param_6[2];
  local_c = (uint)uVar10;
  local_18 = (uint)bVar5;
  pbVar12 = (byte *)(*(int *)(param_5 + 0x14) + 2);
  uVar15 = 0;
  do {
    bVar13 = (byte)local_28;
    bVar6 = pbVar12[2];
    auStack_228[uVar15] =
         (ushort)(pbVar12[-2] >> (bVar1 & 0x1f)) << (bVar13 & 0x1f) & uVar8 |
         (ushort)(pbVar12[-1] >> (bVar4 & 0x1f)) << (bVar5 & 0x1f) & uVar10 |
         (ushort)(pbVar12[1] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & (ushort)local_24 |
         (ushort)(*pbVar12 >> (local_5 & 0x1f)) << (bVar3 & 0x1f) & uVar9;
    bVar7 = pbVar12[6];
    auStack_228[uVar15 + 1] =
         (ushort)(bVar6 >> (bVar1 & 0x1f)) << (bVar13 & 0x1f) & uVar8 |
         (ushort)(pbVar12[3] >> (bVar4 & 0x1f)) << (bVar5 & 0x1f) & uVar10 |
         (ushort)(pbVar12[4] >> (local_5 & 0x1f)) << (bVar3 & 0x1f) & uVar9 |
         (ushort)(pbVar12[5] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & (ushort)local_24;
    uVar11 = local_28;
    uVar16 = uVar15 + 4;
    bVar6 = pbVar12[10];
    auStack_228[uVar15 + 2] =
         (ushort)(bVar7 >> (bVar1 & 0x1f)) << (bVar13 & 0x1f) & uVar8 |
         (ushort)(pbVar12[7] >> (bVar4 & 0x1f)) << (bVar5 & 0x1f) & uVar10 |
         (ushort)(pbVar12[8] >> (local_5 & 0x1f)) << (bVar3 & 0x1f) & uVar9 |
         (ushort)(pbVar12[9] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & (ushort)local_24;
    auStack_228[uVar15 + 3] =
         (ushort)(bVar6 >> (bVar1 & 0x1f)) << ((byte)uVar11 & 0x1f) & uVar8 |
         (ushort)(pbVar12[0xb] >> (bVar4 & 0x1f)) << (bVar5 & 0x1f) & uVar10 |
         (ushort)(pbVar12[0xc] >> (local_5 & 0x1f)) << (bVar3 & 0x1f) & uVar9 |
         (ushort)(pbVar12[0xd] >> (local_6 & 0x1f)) << (bVar2 & 0x1f) & (ushort)local_24;
    pbVar12 = pbVar12 + 0x10;
    uVar15 = uVar16;
  } while (uVar16 < 0x100);
  if (param_2 != 0) {
    do {
      iVar14 = param_1;
      if (param_1 != 0) {
        do {
          *param_4 = auStack_228[*param_7];
          param_4 = param_4 + 1;
          param_7 = param_7 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00573fe0 @ 00573fe0 (223 bytes) ---

void FUN_00573fe0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5,
                 int *param_6,byte *param_7)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_5 + 0x14);
  if (param_6[1] == 0xff00) {
    if (*param_6 == 0xff) {
      if (param_2 != 0) {
        param_5 = param_2;
        do {
          iVar2 = param_1;
          if (param_1 != 0) {
            do {
              *param_4 = *(undefined1 *)(iVar1 + (uint)*param_7 * 4);
              param_4[1] = *(undefined1 *)(iVar1 + 1 + (uint)*param_7 * 4);
              param_4[2] = *(undefined1 *)(iVar1 + 2 + (uint)*param_7 * 4);
              param_4 = param_4 + 3;
              param_7 = param_7 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          param_5 = param_5 + -1;
        } while (param_5 != 0);
        return;
      }
    }
    else if ((*param_6 == 0xff0000) && (param_2 != 0)) {
      param_5 = param_2;
      do {
        iVar2 = param_1;
        if (param_1 != 0) {
          do {
            *param_4 = *(undefined1 *)(iVar1 + 2 + (uint)*param_7 * 4);
            param_4[1] = *(undefined1 *)(iVar1 + 1 + (uint)*param_7 * 4);
            param_4[2] = *(undefined1 *)(iVar1 + (uint)*param_7 * 4);
            param_4 = param_4 + 3;
            param_7 = param_7 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  return;
}



// --- FUN_005740c0 @ 005740c0 (563 bytes) ---

void FUN_005740c0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,
                 uint *param_6,byte *param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 uStack_438;
  undefined1 local_432 [4];
  undefined1 local_42e [1014];
  int local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar11 = *(int *)(param_5 + 0x14);
  local_20 = *param_6;
  bVar1 = *(byte *)((int)param_6 + 0x17);
  local_1c = (uint)*(byte *)((int)param_6 + 0x13);
  local_10 = param_6[3];
  local_8 = (uint)*(byte *)((int)param_6 + 0x16);
  bVar2 = (byte)param_6[5];
  bVar3 = (byte)param_6[4];
  local_c = (uint)*(byte *)((int)param_6 + 0x12);
  local_14 = param_6[2];
  local_18 = (uint)*(byte *)((int)param_6 + 0x15);
  local_28 = (uint)*(byte *)((int)param_6 + 0x11);
  local_38 = (int)&uStack_438 + (2 - iVar11);
  local_30 = local_432 + -iVar11;
  local_24 = param_6[1];
  local_2c = 0;
  local_34 = local_42e + -iVar11;
  pbVar6 = (byte *)(iVar11 + 2);
  do {
    (&uStack_438)[local_2c] =
         (uint)(pbVar6[1] >> (bVar1 & 0x1f)) << ((byte)local_1c & 0x1f) & local_10 |
         (uint)(pbVar6[-2] >> (bVar2 & 0x1f)) << (bVar3 & 0x1f) & local_20 |
         (uint)(pbVar6[-1] >> ((byte)local_18 & 0x1f)) << ((byte)local_28 & 0x1f) & local_24 |
         (uint)(*pbVar6 >> ((byte)local_8 & 0x1f)) << ((byte)local_c & 0x1f) & local_14;
    bVar8 = (byte)local_1c;
    bVar9 = (byte)local_28;
    bVar10 = (byte)local_c;
    bVar4 = pbVar6[6];
    *(uint *)(pbVar6 + local_38) =
         (uint)(pbVar6[5] >> (bVar1 & 0x1f)) << (bVar8 & 0x1f) & local_10 |
         (uint)(pbVar6[2] >> (bVar2 & 0x1f)) << (bVar3 & 0x1f) & local_20 |
         (uint)(pbVar6[3] >> ((byte)local_18 & 0x1f)) << (bVar9 & 0x1f) & local_24 |
         (uint)(pbVar6[4] >> ((byte)local_8 & 0x1f)) << (bVar10 & 0x1f) & local_14;
    pbVar7 = pbVar6 + 0x10;
    bVar5 = pbVar6[10];
    *(uint *)(pbVar7 + (int)(local_30 + -0x10)) =
         (uint)(pbVar6[9] >> (bVar1 & 0x1f)) << (bVar8 & 0x1f) & local_10 |
         (uint)(bVar4 >> (bVar2 & 0x1f)) << (bVar3 & 0x1f) & local_20 |
         (uint)(pbVar6[7] >> ((byte)local_18 & 0x1f)) << (bVar9 & 0x1f) & local_24 |
         (uint)(pbVar6[8] >> ((byte)local_8 & 0x1f)) << (bVar10 & 0x1f) & local_14;
    *(uint *)(pbVar7 + (int)(local_34 + -0x10)) =
         (uint)(pbVar6[0xd] >> (bVar1 & 0x1f)) << (bVar8 & 0x1f) & local_10 |
         (uint)(bVar5 >> (bVar2 & 0x1f)) << (bVar3 & 0x1f) & local_20 |
         (uint)(pbVar6[0xb] >> ((byte)local_18 & 0x1f)) << (bVar9 & 0x1f) & local_24 |
         (uint)(pbVar6[0xc] >> ((byte)local_8 & 0x1f)) << (bVar10 & 0x1f) & local_14;
    local_2c = local_2c + 4;
    pbVar6 = pbVar7;
  } while (local_2c < 0x100);
  if (param_2 != 0) {
    do {
      iVar11 = param_1;
      if (param_1 != 0) {
        do {
          *param_4 = (&uStack_438)[*param_7];
          param_4 = param_4 + 1;
          param_7 = param_7 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00574300 @ 00574300 (29 bytes) ---

bool FUN_00574300(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d9bc0(param_1,&DAT_00c74dd8);
  return iVar1 == 0;
}



// --- FUN_00574320 @ 00574320 (33 bytes) ---

undefined4 FUN_00574320(void)

{
  int in_stack_00000014;
  
  if (((in_stack_00000014 != 0x10) && (in_stack_00000014 != 0x18)) && (in_stack_00000014 != 0x20)) {
    return 0;
  }
  return 1;
}



// --- FUN_00574350 @ 00574350 (60 bytes) ---

undefined4 FUN_00574350(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  default:
    return 0;
  }
}



// --- FUN_005743a0 @ 005743a0 (99 bytes) ---

void FUN_005743a0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = (char)((uint)param_2 >> 8);
  if (cVar1 == '\x10') {
    iVar2 = FUN_00469bf0(3);
    puVar3 = &DAT_00d38600;
    if (iVar2 != 0) goto LAB_005743f6;
  }
  else {
    iVar2 = 0x11;
    if (cVar1 != '\x18') {
      if (cVar1 != ' ') {
        puVar3 = &param_2;
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_1 = *puVar3;
          puVar3 = puVar3 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      puVar3 = &DAT_00d38600;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
  }
  puVar3 = &DAT_00d38648;
LAB_005743f6:
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// --- FUN_00574410 @ 00574410 (69 bytes) ---

undefined4 * __fastcall FUN_00574410(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00c530ec;
  param_1[7] = 0;
  param_1[8] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  *param_1 = &PTR_FUN_00c74de0;
  FUN_0046f600();
  param_1[9] = 0;
  param_1[10] = 0;
  puVar2 = &DAT_00d387b0;
  puVar3 = param_1 + 0xc;
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}



// --- FUN_00574460 @ 00574460 (46 bytes) ---

undefined4 * __thiscall FUN_00574460(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c530ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x74);
  }
  return param_1;
}



// --- FUN_00574490 @ 00574490 (1276 bytes) ---

undefined4 __thiscall
FUN_00574490(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,byte *param_5,
            undefined1 *param_6,int *param_7)

{
  LONG *pLVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int **ppiVar10;
  int *apiStack_dc [6];
  undefined4 uStack_c4;
  int *piStack_c0;
  byte *pbStack_bc;
  int *piStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  int **ppiStack_ac;
  int *piStack_a8;
  int **ppiStack_a4;
  uint *puStack_a0;
  int **ppiStack_9c;
  int **ppiStack_98;
  undefined1 local_84 [68];
  int local_40;
  uint local_3c;
  int *local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  byte local_1c [4];
  uint local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  LPCRITICAL_SECTION local_8;
  
  local_8 = (LPCRITICAL_SECTION)(param_1 + 4);
  ppiStack_98 = (int **)0x5744ae;
  local_c = param_1;
  EnterCriticalSection(local_8);
  DVar5 = GetCurrentThreadId();
  piVar2 = param_2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(DWORD *)(param_1 + 0x1c) = DVar5;
  ppiStack_98 = &local_28;
  ppiStack_9c = (int **)0x4;
  puStack_a0 = &local_14;
  ppiStack_a4 = (int **)param_2;
  local_28 = (int *)&DAT_00000004;
  piStack_a8 = (int *)0x5744d7;
  iVar6 = (*(code *)param_2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  if (local_14 != 0x20534444) {
    param_2._2_1_ = (undefined1)((uint)local_14 >> 0x10);
    param_2._1_1_ = (undefined1)((uint)local_14 >> 8);
    uVar3 = param_2._1_1_;
    param_2._0_2_ = CONCAT11(param_2._2_1_,local_14._3_1_);
    param_2 = (int *)CONCAT13((char)local_14,CONCAT12(uVar3,param_2._0_2_));
    if (param_2 != (int *)0x20534444) {
      pLVar1 = &local_8[1].LockCount;
      *pLVar1 = *pLVar1 + -1;
      if (*pLVar1 == 0) {
        local_8[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      }
      ppiStack_98 = (int **)0x57456c;
      LeaveCriticalSection(local_8);
      return 0;
    }
    ppiStack_98 = (int **)0x574513;
    (**(code **)(*piVar2 + 0x10))();
  }
  ppiStack_98 = &param_2;
  ppiStack_9c = (int **)0x4;
  puStack_a0 = (uint *)&local_30;
  ppiStack_a4 = (int **)piVar2;
  param_2 = (int *)0x4;
  piStack_a8 = (int *)0x574527;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  if (local_30 != 0x7c) {
    pLVar1 = &local_8[1].LockCount;
    *pLVar1 = *pLVar1 + -1;
    if (*pLVar1 == 0) {
      local_8[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    ppiStack_98 = (int **)0x57454a;
    LeaveCriticalSection(local_8);
    return 0;
  }
  ppiStack_98 = &param_2;
  ppiStack_9c = (int **)0x4;
  puStack_a0 = &local_18;
  ppiStack_a4 = (int **)piVar2;
  param_2 = (int *)0x4;
  piStack_a8 = (int *)0x57458b;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  if ((local_18 & 0x1007) != 0x1007) {
    pLVar1 = &local_8[1].LockCount;
    *pLVar1 = *pLVar1 + -1;
    if (*pLVar1 == 0) {
      local_8[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    ppiStack_98 = (int **)0x5745b7;
    LeaveCriticalSection(local_8);
    return 0;
  }
  ppiStack_98 = &param_2;
  puStack_a0 = (uint *)(param_1 + 0x24);
  ppiStack_9c = (int **)0x4;
  ppiStack_a4 = (int **)piVar2;
  param_2 = (int *)0x4;
  piStack_a8 = (int *)0x5745d6;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  piStack_a8 = (int *)0x1;
  ppiStack_ac = &param_2;
  puStack_b4 = (undefined4 *)(param_1 + 0x28);
  piStack_b0 = (int *)0x4;
  piStack_b8 = piVar2;
  param_2 = (int *)0x4;
  pbStack_bc = (byte *)0x5745ed;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  pbStack_bc = (byte *)0x1;
  piStack_c0 = (int *)&param_2;
  uStack_c4 = 4;
  apiStack_dc[5] = &local_10;
  apiStack_dc[4] = piVar2;
  param_2 = (int *)0x4;
  apiStack_dc[3] = (int *)0x574604;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  apiStack_dc[3] = (int *)0x1;
  apiStack_dc[2] = (int *)&param_2;
  apiStack_dc[1] = (int *)0x4;
  apiStack_dc[0] = &local_10;
  param_2 = (int *)0x4;
  iVar6 = (*(code *)piVar2[2])(piVar2);
  piVar2[1] = piVar2[1] + iVar6;
  if (((local_18 & 0x800000) != 0) && (local_10 != 0)) {
    pLVar1 = &local_8[1].LockCount;
    *pLVar1 = *pLVar1 + -1;
    if (*pLVar1 == 0) {
      local_8[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    ppiStack_98 = (int **)0x574647;
    LeaveCriticalSection(local_8);
    return 0;
  }
  ppiStack_98 = &param_2;
  ppiStack_9c = (int **)0x4;
  puStack_a0 = (uint *)&local_40;
  ppiStack_a4 = (int **)piVar2;
  param_2 = (int *)0x4;
  piStack_a8 = (int *)0x574666;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  ppiStack_98 = (int **)0x2c;
  ppiStack_9c = (int **)0x57467e;
  (**(code **)(*piVar2 + 0x14))();
  ppiStack_9c = (int **)0x1;
  puStack_a0 = (uint *)&param_2;
  ppiStack_a4 = (int **)0x4;
  piStack_a8 = &local_10;
  ppiStack_ac = (int **)piVar2;
  param_2 = (int *)0x4;
  piStack_b0 = (int *)0x574692;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  piStack_b0 = (int *)&DAT_00000001;
  puStack_b4 = &param_2;
  piStack_b8 = (int *)&DAT_00000004;
  pbStack_bc = local_1c;
  piStack_c0 = piVar2;
  param_2 = (int *)0x4;
  uStack_c4 = 0x5746a9;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  uStack_c4 = 1;
  apiStack_dc[5] = (int *)&param_2;
  apiStack_dc[4] = (int *)0x4;
  apiStack_dc[3] = (int *)&local_34;
  apiStack_dc[2] = piVar2;
  param_2 = (int *)&DAT_00000004;
  apiStack_dc[1] = (int *)0x5746c0;
  iVar6 = (*(code *)piVar2[2])();
  piVar2[1] = piVar2[1] + iVar6;
  if ((local_1c[0] & 4) == 0) {
    if ((local_1c[0] & 0x40) == 0) goto switchD_005746e9_default;
    ppiStack_9c = &local_38;
    puStack_a0 = (uint *)piVar2;
    ppiStack_a4 = (int **)0x5747a9;
    FUN_00435040();
    ppiStack_a4 = &local_28;
    piStack_a8 = piVar2;
    ppiStack_ac = (int **)0x5747b3;
    FUN_00435040();
    ppiStack_ac = &local_24;
    piStack_b0 = piVar2;
    puStack_b4 = (undefined4 *)0x5747bd;
    FUN_00435040();
    puStack_b4 = &local_20;
    piStack_b8 = piVar2;
    pbStack_bc = (byte *)0x5747c7;
    FUN_00435040();
    pbStack_bc = (byte *)&param_2;
    piStack_c0 = piVar2;
    uStack_c4 = 0x5747d1;
    FUN_00435040();
    if ((local_1c[0] & 1) == 0) {
      param_2 = (int *)0x0;
    }
    ppiStack_9c = (int **)local_38;
    ppiStack_a4 = (int **)local_20;
    piStack_a8 = local_24;
    ppiStack_ac = (int **)local_28;
    piStack_b0 = (int *)0x5747fc;
    puStack_a0 = (uint *)param_2;
    cVar4 = FUN_00574320();
    if (cVar4 == '\0') goto switchD_005746e9_default;
    puStack_a0 = (uint *)local_20;
    ppiStack_a4 = (int **)local_24;
    piStack_a8 = local_28;
    piStack_b0 = (int *)local_84;
    ppiStack_ac = (int **)local_38;
    puStack_b4 = (undefined4 *)0x57481b;
    ppiStack_9c = (int **)extraout_EDX;
    puVar7 = (undefined4 *)FUN_0046f670();
    pbVar8 = param_5;
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pbVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      pbVar8 = pbVar8 + 4;
    }
    *param_5 = *param_5 | 1;
    pbVar8 = param_5;
    puVar7 = (undefined4 *)(local_c + 0x30);
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      puVar7 = puVar7 + 1;
    }
    pbVar8 = param_5;
    ppiVar10 = apiStack_dc;
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppiVar10 = (int *)*(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      ppiVar10 = ppiVar10 + 1;
    }
    puVar7 = (undefined4 *)FUN_005743a0(local_84);
    pbVar8 = param_5;
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pbVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      pbVar8 = pbVar8 + 4;
    }
  }
  else {
    if (local_34 < 0x31545845) {
      if (local_34 == 0x31545844) {
        puVar7 = &DAT_00d387b0;
      }
      else {
        switch(local_34) {
        case 0x6f:
          puVar7 = &DAT_00d38a38;
          break;
        case 0x70:
          puVar7 = &DAT_00d389a8;
          break;
        case 0x71:
          puVar7 = &DAT_00d38918;
          break;
        case 0x72:
          puVar7 = &DAT_00d389f0;
          break;
        case 0x73:
          puVar7 = &DAT_00d38960;
          break;
        case 0x74:
          puVar7 = &DAT_00d388d0;
          break;
        default:
          goto switchD_005746e9_default;
        }
      }
    }
    else if (local_34 == 0x32495441) {
      puVar7 = &DAT_00d38888;
    }
    else if (local_34 == 0x33545844) {
      puVar7 = &DAT_00d387f8;
    }
    else {
      if (local_34 != 0x35545844) goto switchD_005746e9_default;
      puVar7 = &DAT_00d38840;
    }
    puVar9 = (undefined4 *)(param_1 + 0x30);
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar7 = (undefined4 *)(param_1 + 0x30);
    pbVar8 = param_5;
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pbVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      pbVar8 = pbVar8 + 4;
    }
    ppiStack_9c = (int **)DAT_00c56b20;
    puStack_a0 = (uint *)0x14;
    ppiStack_a4 = (int **)0x574792;
    (**(code **)(*piVar2 + 0x14))();
  }
  ppiStack_9c = (int **)&local_2c;
  puStack_a0 = (uint *)piVar2;
  ppiStack_a4 = (int **)0x57486a;
  FUN_00435040();
  if (((local_2c & 8) != 0) || ((local_2c & 0x401000) != 0)) {
    ppiStack_9c = (int **)&local_3c;
    puStack_a0 = (uint *)piVar2;
    ppiStack_a4 = (int **)0x574889;
    FUN_00435040();
    if (((local_3c & 0x200000) == 0) &&
       (((local_3c & 0x200) == 0 ||
        ((((((local_3c & 0x400) != 0 && ((local_3c & 0x800) != 0)) && ((local_3c & 0x1000) != 0)) &&
          (((local_3c & 0x2000) != 0 && ((local_3c & 0x4000) != 0)))) && ((local_3c & 0x8000) != 0))
        )))) {
      *param_7 = (-(uint)((local_3c & 0x200) != 0) & 5) + 1;
      ppiStack_9c = (int **)DAT_00c56b20;
      puStack_a0 = (uint *)0xc;
      ppiStack_a4 = (int **)0x57490c;
      (**(code **)(*piVar2 + 0x14))();
      *param_3 = *(undefined4 *)(local_c + 0x28);
      *param_4 = *(undefined4 *)(local_c + 0x24);
      if ((((local_2c & 8) != 0) && ((local_2c & 0x400000) != 0)) && (local_40 != 1)) {
        *param_6 = 1;
        *(int *)(local_c + 0x2c) = local_40;
        ppiStack_a4 = (int **)0x57494b;
        FUN_00412280();
        return 1;
      }
      *param_6 = 0;
      *(undefined4 *)(local_c + 0x2c) = 1;
      ppiStack_a4 = (int **)0x57496e;
      FUN_00412280();
      return 1;
    }
  }
switchD_005746e9_default:
  ppiStack_9c = (int **)0x574981;
  FUN_00412280();
  return 0;
}



// --- FUN_005749b0 @ 005749b0 (195 bytes) ---

void FUN_005749b0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int in_stack_00000094;
  int in_stack_00000098;
  int local_1c;
  
  iVar4 = in_stack_00000094;
  iVar3 = param_2;
  iVar6 = *(int *)(param_2 + 0x5c);
  puVar7 = (undefined1 *)
           (*(int *)(iVar6 + *(int *)(param_2 + 0x60) * 4) * in_stack_00000098 +
            *(int *)(param_2 + 0x50) + *(int *)(iVar6 + in_stack_00000094 * 4));
  param_2 = 1;
  iVar6 = (**(code **)(param_1 + 8))
                    (param_1,puVar7,
                     *(int *)(iVar6 + 4 + in_stack_00000094 * 4) -
                     *(int *)(iVar6 + in_stack_00000094 * 4),&param_2,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar6;
  FUN_00503090(&stack0x0000000c);
  param_2 = *(int *)(*(int *)(iVar3 + 0x54) + iVar4 * 4);
  iVar6 = *(int *)(*(int *)(iVar3 + 0x58) + iVar4 * 4);
  cVar5 = FUN_0046fe30(&stack0x00000050);
  if ((cVar5 != '\0') && (puVar8 = puVar7, local_1c == 0xff0000)) {
    for (; iVar3 = param_2, iVar6 != 0; iVar6 = iVar6 + -1) {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        uVar1 = puVar7[1];
        uVar2 = *puVar7;
        *puVar8 = puVar7[2];
        puVar8[1] = uVar1;
        puVar8[2] = uVar2;
        puVar8 = puVar8 + 3;
        puVar7 = puVar7 + 3;
      }
    }
  }
  return;
}



// --- FUN_00574a80 @ 00574a80 (1205 bytes) ---

void FUN_00574a80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int in_stack_00000094;
  byte bStack00000098;
  byte bStack0000009b;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  int local_2c;
  int local_28;
  uint local_14;
  uint *local_c;
  
  iVar2 = in_stack_00000094;
  iVar1 = param_2;
  iVar6 = *(int *)(param_2 + 0x5c);
  puVar18 = (uint *)(*(int *)(iVar6 + *(int *)(param_2 + 0x60) * 4) * _bStack00000098 +
                     *(int *)(param_2 + 0x50) + *(int *)(iVar6 + in_stack_00000094 * 4));
  param_2 = 1;
  iVar6 = (**(code **)(param_1 + 8))
                    (param_1,puVar18,
                     *(int *)(iVar6 + 4 + in_stack_00000094 * 4) -
                     *(int *)(iVar6 + in_stack_00000094 * 4),&param_2,1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar6;
  FUN_00503090(&stack0x0000000c);
  iVar6 = *(int *)(*(int *)(iVar1 + 0x54) + iVar2 * 4);
  local_2c = *(int *)(*(int *)(iVar1 + 0x58) + in_stack_00000094 * 4);
  cVar3 = FUN_0046fe30(&stack0x00000050);
  if (cVar3 != '\0') {
    uVar7 = 0;
    piVar10 = (int *)&stack0x00000020;
    do {
      local_c = puVar18;
      iVar1 = local_2c;
      if (*piVar10 == 3) {
        if ((&stack0x00000028)[uVar7 * 0xc] != '\0') {
          if (local_2c == 0) {
            return;
          }
          do {
            if (iVar6 != 0) {
              bVar4 = 8 - local_4b;
              bVar5 = 8 - local_4a;
              bVar13 = 8 - local_49;
              bVar12 = 8 - local_4c;
              local_28 = iVar6;
              do {
                uVar7 = *local_c;
                local_14 = 0;
                uVar8 = (uVar7 & local_60) >> (local_50 & 0x1f);
                bStack0000009b = local_4c;
                if (bVar12 <= local_4c) {
                  local_14 = 0;
                  do {
                    local_14 = (local_14 | uVar8) << (bVar12 & 0x1f);
                    bStack0000009b = bStack0000009b - bVar12;
                  } while (bVar12 <= bStack0000009b);
                }
                bStack00000098 = (byte)(uVar8 >> (('\b' - bStack0000009b) - local_4c & 0x1f));
                uVar17 = 0;
                uVar9 = (uVar7 & local_5c) >> (local_4f & 0x1f);
                bVar15 = local_4b;
                if (bVar4 <= local_4b) {
                  do {
                    bVar15 = bVar15 - bVar4;
                    uVar17 = (uVar17 | uVar9) << (bVar4 & 0x1f);
                  } while (bVar4 <= bVar15);
                }
                uVar16 = 0;
                uVar20 = (uVar7 & local_58) >> (local_4e & 0x1f);
                bVar11 = local_4a;
                if (bVar5 <= local_4a) {
                  do {
                    bVar11 = bVar11 - bVar5;
                    uVar16 = (uVar16 | uVar20) << (bVar5 & 0x1f);
                  } while (bVar5 <= bVar11);
                }
                uVar7 = (uVar7 & local_54) >> (local_4d & 0x1f);
                uVar19 = 0;
                bVar14 = local_49;
                if (bVar13 <= local_49) {
                  do {
                    bVar14 = bVar14 - bVar13;
                    uVar19 = (uVar19 | uVar7) << (bVar13 & 0x1f);
                  } while (bVar13 <= bVar14);
                }
                *(byte *)puVar18 =
                     bStack00000098 | (byte)(local_14 >> (bVar12 & 0x1f)) |
                     (char)uVar8 << (local_4c & 0x1f);
                local_c = local_c + 1;
                *(byte *)((int)puVar18 + 1) =
                     (byte)(uVar9 >> (('\b' - local_4b) - bVar15 & 0x1f)) |
                     (byte)(uVar17 >> (bVar4 & 0x1f)) | (char)uVar9 << (local_4b & 0x1f);
                *(byte *)((int)puVar18 + 2) =
                     (byte)(uVar20 >> (('\b' - local_4a) - bVar11 & 0x1f)) |
                     (byte)(uVar16 >> (bVar5 & 0x1f)) | (char)uVar20 << (local_4a & 0x1f);
                *(byte *)((int)puVar18 + 3) =
                     (byte)(uVar7 >> (('\b' - local_49) - bVar14 & 0x1f)) |
                     (byte)(uVar19 >> (bVar13 & 0x1f)) | (char)uVar7 << (local_49 & 0x1f);
                puVar18 = puVar18 + 1;
                local_28 = local_28 + -1;
              } while (local_28 != 0);
            }
            local_2c = local_2c + -1;
          } while (local_2c != 0);
          return;
        }
        break;
      }
      uVar7 = uVar7 + 1;
      piVar10 = piVar10 + 3;
    } while (uVar7 < 4);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if (iVar6 != 0) {
        bVar4 = 8 - local_4b;
        bVar5 = 8 - local_4a;
        bVar13 = 8 - local_4c;
        local_2c = iVar6;
        do {
          uVar7 = *local_c;
          local_14 = 0;
          uVar8 = (uVar7 & local_60) >> (local_50 & 0x1f);
          param_2._3_1_ = local_4c;
          if (bVar13 <= local_4c) {
            do {
              local_14 = (local_14 | uVar8) << (bVar13 & 0x1f);
              param_2._3_1_ = param_2._3_1_ - bVar13;
            } while (bVar13 <= param_2._3_1_);
          }
          uVar9 = (uVar7 & local_5c) >> (local_4f & 0x1f);
          uVar17 = 0;
          bVar12 = local_4b;
          if (bVar4 <= local_4b) {
            do {
              bVar12 = bVar12 - bVar4;
              uVar17 = (uVar17 | uVar9) << (bVar4 & 0x1f);
            } while (bVar4 <= bVar12);
          }
          uVar7 = (uVar7 & local_58) >> (local_4e & 0x1f);
          uVar20 = 0;
          bVar15 = local_4a;
          if (bVar5 <= local_4a) {
            do {
              bVar15 = bVar15 - bVar5;
              uVar20 = (uVar20 | uVar7) << (bVar5 & 0x1f);
            } while (bVar5 <= bVar15);
          }
          *(byte *)puVar18 =
               (byte)(uVar8 >> (('\b' - param_2._3_1_) - local_4c & 0x1f)) |
               (byte)(local_14 >> (bVar13 & 0x1f)) | (char)uVar8 << (local_4c & 0x1f);
          local_c = local_c + 1;
          *(byte *)((int)puVar18 + 1) =
               (byte)(uVar9 >> (('\b' - local_4b) - bVar12 & 0x1f)) |
               (byte)(uVar17 >> (bVar4 & 0x1f)) | (char)uVar9 << (local_4b & 0x1f);
          *(byte *)((int)puVar18 + 2) =
               (byte)(uVar7 >> (('\b' - local_4a) - bVar15 & 0x1f)) |
               (byte)(uVar20 >> (bVar5 & 0x1f)) | (char)uVar7 << (local_4a & 0x1f);
          *(undefined1 *)((int)puVar18 + 3) = 0xff;
          puVar18 = puVar18 + 1;
          local_2c = local_2c + -1;
        } while (local_2c != 0);
      }
    }
  }
  return;
}



// --- FUN_00574f40 @ 00574f40 (1035 bytes) ---

void FUN_00574f40(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  undefined3 uStack00000094;
  undefined3 uStack00000098;
  ushort local_254 [256];
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  byte local_9;
  ushort *local_8;
  
  pbVar10 = (byte *)(*(int *)(*(int *)(param_2 + 0x5c) + *(int *)(param_2 + 0x60) * 4) *
                     _uStack00000098 + *(int *)(*(int *)(param_2 + 0x5c) + _uStack00000094 * 4) +
                    *(int *)(param_2 + 0x50));
  uVar13 = *(int *)(*(int *)(param_2 + 0x58) + _uStack00000094 * 4) *
           *(int *)(*(int *)(param_2 + 0x54) + _uStack00000094 * 4) * 2;
  local_50 = uVar13;
  FUN_00503090(&stack0x0000000c);
  local_44 = 0;
  if (uVar13 != 0) {
    uVar9 = (uint)local_24;
    do {
      local_18 = 0x200;
      if (uVar13 - local_44 < 0x200) {
        local_18 = uVar13 - local_44;
      }
      param_2 = 1;
      iVar4 = (**(code **)(param_1 + 8))(param_1,local_254,local_18,&param_2,1);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar4;
      cVar1 = FUN_00470d30(&DAT_00d38600);
      bVar7 = (byte)uVar9;
      uVar13 = uVar9;
      if (cVar1 == '\0') {
        cVar1 = FUN_00470d30(&DAT_00d38648);
        if (cVar1 == '\0') {
          return;
        }
        local_8 = local_254;
        if (local_18 >> 1 != 0) {
          bVar2 = 8 - local_23;
          _uStack00000094 = CONCAT13(bVar2,uStack00000094);
          local_48 = (uint)local_23;
          local_4c = 8 - local_48;
          bVar3 = 8 - local_22;
          _uStack00000098 = CONCAT13(bVar3,uStack00000098);
          local_3c = (uint)local_22;
          bVar6 = 8 - bVar7;
          local_40 = 8 - local_3c;
          pbVar11 = pbVar10;
          local_20 = local_18 >> 1;
          do {
            uVar5 = (*local_8 & local_38) >> (local_28 & 0x1f);
            uVar12 = 0;
            bVar8 = (byte)uVar13;
            while (bVar6 <= bVar8) {
              bVar8 = (char)uVar13 - bVar6;
              uVar13 = (uint)bVar8;
              uVar12 = (uVar12 | uVar5) << (bVar6 & 0x1f);
            }
            *pbVar11 = (byte)(uVar5 >> (('\b' - bVar8) - bVar7 & 0x1f)) |
                       (byte)(uVar12 >> (bVar6 & 0x1f)) | (char)uVar5 << (bVar7 & 0x1f);
            uVar12 = (*local_8 & local_34) >> (local_27 & 0x1f);
            uVar13 = 0;
            for (bVar8 = local_23; bVar2 <= bVar8; bVar8 = bVar8 - bVar2) {
              uVar13 = (uVar13 | uVar12) << (bVar2 & 0x1f);
            }
            pbVar11[1] = (byte)(uVar12 >> ((char)local_4c - bVar8 & 0x1f)) |
                         (byte)(uVar13 >> (bVar2 & 0x1f)) | (char)uVar12 << (local_23 & 0x1f);
            uVar13 = (*local_8 & local_30) >> (local_26 & 0x1f);
            local_10 = 0;
            for (bVar8 = local_22; bVar3 <= bVar8; bVar8 = bVar8 - bVar3) {
              local_10 = (local_10 | uVar13) << (bVar3 & 0x1f);
            }
            local_8 = local_8 + 1;
            pbVar10 = pbVar11 + 3;
            local_20 = local_20 - 1;
            pbVar11[2] = (byte)(uVar13 >> ((char)local_40 - bVar8 & 0x1f)) |
                         (byte)(local_10 >> (bVar3 & 0x1f)) | (char)uVar13 << (local_22 & 0x1f);
            uVar13 = (uint)local_24;
            pbVar11 = pbVar10;
            local_1c = uVar9;
          } while (local_20 != 0);
        }
      }
      else {
        local_8 = local_254;
        if (local_18 >> 1 != 0) {
          bVar2 = 8 - local_23;
          _uStack00000094 = CONCAT13(bVar2,uStack00000094);
          local_48 = (uint)local_23;
          local_4c = 8 - local_48;
          bVar3 = 8 - local_22;
          _uStack00000098 = CONCAT13(bVar3,uStack00000098);
          local_3c = (uint)local_22;
          local_40 = 8 - local_3c;
          local_9 = 8 - local_21;
          local_10 = (uint)local_21;
          bVar6 = 8 - bVar7;
          local_54 = 8 - local_10;
          pbVar11 = pbVar10;
          local_20 = local_18 >> 1;
          do {
            uVar5 = (*local_8 & local_38) >> (local_28 & 0x1f);
            uVar12 = 0;
            bVar8 = (byte)uVar13;
            while (bVar6 <= bVar8) {
              bVar8 = (char)uVar13 - bVar6;
              uVar13 = (uint)bVar8;
              uVar12 = (uVar12 | uVar5) << (bVar6 & 0x1f);
            }
            *pbVar11 = (byte)(uVar5 >> (('\b' - bVar8) - bVar7 & 0x1f)) |
                       (byte)(uVar12 >> (bVar6 & 0x1f)) | (char)uVar5 << (bVar7 & 0x1f);
            uVar12 = (*local_8 & local_34) >> (local_27 & 0x1f);
            uVar13 = 0;
            for (bVar8 = local_23; bVar2 <= bVar8; bVar8 = bVar8 - bVar2) {
              uVar13 = (uVar13 | uVar12) << (bVar2 & 0x1f);
            }
            pbVar11[1] = (byte)(uVar12 >> ((char)local_4c - bVar8 & 0x1f)) |
                         (byte)(uVar13 >> (bVar2 & 0x1f)) | (char)uVar12 << (local_23 & 0x1f);
            uVar12 = (*local_8 & local_30) >> (local_26 & 0x1f);
            uVar13 = 0;
            for (bVar8 = local_22; bVar3 <= bVar8; bVar8 = bVar8 - bVar3) {
              uVar13 = (uVar13 | uVar12) << (bVar3 & 0x1f);
            }
            pbVar11[2] = (byte)(uVar12 >> ((char)local_40 - bVar8 & 0x1f)) |
                         (byte)(uVar13 >> (bVar3 & 0x1f)) | (char)uVar12 << (local_22 & 0x1f);
            uVar13 = (*local_8 & local_2c) >> (local_25 & 0x1f);
            local_14 = 0;
            for (bVar8 = local_21; local_9 <= bVar8; bVar8 = bVar8 - local_9) {
              local_14 = (local_14 | uVar13) << (local_9 & 0x1f);
            }
            local_8 = local_8 + 1;
            pbVar10 = pbVar11 + 4;
            local_20 = local_20 - 1;
            pbVar11[3] = (byte)(uVar13 >> ((char)local_54 - bVar8 & 0x1f)) |
                         (byte)(local_14 >> (local_9 & 0x1f)) | (char)uVar13 << (local_21 & 0x1f);
            uVar13 = (uint)local_24;
            pbVar11 = pbVar10;
          } while (local_20 != 0);
          local_20 = 0;
          local_1c = uVar9;
        }
      }
      local_44 = local_44 + local_18;
      uVar9 = uVar13;
      uVar13 = local_50;
    } while (local_44 < local_50);
  }
  return;
}



// --- FUN_00575360 @ 00575360 (644 bytes) ---

int __thiscall FUN_00575360(int *param_1,uint param_2,uint param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  LONG *pLVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int aiStack_120 [17];
  undefined4 auStack_dc [13];
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  uint *puStack_98;
  undefined4 local_6c [19];
  LPCRITICAL_SECTION local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  
  iVar2 = param_2;
  local_c = param_1;
  FUN_0046f600();
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 1);
  local_20 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  DVar5 = GetCurrentThreadId();
  param_1[8] = param_1[8] + 1;
  param_1[7] = DVar5;
  cVar4 = (**(code **)(*param_1 + 0xc))();
  if (cVar4 == '\0') {
    piVar11 = param_1 + 8;
    *piVar11 = *piVar11 + -1;
    if (*piVar11 == 0) {
      param_1[7] = 0;
    }
    puStack_98 = (uint *)0x5753c9;
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  if (((param_3 != 0) && (**(int **)(param_3 + 0x54) == param_1[10])) &&
     (**(int **)(param_3 + 0x58) == param_1[9])) {
    puStack_98 = (uint *)0x5753fb;
    cVar4 = FUN_00470d30();
    if (((cVar4 != '\0') && (*(int *)(param_3 + 0x60) == param_1[0xb])) &&
       (*(uint *)(param_3 + 0x6c) == local_10)) {
      param_2 = param_3;
      goto LAB_00575435;
    }
  }
  puStack_98 = (uint *)param_1[0xb];
  iStack_a0 = param_1[9];
  iStack_a4 = param_1[10];
  puStack_9c = local_6c;
  uStack_a8 = 0x57542d;
  param_2 = FUN_00470ac0();
LAB_00575435:
  iVar3 = param_2;
  if (param_2 == 0) {
    return 0;
  }
  local_14 = *(uint *)(param_2 + 0x60);
  puStack_98 = (uint *)0x57544b;
  cVar4 = FUN_00470d30();
  if (cVar4 == '\0') {
    local_18 = 0;
    if (local_10 != 0) {
      do {
        puStack_98 = (uint *)0x5754d6;
        local_1c = FUN_00574350();
        param_3 = 0;
        uVar8 = extraout_ECX_00;
        if (local_14 != 0) {
          do {
            cVar4 = *(char *)((int)param_1 + 0x31);
            puStack_98 = (uint *)param_3;
            if (cVar4 == '\x10') {
              puVar10 = local_6c;
              puVar12 = auStack_dc;
              for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
              piVar11 = local_c + 0xc;
              piVar13 = aiStack_120;
              for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar13 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar13 = piVar13 + 1;
              }
              FUN_00574f40(iVar2,param_2);
              param_1 = local_c;
            }
            else if (cVar4 == '\x18') {
              puVar10 = local_6c;
              puVar12 = auStack_dc;
              for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
              piVar11 = local_c + 0xc;
              piVar13 = aiStack_120;
              for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar13 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar13 = piVar13 + 1;
              }
              FUN_005749b0(iVar2,param_2);
              param_1 = local_c;
            }
            else if (cVar4 == ' ') {
              puVar10 = local_6c;
              puVar12 = auStack_dc;
              for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
              piVar11 = local_c + 0xc;
              piVar13 = aiStack_120;
              for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar13 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar13 = piVar13 + 1;
              }
              FUN_00574a80(iVar2,param_2);
              param_1 = local_c;
            }
            param_3 = param_3 + 1;
            uVar8 = local_18;
          } while (param_3 < local_14);
        }
        local_18 = uVar8 + 1;
      } while (local_18 < local_10);
    }
  }
  else {
    param_2 = 0;
    if (local_10 != 0) {
      do {
        puStack_98 = (uint *)0x575466;
        iVar6 = FUN_00574350();
        uVar9 = 0;
        uVar8 = extraout_ECX;
        if (local_14 != 0) {
          do {
            iVar7 = *(int *)(iVar3 + 0x5c);
            puStack_9c = (undefined4 *)
                         (*(int *)(iVar7 + 4 + uVar9 * 4) - *(int *)(iVar7 + uVar9 * 4));
            iStack_a0 = *(int *)(iVar7 + *(int *)(iVar3 + 0x60) * 4) * iVar6 +
                        *(int *)(iVar7 + uVar9 * 4) + *(int *)(iVar3 + 0x50);
            puStack_98 = &local_18;
            iStack_a4 = iVar2;
            local_18 = 1;
            uStack_a8 = 0x5754a2;
            iVar7 = (**(code **)(iVar2 + 8))();
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar7;
            uVar9 = uVar9 + 1;
            uVar8 = param_2;
          } while (uVar9 < local_14);
        }
        param_2 = uVar8 + 1;
      } while (param_2 < local_10);
    }
  }
  pLVar1 = &local_20[1].LockCount;
  *pLVar1 = *pLVar1 + -1;
  if (*pLVar1 == 0) {
    local_20[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  }
  puStack_98 = (uint *)0x5755db;
  LeaveCriticalSection(local_20);
  return iVar3;
}



