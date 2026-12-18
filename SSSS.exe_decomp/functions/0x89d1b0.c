// rea decompile_all
// name: FUN_0089d1b0
// address: 0x89d1b0
// body: available
// range: 0x89d1b0-0x89d219 inclusive
// range: 0x89d220-0x89d239 inclusive
// range: 0x89d240-0x89d37c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089d1b0(int *param_1,uint *param_2,char param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *param_2;
  uVar2 = CONCAT11(*(undefined1 *)(param_1[4] + 6),*(undefined1 *)(param_1[4] + 7));
  uVar5 = uVar2 & 0xfffffffe;
  uVar3 = 0;
  uVar9 = (uint)(uVar2 >> 1);
  local_c = 0;
  if (uVar9 == 0) {
    return;
  }
  if (param_3 != '\0') {
    local_8 = local_8 + 1;
  }
  if (local_8 < 0x10000) {
    do {
      local_10 = 0;
      puVar6 = (undefined1 *)(param_1[4] + 0xe);
      puVar8 = (undefined1 *)(param_1[4] + 0x10 + uVar5);
      if (uVar9 != 0) {
        do {
          puVar7 = puVar6 + 2;
          uVar10 = (uint)CONCAT11(*puVar8,puVar8[1]);
          if ((uVar10 <= local_8) && (local_8 <= CONCAT11(*puVar6,puVar6[1]))) {
            puVar7 = puVar8 + uVar5 * 2;
            uVar4 = (int)(short)((short)(char)puVar8[uVar5] << 8) | (uint)(byte)puVar8[uVar5 + 1];
            uVar3 = (uint)CONCAT11(*puVar7,puVar7[1]);
            if (((uVar9 - 1 <= local_10) &&
                (((uVar10 == 0xffff && (CONCAT11(*puVar6,puVar6[1]) == 0xffff)) && (uVar3 != 0))))
               && ((undefined1 *)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)) <
                   puVar7 + uVar3 + 2)) {
              uVar3 = local_8 + 1 & 0xffff;
              local_c = uVar3;
              goto LAB_0089d2f2;
            }
            if (uVar3 != 0xffff) {
              if (uVar3 == 0) {
                uVar3 = uVar4 + local_8 & 0xffff;
                local_c = uVar3;
              }
              else {
                iVar1 = uVar3 + (local_8 - uVar10) * 2;
                uVar3 = (uint)CONCAT11(puVar7[iVar1],puVar7[iVar1 + 1]);
                local_c = uVar3;
                if (uVar3 != 0) {
                  uVar3 = uVar3 + uVar4 & 0xffff;
                  local_c = uVar3;
                }
              }
              goto LAB_0089d2f2;
            }
            uVar3 = local_c;
          }
          local_10 = local_10 + 1;
          puVar6 = puVar7;
          puVar8 = puVar8 + 2;
        } while (local_10 < uVar9);
      }
LAB_0089d2f2:
      if (param_3 == '\0') {
        return;
      }
    } while ((uVar3 == 0) && (local_8 = local_8 + 1, local_8 < 0x10000));
  }
  if ((param_3 != '\0') && (uVar3 != 0)) {
    *param_2 = local_8;
  }
  return;
}

