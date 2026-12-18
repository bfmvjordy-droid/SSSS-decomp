// rea decompile_all
// name: FUN_008a7860
// address: 0x8a7860
// body: available
// range: 0x8a7860-0x8a792d inclusive
// range: 0x8a7930-0x8a7937 inclusive
// range: 0x8a7940-0x8a7a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7860(void)

{
  undefined4 uVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *local_28;
  int local_24;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_c;
  uint local_8;
  
  iVar3 = in_EAX * 0xcc + 4 + *(int *)(in_ECX + 0x18);
  uVar1 = *(undefined4 *)(iVar3 + 0xc4);
  local_14 = *(int *)(iVar3 + 200);
  local_28 = *(uint **)(in_ECX + 0xc);
  local_24 = *(int *)(in_ECX + 4);
  if (local_24 != 0) {
    do {
      uVar6 = *local_28;
      uVar7 = local_28[1] * 0x30 + uVar6;
      uVar4 = 0;
      local_8 = 0;
      if (uVar6 < uVar7) {
        uVar9 = 0;
        uVar2 = uVar6;
        do {
          if ((*(byte *)(uVar2 + 0x10) & 0x20) != 0) {
            if (uVar9 == 0) {
              uVar9 = uVar2;
              local_8 = uVar2;
            }
            uVar4 = uVar4 + 1;
          }
          uVar2 = uVar2 + 0x30;
        } while (uVar2 < uVar7);
        if (uVar4 < 2) {
          if (uVar4 == 1) {
            local_14 = FUN_0088f110(*(undefined4 *)(uVar9 + 0x24),uVar1);
            local_14 = *(int *)(uVar9 + 0x2c) - local_14;
          }
          for (; uVar6 < uVar7; uVar6 = uVar6 + 0x30) {
            if (uVar6 != uVar9) {
              iVar3 = FUN_0088f110(*(undefined4 *)(uVar6 + 0x24),uVar1);
              *(int *)(uVar6 + 0x2c) = iVar3 + local_14;
            }
          }
        }
        else {
          uVar6 = uVar9;
          while (uVar4 = *(uint *)(uVar6 + 4), uVar4 != uVar9) {
            if ((*(byte *)(uVar4 + 0x10) & 0x20) == 0) {
              do {
                uVar4 = *(uint *)(uVar4 + 4);
              } while ((*(byte *)(uVar4 + 0x10) & 0x20) == 0);
              iVar3 = *(int *)(uVar6 + 0x24);
              local_18 = *(int *)(uVar4 + 0x24);
              if (local_18 < iVar3) {
                iVar8 = *(int *)(uVar4 + 0x2c);
                iVar10 = *(int *)(uVar6 + 0x2c);
                local_c = iVar3 - local_18;
              }
              else {
                iVar8 = *(int *)(uVar6 + 0x2c);
                iVar10 = *(int *)(uVar4 + 0x2c);
                local_c = local_18 - iVar3;
                local_18 = iVar3;
              }
              local_1c = 0x10000;
              if (0 < local_c) {
                local_1c = FUN_0088f190(iVar10 - iVar8,local_c);
              }
              local_8 = *(uint *)(local_8 + 4);
              do {
                iVar3 = *(int *)(local_8 + 0x24) - local_18;
                if (iVar3 < 1) {
                  uVar5 = uVar1;
LAB_008a79dd:
                  iVar3 = FUN_0088f110(iVar3,uVar5);
                }
                else {
                  if (iVar3 < local_c) {
                    uVar5 = local_1c;
                    goto LAB_008a79dd;
                  }
                  iVar3 = FUN_0088f110(iVar3 - local_c,uVar1);
                  iVar3 = iVar3 + (iVar10 - iVar8);
                }
                *(int *)(local_8 + 0x2c) = iVar3 + iVar8;
                local_8 = *(uint *)(local_8 + 4);
              } while (local_8 != uVar4);
              if (uVar4 == uVar9) break;
              local_8 = uVar4;
            }
            else {
              local_8 = uVar4;
            }
            uVar6 = local_8;
          }
        }
      }
      local_24 = local_24 + -1;
      local_28 = local_28 + 2;
    } while (local_24 != 0);
  }
  return;
}

