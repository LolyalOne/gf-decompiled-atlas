// Address:   0x005cd2d0
// Name:      FUN_005cd2d0
// Size:      602 bytes
// Signature: undefined FUN_005cd2d0()
// Callers:   (none / indirect)


void FUN_005cd2d0(void)

{
  int iVar1;
  void *_Base;
  undefined4 *in_ECX;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined1 local_24 [16];
  void *local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  FUN_005e214b(0x464e4946);
  iVar1 = in_ECX[0x1e];
  local_14 = (void *)0x0;
  local_8 = (undefined4 *)0x0;
  iVar1 = *(int *)(iVar1 + 0xac) + *(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) +
          *(int *)(iVar1 + 0xa0) + *(int *)(iVar1 + 0x9c);
  if ((iVar1 != 0) &&
     (_Base = (void *)FUN_00401370(iVar1 * 4), local_14 = _Base, _Base != (void *)0x0)) {
    FUN_005cbe2e(_Base);
    iVar1 = *(int *)(in_ECX[0x1e] + 0xac);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(in_ECX[0x1e] + 0xa8);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(in_ECX[0x1e] + 0x9c);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    iVar1 = iVar1 + *(int *)(in_ECX[0x1e] + 0xa0);
    FUN_005cbe2e((void *)((int)_Base + iVar1 * 4));
    uVar3 = iVar1 + *(int *)(in_ECX[0x1e] + 0xa4);
    _qsort(_Base,uVar3,4,FUN_005cd209);
    local_10 = (undefined4 *)(uVar3 * 0x14);
    local_8 = (undefined4 *)FUN_00401370(local_10);
    if (local_8 != (undefined4 *)0x0) {
      puVar4 = &local_40;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_38 = 0;
      local_2c = in_ECX[0xf] | 4;
      local_40 = 0x1c;
      local_34 = uVar3;
      iVar1 = FUN_005e21a0(&local_40,0x1c,1,0);
      if (-1 < iVar1) {
        puVar4 = local_8;
        for (uVar2 = (uint)local_10 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        for (uVar2 = (uint)local_10 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar4 = 0;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        iVar1 = FUN_005e21a0(local_8,local_10,1,local_30);
        if (-1 < iVar1) {
          local_c = 0;
          if (uVar3 != 0) {
            local_10 = local_8;
            do {
              puVar4 = *(undefined4 **)((int)local_14 + local_c * 4);
              iVar1 = FUN_005cf845(local_24,local_10,*puVar4,puVar4[1],*(undefined4 *)in_ECX[0x16]);
              if (iVar1 < 0) goto LAB_005cd522;
              local_c = local_c + 1;
              local_10 = local_10 + 5;
            } while (local_c < uVar3);
          }
          iVar1 = FUN_005e21a0(s_NiShaderAssembler_Gamebryo_Versi_00d3bfa0,0xffffffff,5,local_3c);
          if (-1 < iVar1) {
            uVar3 = FUN_005e22d9();
            if (uVar3 < 0x8001) {
              iVar1 = FUN_005cc9d3(uVar3);
              if (-1 < iVar1) {
                _memmove((void *)(in_ECX[0x16] + 4 + uVar3 * 4),(void *)(in_ECX[0x16] + 4),
                         in_ECX[0x17] * 4 - 4);
                iVar1 = FUN_005e22e5(in_ECX[0x16] + 4,uVar3);
                if (-1 < iVar1) {
                  in_ECX[0x17] = in_ECX[0x17] + uVar3;
                  in_ECX[0x1a] = in_ECX[0x1a] + uVar3;
                  in_ECX[0x19] = in_ECX[0x17];
                }
              }
            }
            else {
              FUN_0058385b(*in_ECX,in_ECX + 4,0x7ef,"fragment info exceeds maximum comment size");
            }
          }
        }
      }
    }
  }
LAB_005cd522:
  OpDelete_Wrapper(local_14);
  return;
}

