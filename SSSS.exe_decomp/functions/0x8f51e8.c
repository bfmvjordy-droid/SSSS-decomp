// rea decompile_all
// name: FUN_008f51e8
// address: 0x8f51e8
// body: available
// range: 0x8f51e8-0x8f54ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_008f51e8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 local_30 [12];
  int local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  ushort local_8;
  ushort local_6;
  
  if (DAT_01ff459c < 1) {
    FUN_0091ec08(0,"E2013060700",0xfffffffa);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if (param_1 == (int *)0x0) {
      param_1 = &local_24;
      local_24 = 0;
      local_20 = 0;
    }
    iVar3 = FUN_008f514c(param_1);
    if ((iVar3 < 0) || (iVar4 = FUN_008dd869(param_2,param_3,iVar3,&local_1c), iVar4 == 0)) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0091f26e(iVar4,iVar3,local_30);
      puVar2 = (undefined4 *)FUN_0091f285(local_30,0x30,8);
      *puVar2 = local_1c;
      if ((*param_1 == 1) && (piVar5 = (int *)FUN_008e0ec1(), piVar5 != (int *)0x0)) {
        uVar6 = FUN_0091f285(local_30,*piVar5 << 3,8);
        puVar2[6] = uVar6;
        local_10 = 0;
        if (0 < *piVar5) {
          do {
            *(undefined4 *)(puVar2[6] + local_10 * 8) = *(undefined4 *)(piVar5[1] + local_10 * 4);
            *(undefined4 *)(puVar2[6] + 4 + local_10 * 8) = 0;
            local_10 = local_10 + 1;
          } while (local_10 < *piVar5);
        }
        puVar2[7] = *piVar5;
      }
      else {
        puVar2[7] = 0;
        puVar2[6] = 0;
      }
      if (param_1[1] == 1) {
        FUN_008e29e2(&local_8);
        local_18 = FUN_0091f285(local_30,(uint)local_8 * 0x18,8);
        iVar3 = 0;
        if (local_8 != 0) {
          puVar7 = (undefined4 *)(local_18 + 8);
          do {
            puVar7[-2] = 0;
            puVar7[-1] = 0;
            *puVar7 = 0;
            iVar3 = iVar3 + 1;
            puVar7 = puVar7 + 3;
          } while (iVar3 < (int)((uint)local_8 * 2));
        }
        puVar7 = (undefined4 *)FUN_0091f285(local_30,(uint)local_6 << 3,8);
        iVar3 = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        if (local_6 != 0) {
          do {
            *puVar7 = 0;
            puVar7[1] = 0;
            if (puVar2[9] == 0) {
              puVar2[10] = puVar7;
            }
            else {
              puVar7[1] = puVar2[9];
            }
            puVar2[0xb] = puVar2[0xb] + 1;
            puVar2[9] = puVar7;
            iVar3 = iVar3 + 1;
            puVar7 = puVar7 + 2;
          } while (iVar3 < (int)(uint)local_6);
        }
        uVar8 = FUN_008e10b2();
        uVar8 = uVar8 & 0xffff;
        local_20 = uVar8;
        uVar6 = FUN_0091f285(local_30,uVar8 << 4,8);
        puVar2[8] = uVar6;
        local_c = 0;
        if (uVar8 != 0) {
          iVar3 = 0;
          local_14 = local_18;
          do {
            local_18 = FUN_008fba07(local_c);
            if (*(int *)(local_18 + 0xb8) == 0) {
              *(undefined4 *)(iVar3 + puVar2[8]) = 0;
              *(undefined4 *)(iVar3 + 4 + puVar2[8]) = 0;
              *(undefined4 *)(iVar3 + 8 + puVar2[8]) = 0;
            }
            else {
              *(int *)(iVar3 + puVar2[8]) = local_14;
              *(int *)(iVar3 + 4 + puVar2[8]) = local_14 + 0xc;
              *(undefined4 *)(iVar3 + 8 + puVar2[8]) = *(undefined4 *)(local_18 + 0xc0);
              local_14 = local_14 + 0x18;
              local_10 = 0;
              if (0 < *(int *)(local_18 + 0xc0)) {
                do {
                  iVar4 = puVar2[9];
                  if (iVar4 != 0) {
                    iVar1 = *(int *)(iVar4 + 4);
                    puVar2[9] = iVar1;
                    if (iVar1 == 0) {
                      puVar2[10] = 0;
                    }
                    *(undefined4 *)(iVar4 + 4) = 0;
                    puVar2[0xb] = puVar2[0xb] + -1;
                  }
                  piVar5 = *(int **)(iVar3 + 4 + puVar2[8]);
                  if (*piVar5 == 0) {
                    *piVar5 = iVar4;
                    *(int *)(*(int *)(iVar3 + 4 + puVar2[8]) + 4) = iVar4;
                  }
                  else {
                    *(int *)(iVar4 + 4) = *piVar5;
                    **(int **)(iVar3 + 4 + puVar2[8]) = iVar4;
                  }
                  piVar5 = (int *)(*(int *)(iVar3 + 4 + puVar2[8]) + 8);
                  *piVar5 = *piVar5 + 1;
                  local_10 = local_10 + 1;
                } while (local_10 < *(int *)(local_18 + 0xc0));
              }
            }
            local_c = local_c + 1;
            iVar3 = iVar3 + 0xc;
          } while (local_c < (int)local_20);
        }
      }
      else {
        puVar2[8] = 0;
      }
      FUN_0091f284(local_30);
      piVar5 = puVar2 + 1;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[2] = 0;
      *piVar5 = (int)puVar2;
      thunk_FUN_008db20c();
      if (DAT_01ff45a4 == (int *)0x0) {
        DAT_01ff45a0 = piVar5;
      }
      else {
        puVar2[2] = 0;
        DAT_01ff45a4[1] = (int)piVar5;
      }
      _DAT_01ff45a8 = _DAT_01ff45a8 + 1;
      DAT_01ff45a4 = piVar5;
      thunk_FUN_008db21f();
    }
  }
  return puVar2;
}

