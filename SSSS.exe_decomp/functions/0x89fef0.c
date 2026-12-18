// rea decompile_all
// name: FUN_0089fef0
// address: 0x89fef0
// body: available
// range: 0x89fef0-0x89ff2e inclusive
// range: 0x89ff30-0x8a005c inclusive
// range: 0x8a0060-0x8a00cc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0089fef0(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_20 = *(int *)(param_1 + 0x30c);
  uVar6 = *(int *)(param_1 + 0x308) + *(int *)(param_1 + 0x304);
  local_8 = 0;
  local_c = 1;
  uVar3 = *(int *)(param_1 + 0x304) + 4;
  if (local_20 == 0) {
    return 0;
  }
LAB_0089ff33:
  if (uVar6 < uVar3 + 6) {
    return local_8;
  }
  local_10 = CONCAT11(*(undefined1 *)(uVar3 + 2),*(undefined1 *)(uVar3 + 3)) + uVar3;
  if (uVar6 < local_10) {
    local_10 = uVar6;
  }
  if (((*(uint *)(param_1 + 0x310) & local_c) != 0) && (uVar3 + 0xe <= local_10)) {
    local_14 = (uint)CONCAT11(*(undefined1 *)(uVar3 + 6),*(undefined1 *)(uVar3 + 7));
    puVar4 = (undefined1 *)(uVar3 + 0xe);
    if ((int)(local_10 - (int)puVar4) < (int)(local_14 * 6)) {
      local_14 = (int)(local_10 - (int)puVar4) / 6;
    }
    if (*(char *)(uVar3 + 4) == '\0') {
      uVar7 = param_2 << 0x10 | param_3;
      if ((*(uint *)(param_1 + 0x314) & local_c) == 0) {
        for (; local_14 != 0; local_14 = local_14 - 1) {
          if (CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) == uVar7) {
            uVar7 = (int)(short)((short)(char)puVar4[4] << 8) | (uint)(byte)puVar4[5];
            goto LAB_008a009a;
          }
          puVar4 = puVar4 + 6;
        }
      }
      else {
        local_18 = 0;
        if (local_14 != 0) {
LAB_0089fff6:
          uVar5 = local_14 + local_18 >> 1;
          pcVar1 = (char *)(uVar3 + 0x12 + uVar5 * 6);
          uVar2 = CONCAT31(CONCAT21(CONCAT11(pcVar1[-4],*(undefined1 *)(uVar3 + 0xf + uVar5 * 6)),
                                    pcVar1[-2]),pcVar1[-1]);
          if (uVar2 != uVar7) goto code_r0x008a0025;
          uVar7 = (int)(short)((short)*pcVar1 << 8) | (uint)(byte)pcVar1[1];
LAB_008a009a:
          if ((*(byte *)(uVar3 + 5) & 8) == 0) {
            local_8 = local_8 + uVar7;
          }
          else {
            local_8 = uVar7;
          }
        }
      }
    }
  }
  goto LAB_008a00a8;
code_r0x008a0025:
  if (uVar2 < uVar7) {
    local_18 = uVar5 + 1;
  }
  else {
    local_14 = uVar5;
  }
  if (local_14 <= local_18) goto code_r0x008a003c;
  goto LAB_0089fff6;
code_r0x008a003c:
LAB_008a00a8:
  local_c = local_c << 1;
  local_20 = local_20 + -1;
  uVar3 = local_10;
  if (local_20 == 0) {
    return local_8;
  }
  goto LAB_0089ff33;
}

