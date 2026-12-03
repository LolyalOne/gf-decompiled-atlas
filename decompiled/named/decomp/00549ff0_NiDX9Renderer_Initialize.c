// Address:   0x00549ff0
// Name:      FUN_00549ff0
// Size:      2044 bytes
// Signature: undefined FUN_00549ff0()
// Callers:   0x0054cb40 (FUN_0054cb40)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00549ff0(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            )

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined1 local_68 [12];
  int local_5c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_6;
  iVar6 = param_5;
  in_ECX[0x22e] = param_1;
  in_ECX[0x22f] = param_2;
  in_ECX[0x230] = param_3;
  in_ECX[0x231] = param_4;
  in_ECX[0x234] = param_7;
  in_ECX[0x235] = param_8;
  in_ECX[0x236] = param_9;
  in_ECX[0x237] = param_10;
  in_ECX[0x238] = param_11;
  in_ECX[0x232] = param_5;
  in_ECX[0x233] = param_6;
  in_ECX[0x239] = param_12;
  in_ECX[0x23a] = param_13;
  in_ECX[0x23b] = param_14;
  _DAT_00d7218c = _DAT_00d7218c + -1;
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  FUN_00545440();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  _DAT_00d7218c = _DAT_00d7218c + 1;
  in_ECX[0x79] = iVar6;
  in_ECX[0xfa] = iVar3;
  puVar1 = (uint *)(in_ECX + 0xfc);
  in_ECX[0x78] = param_4;
  cVar4 = FUN_00541ff0(param_7,in_ECX + 0xfb,puVar1);
  if (cVar4 == '\0') {
    _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Invalid 3D device type",0xff);
    FUN_006b45b0("NiDX9Renderer::Initialize> Invalid device ID specified - FAILING\n");
    return 0;
  }
  if ((param_3 & 0x40) != 0) {
    *puVar1 = *puVar1 | 2;
  }
  if ((param_3 & 0x20) != 0) {
    *puVar1 = *puVar1 | 4;
  }
  if ((uint)in_ECX[0xfa] < (uint)*(ushort *)(DAT_00d72160 + 0xe)) {
    iVar6 = *(int *)(*(int *)(DAT_00d72160 + 8) + in_ECX[0xfa] * 4);
  }
  else {
    iVar6 = 0;
  }
  in_ECX[0xff] = iVar6;
  if (iVar6 == 0) {
    _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Invalid Adapter",0xff);
    FUN_006b45b0("NiDX9Renderer::Initialize> Invalid Adapter specified - FAILING\n");
    return 0;
  }
  if (in_ECX[0xfb] == 1) {
    uVar5 = *(uint *)(iVar6 + 0x460);
  }
  else {
    uVar5 = *(uint *)(iVar6 + 0x464);
  }
  uVar5 = -(uint)(*(int *)(uVar5 + 4) != 0) & uVar5;
  in_ECX[0x100] = uVar5;
  if (uVar5 != 0) {
    _memset(local_68,0,0x38);
    do {
      if ((uint)in_ECX[0xfa] < (uint)*(ushort *)(DAT_00d72160 + 0xe)) {
        iVar6 = *(int *)(*(int *)(DAT_00d72160 + 8) + in_ECX[0xfa] * 4);
      }
      else {
        iVar6 = 0;
      }
      if (in_ECX[0xfb] == 1) {
        iVar6 = *(int *)(iVar6 + 0x460);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x464);
      }
      if ((*(int *)(iVar6 + 4) == 0) || (iVar6 == 0)) {
        _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Requested device not valid",0xff);
        FUN_006b45b0("NiDX9Renderer::Initialize> No device of specified type \n");
      }
      else {
        cVar4 = FUN_00543890(in_ECX[0x78],param_1,param_2,param_3,param_12,param_8,param_9,param_13,
                             param_11,param_14,param_10,local_68);
        if (cVar4 != '\0') {
          param_13 = local_5c;
          if (DAT_00d72158 == 0) {
            iVar6 = (**(code **)(*DAT_00d7214c + 0x40))
                              (DAT_00d7214c,in_ECX[0xfa],in_ECX[0xfb],in_ECX[0x79],*puVar1,local_68,
                               in_ECX + 0x2b);
          }
          else {
            iVar6 = (**(code **)(*DAT_00d7214c + 0x50))
                              (DAT_00d7214c,in_ECX[0xfa],in_ECX[0xfb],in_ECX[0x79],*puVar1,local_68,
                               0);
          }
          if (-1 < iVar6) {
LAB_0054a3c0:
            if (in_ECX[0x2b] == 0) {
              FUN_00542af0("Creation failed: Could not create hardware device");
              FUN_006b45b0(
                          "NiDX9Renderer::Initialize> Could not create device of any type - FAILING\n"
                          );
              return 0;
            }
            cVar4 = FUN_00543b00(local_68);
            if (cVar4 == '\0') {
              return 0;
            }
            *(byte *)((int)in_ECX + 0x3f9) = (byte)(*puVar1 >> 7) & 1;
            *(byte *)(in_ECX + 0xfe) = ~(byte)(*puVar1 >> 6) & 1;
            param_5 = 0;
            param_6 = 0;
            param_7 = FUN_0055a400(in_ECX[0x2b],local_68,&param_5);
            FUN_0055a570(in_ECX[0x2b],&param_6);
            piVar8 = in_ECX + 0x1a6;
            uVar7 = FUN_005758d0(1);
            FUN_0045c950(uVar7);
            (**(code **)(*(int *)*piVar8 + 100))(param_5,0);
            (**(code **)(*(int *)*piVar8 + 0x68))(param_6);
            uVar7 = extraout_ECX;
            FUN_006fb950(piVar8);
            FUN_005455d0(param_4,uVar7);
            iVar6 = (**(code **)(*(int *)*piVar8 + 0x58))(0);
            uVar7 = FUN_00542d40(*(undefined4 *)(iVar6 + 0xc));
            iVar6 = FUN_00542cd0(uVar7);
            in_ECX[0xfd] = iVar6;
            cVar4 = FUN_00545b30();
            if (cVar4 == '\0') {
              FUN_006b45b0(
                          "NiDX9Renderer::Initialize> Could not initialize texture defaults - FAILING\n"
                          );
              return 0;
            }
            iVar6 = FUN_00559170();
            in_ECX[0x1b4] = iVar6;
            FUN_005509c0();
            FUN_00560a70();
            FUN_00561510();
            iVar6 = FUN_004d95b0(0xdc);
            if (iVar6 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = FUN_0054e100();
            }
            piVar2 = in_ECX + 0x23c;
            FUN_0045c950(uVar7);
            (**(code **)(*(int *)*piVar2 + 0x10))();
            uVar7 = FUN_0046e0d0(*piVar2,1);
            FUN_0045c950(uVar7);
            if ((in_ECX[0x23d] != 0) &&
               (cVar4 = FUN_00535e20(&DAT_00d6fe0c,in_ECX[0x23d]), cVar4 != '\0')) {
              FUN_0046dde0(*piVar2);
            }
            iVar6 = FUN_004d95b0(0x6c);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_0055d460(in_ECX[0x2b]);
            }
            in_ECX[0x1b5] = iVar6;
            iVar6 = FUN_004d95b0(0x4c);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_0055c3e0(in_ECX[0x2b]);
            }
            in_ECX[0x1b6] = iVar6;
            iVar6 = FUN_004d95b0(0x10);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00560640(in_ECX);
            }
            in_ECX[0x1b7] = iVar6;
            iVar6 = FUN_0055b220(in_ECX[0x2b],in_ECX[0x1b5]);
            in_ECX[0x1b0] = iVar6;
            uVar5 = (**(code **)(*in_ECX + 0x4c))();
            FUN_0055af50(uVar5 >> 1 & 0xffffff01);
            iVar6 = (**(code **)(*(int *)in_ECX[0x1b0] + 4))(1);
            in_ECX[0x1b1] = iVar6;
            iVar6 = (**(code **)(*(int *)in_ECX[0x1b0] + 4))(2);
            in_ECX[0x1b2] = iVar6;
            iVar6 = (**(code **)(*(int *)in_ECX[0x1b0] + 4))(0);
            in_ECX[0x1b3] = iVar6;
            iVar6 = FUN_004d95b0(0x240);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00556aa0(in_ECX[0x1b4],in_ECX[0x2b]);
            }
            in_ECX[0x1b8] = iVar6;
            if (*(int *)(param_7 + 0x28) != 0) {
              FUN_00a77a20(1);
            }
            in_ECX[0x1a7] = *piVar8;
            FUN_004b7f80(0);
            local_24 = 0xbf800000;
            local_30 = 0xbf800000;
            local_28 = 0x3f800000;
            local_2c = 0x3f800000;
            local_20 = 0x3dcccccd;
            local_1c = 0x3f800000;
            local_14 = 0;
            local_8 = 0;
            local_10 = 0x3f800000;
            local_c = 0x3f800000;
            (**(code **)(*in_ECX + 0x150))
                      (&DAT_00d6f920,&DAT_00d3833c,&DAT_00d38348,&DAT_00d38354,&local_30,&local_14);
            in_ECX[0x1a7] = 0;
            in_ECX[0x1a8] = 0;
            piVar8 = (int *)FUN_004b81d0();
            uVar5 = (**(code **)(*piVar8 + 0x60))(2,0);
            if (((uint)in_ECX[0x13c] < uVar5) ||
               (uVar5 = (**(code **)(*piVar8 + 0x48))(2,0), (uint)in_ECX[0x13d] < uVar5)) {
              FUN_0047b4c0(in_ECX + 0x23d);
            }
            else {
              iVar6 = FUN_004130b0(&DAT_00d702dc,in_ECX[5]);
              if (iVar6 != 0) {
                (**(code **)(*in_ECX + 300))(iVar6);
              }
            }
            FUN_0047b4c0(in_ECX + 5);
            iVar6 = FUN_004d95b0(0x54);
            if (iVar6 == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_005605a0();
            }
            (**(code **)(*piVar8 + 0x10))();
            (**(code **)(*in_ECX + 0xf8))(piVar8);
            return 1;
          }
          *(undefined1 *)(in_ECX + 0x140) = 0;
          if (param_13 != local_5c) {
            FUN_006b45b0(
                        "NiDX9Renderer::Initialize> Specified number of backbuffers was invalid - trying fewer backbuffers\n"
                        );
            if (DAT_00d72158 == 0) {
              iVar6 = (**(code **)(*DAT_00d7214c + 0x40))
                                (DAT_00d7214c,in_ECX[0xfa],in_ECX[0xfb],in_ECX[0x79],*puVar1,
                                 local_68,in_ECX + 0x2b);
            }
            else {
              iVar6 = (**(code **)(*DAT_00d7214c + 0x50))
                                (DAT_00d7214c,in_ECX[0xfa],in_ECX[0xfb],in_ECX[0x79],*puVar1,
                                 local_68,0);
            }
            if (-1 < iVar6) goto LAB_0054a3c0;
          }
        }
      }
      if (param_7 == 4) {
        FUN_00542af0("Creation failed: Could not create reference device");
        FUN_006b45b0(
                    "NiDX9Renderer::Initialize> Could not create requested reference device - FAILING\n"
                    );
        return 0;
      }
      param_7 = param_7 + 1;
      if (param_7 == 4) {
        FUN_006b45b0(
                    "NiDX9Renderer::Initialize> Could not create hardware device of any type - FAILING\n"
                    );
        return 0;
      }
      FUN_006b45b0(
                  "NiDX9Renderer::Initialize> Could not create device of desired type - trying next-lower device type\n"
                  );
      cVar4 = FUN_00541ff0(param_7,in_ECX + 0xfb,puVar1);
    } while (cVar4 != '\0');
  }
  FUN_00542af0("Creation failed: Invalid 3D device type");
  FUN_006b45b0("NiDX9Renderer::Initialize> Invalid device ID specified - FAILING\n");
  return 0;
}

