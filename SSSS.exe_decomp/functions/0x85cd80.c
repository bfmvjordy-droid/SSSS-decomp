// rea decompile_all
// name: FUN_0085cd80
// address: 0x85cd80
// body: available
// range: 0x85cd80-0x85cf9c inclusive
// range: 0x85cfa0-0x85d1a5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0085cd80(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 extraout_var;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_38 [16];
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    return -0x7fffbffb;
  }
  iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x1e8))(*(int *)(in_ECX + 0x18));
  if (((((-1 < iVar3) &&
        (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x220))(*(undefined4 *)(in_ECX + 0x18)),
        -1 < iVar3)) &&
       ((*(int *)(in_ECX + 0x22c) == 0 ||
        (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x22c))(*(undefined4 *)(in_ECX + 0x18)),
        -1 < iVar3)))) &&
      ((*(int *)(in_ECX + 0x228) == 0 ||
       (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x228))(*(undefined4 *)(in_ECX + 0x18)),
       -1 < iVar3)))) &&
     ((*(int *)(in_ECX + 0x224) == 0 ||
      (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x224))(*(undefined4 *)(in_ECX + 0x18)),
      -1 < iVar3)))) {
    iVar3 = *(int *)(in_ECX + 0xb8);
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        iVar4 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x1f8) + iVar7 * 4))
                          (*(undefined4 *)(in_ECX + 0x18));
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x1fc))(*(undefined4 *)(in_ECX + 0x18));
    if (-1 < iVar3) {
      if (*(int *)(in_ECX + 0x204) != 0) {
        iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x204))(*(undefined4 *)(in_ECX + 0x18));
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar8 = 0;
        if (*(int *)(*(int *)(in_ECX + 0x204) + 0x24) != 0) {
          do {
            iVar3 = FUN_007eae30(uVar8);
            (**(code **)(**(int **)(iVar3 + 0x84) + 0x3c))(uVar8 < *(uint *)(in_ECX + 0xcc));
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(*(int *)(in_ECX + 0x204) + 0x24));
        }
      }
      if (((*(int *)(in_ECX + 0x208) == 0) ||
          (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x208))(*(undefined4 *)(in_ECX + 0x18)),
          -1 < iVar3)) &&
         ((*(int *)(in_ECX + 0x20c) == 0 ||
          (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x20c))(*(undefined4 *)(in_ECX + 0x18)),
          -1 < iVar3)))) {
        if (*(int *)(in_ECX + 0x210) != 0) {
          iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x210))(*(undefined4 *)(in_ECX + 0x18));
          if (iVar3 < 0) {
            return iVar3;
          }
          uVar8 = 0;
          if (*(int *)(*(int *)(in_ECX + 0x210) + 0x24) != 0) {
            do {
              iVar3 = FUN_007eae30(uVar8);
              (**(code **)(**(int **)(iVar3 + 0x84) + 0x40))(0);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(*(int *)(in_ECX + 0x210) + 0x24));
          }
          if (*(int *)(*(int *)(in_ECX + 0x210) + 0x24) < 1) {
            iVar3 = 0;
          }
          else {
            iVar3 = **(int **)(*(int *)(in_ECX + 0x210) + 0x2c);
          }
          (**(code **)(**(int **)(iVar3 + 0x84) + 0x40))(1);
        }
        if ((*(int *)(in_ECX + 0x218) != 0) && (uVar8 = 0, *(int *)(in_ECX + 0xd8) != 0)) {
          do {
            iVar3 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x218) + uVar8 * 4))
                              (*(undefined4 *)(in_ECX + 0x18));
            if (iVar3 < 0) {
              return iVar3;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(in_ECX + 0xd8));
        }
        if ((((*(int *)(in_ECX + 0x230) == 0) ||
             (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x230))(*(undefined4 *)(in_ECX + 0x18))
             , -1 < iVar3)) &&
            ((*(int *)(in_ECX + 0x238) == 0 ||
             (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x238))(*(undefined4 *)(in_ECX + 0x18))
             , -1 < iVar3)))) &&
           ((*(int *)(in_ECX + 0x234) == 0 ||
            (iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x234))(*(undefined4 *)(in_ECX + 0x18)),
            -1 < iVar3)))) {
          if (*(int *)(in_ECX + 0x210) != 0) {
            local_10 = (undefined4 *)(in_ECX + 0x214);
            local_c = 0x3f000000;
            iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                              (0x40,0x40,1,0,0x1c,0,0,local_10,0);
            if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
              FUN_007e7290("..\\src\\Gpu\\GPURenderGlare.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6c9);
              uVar5 = FUN_0081f7d0(iVar3);
              FUN_007e7290("CRenderGlare::CreateDeviceResources(): m_pGPUDevice->CreateTexture(&m_pGPUTextureTrimCircle) failed (0x%x: %s).\n"
                           ,iVar3,uVar5);
            }
            FUN_0081ef40(0x1c);
            local_20 = 0x3c800000;
            local_1c = 0x3c800000;
            iVar3 = FUN_007e96b0(0x1000,PTR_PTR_01b01ba4,"..\\src\\Gpu\\GPURenderGlare.cpp",0x6e0);
            uVar8 = 0;
            local_14 = iVar3;
            do {
              fVar2 = (float)(int)uVar8;
              if ((int)uVar8 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              uVar6 = 0;
              local_8 = (fVar2 + 0.5) * 0.015625;
              do {
                fVar2 = (float)(int)uVar6;
                if ((int)uVar6 < 0) {
                  fVar2 = fVar2 + 4.2949673e+09;
                }
                local_28 = (fVar2 + 0.5) * 0.015625;
                local_24 = local_8;
                local_18 = uVar6;
                FUN_00830710(local_38,&local_28,&local_20,&local_c);
                FUN_00856d20();
                iVar7 = local_14;
                *(undefined1 *)(iVar3 + uVar6) = extraout_var;
                uVar6 = uVar6 + 1;
              } while (uVar6 < 0x40);
              uVar8 = uVar8 + 1;
              iVar3 = iVar3 + 0x40;
            } while (uVar8 < 0x40);
            piVar1 = (int *)*local_10;
            (**(code **)(*piVar1 + 0x18))(local_14,0,0,1);
            (**(code **)(*piVar1 + 0x34))(0);
            if (iVar7 != 0) {
              FUN_007e9450(iVar7 + -4);
            }
          }
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}

