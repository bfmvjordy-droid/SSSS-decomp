// rea decompile_all
// name: FUN_008ac9c0
// address: 0x8ac9c0
// body: available
// range: 0x8ac9c0-0x8acafe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ac9c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined *puVar6;
  undefined4 *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = in_ECX + 0xc4;
  local_8 = FUN_008ac010(param_1,&local_10,&local_14);
  if (local_8 == 0) {
    uVar5 = FUN_00891970(param_1,&local_8);
    if (local_8 == 0) {
      local_10 = uVar5 & 0xffffff00;
      if ((local_10 == 0) || (local_10 == 0x100)) {
        if ((uVar5 & 4) == 0) {
          puVar6 = &DAT_01844414;
        }
        else {
          puVar6 = &DAT_01844448;
        }
        local_8 = FUN_00893310(param_1,puVar6,in_ECX + 0xc4);
        if (local_8 == 0) {
          local_14 = (undefined4 *)(in_ECX + 0xd8);
          local_8 = FUN_008abf80();
          iVar4 = local_c;
          if (local_8 == 0) {
            puVar1 = (undefined4 *)(local_c + 0x24);
            local_8 = FUN_008abf80();
            if (local_8 == 0) {
              if (local_10 == 0x100) {
                local_8 = FUN_008abf80();
                if (local_8 == 0) {
                  FUN_008abf80();
                  return;
                }
              }
              else {
                *(undefined4 *)(iVar4 + 0x34) = *local_14;
                *(undefined4 *)(iVar4 + 0x38) = local_14[1];
                uVar2 = local_14[3];
                *(undefined4 *)(iVar4 + 0x3c) = local_14[2];
                uVar3 = *puVar1;
                *(undefined4 *)(iVar4 + 0x40) = uVar2;
                *(undefined4 *)(iVar4 + 0x44) = uVar3;
                *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x28);
                *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x2c);
                *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar4 + 0x30);
              }
            }
          }
        }
      }
    }
  }
  return;
}

