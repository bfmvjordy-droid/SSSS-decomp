// rea decompile_all
// name: FUN_008bb450
// address: 0x8bb450
// body: available
// range: 0x8bb450-0x8bb4ae inclusive
// range: 0x8bb4b0-0x8bb56c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bb450(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint local_54;
  byte *local_4c;
  undefined4 local_48 [16];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x11);
  iVar1 = *(int *)(param_1 + 0x214);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) {
    local_54 = 0;
    if (*(int *)(iVar1 + 4) != 0) {
      local_4c = (byte *)(iVar1 + 0x58);
      do {
        uVar9 = (uint)*local_4c;
        iVar2 = *(int *)(local_4c + 4);
        iVar3 = *(int *)(param_3 + local_54 * 4);
        uVar5 = 0;
        uVar8 = 0xffffffff;
        if (uVar9 == 0) {
LAB_008bb4ea:
          uVar7 = **(undefined4 **)(local_4c + 8);
        }
        else {
          do {
            uVar6 = uVar5;
            iVar4 = *(int *)(iVar2 + uVar6 * 4);
            if (iVar3 == iVar4) {
              uVar7 = *(undefined4 *)(*(int *)(local_4c + 8) + uVar6 * 4);
              goto LAB_008bb52b;
            }
            if (iVar3 < iVar4) goto LAB_008bb4e3;
            uVar5 = uVar6 + 1;
            uVar8 = uVar6;
          } while (uVar6 + 1 < uVar9);
          uVar6 = 0xffffffff;
LAB_008bb4e3:
          if ((int)uVar8 < 0) goto LAB_008bb4ea;
          if ((int)uVar6 < 0) {
            uVar7 = *(undefined4 *)(*(int *)(local_4c + 8) + -4 + uVar9 * 4);
          }
          else {
            iVar4 = *(int *)(iVar2 + uVar8 * 4);
            uVar7 = FUN_0088efc0(iVar3 - iVar4,
                                 *(int *)(*(int *)(local_4c + 8) + uVar6 * 4) -
                                 *(int *)(*(int *)(local_4c + 8) + uVar8 * 4),
                                 *(int *)(iVar2 + uVar6 * 4) - iVar4);
          }
        }
LAB_008bb52b:
        local_48[local_54] = uVar7;
        local_54 = local_54 + 1;
        local_4c = local_4c + 0xc;
      } while (local_54 < *(uint *)(iVar1 + 4));
    }
    FUN_008bb3a0(param_1,param_2,local_48);
  }
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x11));
  return;
}

