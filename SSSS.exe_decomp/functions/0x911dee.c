// rea decompile_all
// name: FUN_00911dee
// address: 0x911dee
// body: available
// range: 0x911dee-0x911f25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00911dee(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int in_EDX;
  uint uVar6;
  int local_34 [8];
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      local_34[uVar2] = *(int *)(in_ECX + uVar2 * 4) + in_EDX * 4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  local_8 = 0;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar2 = local_8;
      local_14 = FUN_00911b47(param_1,&local_c);
      uVar6 = 0;
      if (local_14 == 0) {
        return uVar2;
      }
      iVar3 = FUN_0091ab18(*(undefined4 *)(param_1 + 0x34));
      if (iVar3 == 0) {
        uVar4 = local_c >> 2;
        if (param_3 - uVar2 < local_c >> 2) {
          uVar4 = param_3 - uVar2;
        }
        if (param_2 != 0) {
          local_14 = local_14 - (int)local_34;
          do {
            piVar1 = local_34 + uVar6;
            FUN_0091f234(*piVar1,local_c,*(undefined4 *)((int)local_34 + local_14 + uVar6 * 4),
                         uVar4 << 2);
            *piVar1 = *piVar1 + uVar4 * 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_2);
        }
        local_8 = local_8 + uVar4;
      }
      else {
        local_10 = param_3 - uVar2;
        uVar4 = FUN_0091aaf0(*(undefined4 *)(param_1 + 0x34),local_10);
        if (local_c >> 2 <= uVar4) {
          uVar4 = local_c >> 2;
        }
        FUN_0091ab4f(*(undefined4 *)(param_1 + 0x34),param_2,uVar4,local_14,&param_2,&local_10,
                     local_34);
        iVar3 = local_10;
        uVar2 = 0;
        if (param_2 != 0) {
          iVar5 = local_10 * 4;
          do {
            local_34[uVar2] = local_34[uVar2] + iVar5;
            uVar2 = uVar2 + 1;
          } while (uVar2 < param_2);
        }
        local_8 = local_8 + iVar3;
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar4;
      local_c = uVar4 << 2;
      FUN_00911b6b(param_1,local_c);
      uVar2 = local_8;
    } while (local_8 < param_3);
  }
  return uVar2;
}

