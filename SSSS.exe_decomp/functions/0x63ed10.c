// rea decompile_all
// name: FUN_0063ed10
// address: 0x63ed10
// body: available
// range: 0x63ed10-0x63f393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0063ed10(float param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined2 in_FPUControlWord;
  undefined1 *puVar8;
  undefined1 local_c0 [64];
  undefined1 local_80 [80];
  undefined1 local_30 [8];
  longlong local_28;
  undefined4 local_18;
  int local_14;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    param_3 = 0;
  }
  local_14 = in_ECX;
  if (param_2 == 0) {
    if ((*(uint *)(in_ECX + 0x38) & 0x10000000) != 0) {
      *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) & 0xefffffff;
      FUN_0063ea10(param_3,PTR_DAT_01ed7834,PTR_DAT_01ed7834);
    }
    if (*(int *)(in_ECX + 0x3c) == 0) {
      iVar4 = FUN_00622dd0();
      if ((iVar4 != 0) || (iVar4 = FUN_0063ca10(), iVar4 != 0)) {
        if (*(int *)(in_ECX + 0x34) == 0) {
          if (*(int *)(in_ECX + 0x18) != 0) {
            uVar2 = FUN_006198e0();
            puVar3 = (undefined4 *)FUN_0041c4f0(local_c0,uVar2);
            puVar5 = (undefined4 *)(in_ECX + 0x100);
            for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar5 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar5 = puVar5 + 1;
            }
            in_ECX = local_14;
          }
        }
        else {
          uVar2 = FUN_0063c7d0(*(int *)(in_ECX + 0x34));
          FUN_00632a50(in_ECX + 0x100,uVar2);
        }
      }
      if (0.0 < *(float *)(in_ECX + 0x4c)) {
        fVar1 = *(float *)(in_ECX + 0x4c) - param_1;
        *(float *)(in_ECX + 0x4c) = fVar1;
        if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
          if (fVar1 < 1.0) {
            *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) | 0x20000000;
            local_18 = (undefined4 *)CONCAT22(in_FPUControlWord,(undefined2)local_18);
            local_28 = (longlong)ROUND(fVar1 * 8.0);
            *(undefined4 *)(in_ECX + 0x54) = (undefined4)local_28;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          FUN_0063c8e0();
          iVar4 = *(int *)(in_ECX + 0x34);
          if ((iVar4 != 0) && (*(int *)(in_ECX + 0x2c) != 0)) {
            if (param_3 == 0) {
              FUN_00c45710((int)&local_18 + 3,iVar4);
            }
            else {
              FUN_0060dd40(iVar4);
            }
            *(undefined4 *)(in_ECX + 0x2c) = 0;
          }
          FUN_0063c8f0();
          if (*(int *)(in_ECX + 0x1c) != 0) {
            FUN_0063d330(1);
            FUN_0063d3c0(1);
          }
        }
      }
    }
    else {
      if ((0.0 < *(float *)(in_ECX + 0x4c)) && (*(int *)(in_ECX + 0xc) != 0)) {
        fVar1 = *(float *)(in_ECX + 0x4c) - param_1;
        *(float *)(in_ECX + 0x4c) = fVar1;
        if (!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) {
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          iVar4 = FUN_0063c7e0();
          if (iVar4 != 0) {
            FUN_00df6380(*(undefined4 *)(in_ECX + 0x48),
                         *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x14));
          }
        }
      }
      param_2 = *(int *)(in_ECX + 0x48);
      iVar4 = FUN_0060bf30();
      if ((iVar4 != 5) || (iVar4 = FUN_0063ca10(), iVar4 != 0)) {
        uVar2 = FUN_0063c7d0(param_2);
        FUN_00632a50(in_ECX + 0x100,uVar2);
        iVar4 = *(int *)(in_ECX + 0x34);
        if (iVar4 != 0) {
          if (param_3 == 0) {
            FUN_0063c7b0(iVar4,uVar2);
            iVar4 = FUN_0060bf30();
            if (iVar4 != 5) {
              puVar8 = local_30;
              uVar2 = FUN_0060fa00(*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134),
                                   *(undefined4 *)(in_ECX + 0x138),0);
              FUN_0063c630(uVar2,puVar8);
              FUN_0060a8f0(local_30);
              uVar2 = FUN_0063c620();
              FUN_0060a910(uVar2);
            }
          }
          else {
            FUN_0060df00(iVar4,uVar2);
            iVar4 = FUN_0060bf30();
            if (iVar4 != 5) {
              puVar8 = local_30;
              uVar2 = FUN_0060fa00(*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134),
                                   *(undefined4 *)(in_ECX + 0x138),0);
              FUN_0063c630(uVar2,puVar8);
              uVar2 = FUN_0063c620();
              FUN_0060e050(*(undefined4 *)(in_ECX + 0x34),local_30,uVar2);
            }
          }
        }
      }
    }
    iVar4 = *(int *)(in_ECX + 0x18);
    iVar6 = FUN_0063dd90();
    if (iVar4 == 0) {
      if ((iVar6 == 0) && (iVar4 = FUN_0063ca10(), iVar4 == 0)) goto LAB_0063f370;
      uVar2 = FUN_00622d70();
      FUN_0048da50(uVar2);
      puVar5 = (undefined4 *)FUN_0041c4f0(local_c0,local_80);
      puVar3 = puVar5;
      puVar7 = (undefined4 *)(in_ECX + 0x80);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar4 = local_14;
    }
    else {
      if ((((iVar6 == 0) && (iVar4 = FUN_0063dd90(), iVar4 == 0)) &&
          (iVar4 = FUN_0063ca10(), iVar4 == 0)) && (iVar4 = FUN_0063ca10(), iVar4 == 0))
      goto LAB_0063f370;
      uVar2 = FUN_006198e0();
      FUN_0048da50(uVar2);
      puVar3 = (undefined4 *)FUN_0041c4f0(local_c0,local_80);
      iVar4 = local_14;
      local_18 = (undefined4 *)(in_ECX + 0x80);
      puVar5 = local_18;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar2 = FUN_0063c8c0();
      puVar5 = (undefined4 *)FUN_0041c4f0(local_c0,uVar2);
    }
    puVar3 = (undefined4 *)(iVar4 + 0xc0);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    local_18 = (undefined4 *)(in_ECX + 0x80);
    uVar2 = FUN_0063c8c0();
    puVar3 = (undefined4 *)FUN_0041c4f0(local_c0,uVar2);
    iVar4 = local_14;
    puVar5 = (undefined4 *)(in_ECX + 0xc0);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    uVar2 = FUN_006198e0();
    puVar3 = (undefined4 *)FUN_0041c4f0(local_c0,uVar2);
    puVar5 = (undefined4 *)(iVar4 + 0x100);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0061a510(local_80,(undefined4 *)(iVar4 + 0x100));
    iVar6 = local_14;
    iVar4 = *(int *)(local_14 + 0x48);
    if (iVar4 != 0) {
      if (param_3 == 0) {
        FUN_0063c7b0(iVar4,local_80);
        iVar4 = FUN_0060bf30();
        if (iVar4 != 5) {
          puVar8 = local_30;
          uVar2 = FUN_0060fa00(*(undefined4 *)(iVar6 + 0x130),*(undefined4 *)(iVar6 + 0x134),
                               *(undefined4 *)(iVar6 + 0x138),0);
          FUN_0063c630(uVar2,puVar8);
          FUN_0060a8f0(local_30);
          uVar2 = FUN_0063c620();
          FUN_0060a910(uVar2);
        }
      }
      else {
        FUN_0060df00(iVar4,local_80);
        iVar4 = FUN_0060bf30();
        if (iVar4 != 5) {
          puVar8 = local_30;
          uVar2 = FUN_0060fa00(*(undefined4 *)(iVar6 + 0x130),*(undefined4 *)(iVar6 + 0x134),
                               *(undefined4 *)(iVar6 + 0x138),0);
          FUN_0063c630(uVar2,puVar8);
          uVar2 = FUN_0063c620();
          FUN_0060e050(*(undefined4 *)(iVar6 + 0x48),local_30,uVar2);
        }
      }
    }
    in_ECX = local_14;
    iVar4 = *(int *)(iVar6 + 0x34);
    if (iVar4 != 0) {
      if (param_3 == 0) {
        FUN_0063c7b0(iVar4,local_80);
        iVar4 = FUN_0060bf30();
        if (iVar4 != 5) {
          puVar8 = local_30;
          uVar2 = FUN_0060fa00(*(undefined4 *)(local_14 + 0x130),*(undefined4 *)(local_14 + 0x134),
                               *(undefined4 *)(local_14 + 0x138),0);
          FUN_0063c630(uVar2,puVar8);
          FUN_0060a8f0(local_30);
          uVar2 = FUN_0063c620();
          FUN_0060a910(uVar2);
          in_ECX = local_14;
          goto LAB_0063f370;
        }
      }
      else {
        FUN_0060df00(iVar4,local_80);
        iVar4 = FUN_0060bf30();
        if (iVar4 != 5) {
          puVar8 = local_30;
          uVar2 = FUN_0060fa00(*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134),
                               *(undefined4 *)(in_ECX + 0x138),0);
          FUN_0063c630(uVar2,puVar8);
          uVar2 = FUN_0063c620();
          FUN_0060e050(*(undefined4 *)(in_ECX + 0x34),local_30,uVar2);
          goto LAB_0063f370;
        }
      }
    }
  }
  in_ECX = local_14;
LAB_0063f370:
  if (*(int **)(in_ECX + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 8))(in_ECX,param_1);
  }
  return param_2;
}

