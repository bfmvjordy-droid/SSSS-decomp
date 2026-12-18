// rea decompile_all
// name: FUN_0089fca0
// address: 0x89fca0
// body: available
// range: 0x89fca0-0x89feb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0089fca0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_1c = 0;
  local_20 = 0;
  iVar2 = (**(code **)(param_1 + 0x1fc))(param_1,0x6b65726e,param_2,&local_24);
  if (iVar2 == 0) {
    if (local_24 < 4) {
      return 0x8e;
    }
    iVar2 = FUN_00894ed0(param_2,local_24,(int *)(param_1 + 0x304));
    if (iVar2 == 0) {
      iVar6 = *(int *)(param_1 + 0x304);
      uVar1 = iVar6 + local_24;
      *(uint *)(param_1 + 0x308) = local_24;
      local_c = (uint)CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3));
      if (0x20 < local_c) {
        local_c = 0x20;
      }
      local_18 = 0;
      local_8 = 1;
      uVar4 = iVar6 + 4;
      if (local_c != 0) {
        do {
          if (uVar1 < uVar4 + 6) break;
          local_10 = (uint)CONCAT11(*(undefined1 *)(uVar4 + 2),*(undefined1 *)(uVar4 + 3));
          if (local_10 < 7) break;
          local_10 = uVar4 + local_10;
          if (uVar1 < local_10) {
            local_10 = uVar1;
          }
          if (((CONCAT11(*(undefined1 *)(uVar4 + 4),*(undefined1 *)(uVar4 + 5)) & 0xfff7) == 1) &&
             (uVar4 + 0xe <= uVar1)) {
            uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar4 + 6),*(undefined1 *)(uVar4 + 7));
            iVar6 = local_10 - (int)(uVar4 + 0xe);
            if (iVar6 < (int)(uVar3 * 6)) {
              uVar3 = iVar6 / 6;
            }
            local_1c = local_1c | local_8;
            if (uVar3 != 0) {
              local_14 = uVar3 - 1;
              if (local_14 != 0) {
                iVar6 = uVar4 + 0x13;
                iVar8 = uVar4 + 0x12;
                iVar7 = uVar4 + 0x11;
                iVar5 = uVar4 + 0x10;
                uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar4 + 0xe),
                                                   *(undefined1 *)(uVar4 + 0xf)),
                                          *(undefined1 *)(uVar4 + 0x10)),
                                 *(undefined1 *)(uVar4 + 0x11));
                do {
                  uVar3 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),
                                                     *(undefined1 *)(iVar7 + 4)),
                                            *(undefined1 *)(iVar8 + 4)),*(undefined1 *)(iVar6 + 4));
                  if (uVar3 <= uVar4) break;
                  iVar5 = iVar5 + 6;
                  iVar7 = iVar7 + 6;
                  iVar8 = iVar8 + 6;
                  iVar6 = iVar6 + 6;
                  local_14 = local_14 + -1;
                  uVar4 = uVar3;
                } while (local_14 != 0);
              }
              if (local_14 == 0) {
                local_20 = local_20 | local_8;
              }
            }
          }
          local_18 = local_18 + 1;
          local_8 = local_8 << 1 | (uint)((int)local_8 < 0);
          uVar4 = local_10;
        } while (local_18 < local_c);
      }
      *(uint *)(param_1 + 0x30c) = local_18;
      *(uint *)(param_1 + 0x310) = local_1c;
      *(uint *)(param_1 + 0x314) = local_20;
    }
  }
  return iVar2;
}

