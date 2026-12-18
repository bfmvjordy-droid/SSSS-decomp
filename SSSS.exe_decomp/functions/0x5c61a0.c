// rea decompile_all
// name: FUN_005c61a0
// address: 0x5c61a0
// body: available
// range: 0x5c61a0-0x5c622c inclusive
// range: 0x5c6230-0x5c6388 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005c61a0(undefined4 param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar1 = param_2 + ((int)(param_3 - param_2) / 0x48) * 0x24;
  FUN_005c5fc0(param_2,uVar1,param_3 - 0x24,param_4);
  local_c = uVar1 + 0x24;
  local_8 = uVar1;
  while (((param_2 < local_8 && (cVar3 = (*param_4)(local_8 - 0x24,local_8), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(local_8,local_8 - 0x24), cVar3 == '\0'))) {
    local_8 = local_8 - 0x24;
  }
  while (((uVar1 = local_c, uVar4 = local_8, local_c < param_3 &&
          (cVar3 = (*param_4)(local_c,local_8), uVar1 = local_c, uVar4 = local_8, cVar3 == '\0')) &&
         (cVar3 = (*param_4)(local_8,local_c), uVar1 = local_c, uVar4 = local_8, cVar3 == '\0'))) {
    local_c = local_c + 0x24;
  }
  do {
    while (uVar5 = uVar4, param_3 <= uVar1) {
joined_r0x005c62a3:
      for (; param_2 < uVar4; uVar4 = uVar4 - 0x24) {
        uVar5 = uVar5 - 0x24;
        cVar3 = (*param_4)(uVar5,local_8);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(local_8,uVar5);
          if (cVar3 != '\0') break;
          local_8 = local_8 - 0x24;
          FUN_005c5020(local_8,uVar5);
        }
      }
      if (uVar4 == param_2) {
        if (uVar1 == param_3) {
          FUN_005c48a0(&local_8,&local_c);
          return param_1;
        }
        if (local_c != uVar1) {
          FUN_005c5020(local_8,local_c);
        }
        uVar5 = local_8;
        local_c = local_c + 0x24;
        local_8 = local_8 + 0x24;
        FUN_005c5020(uVar5,uVar1);
        uVar1 = uVar1 + 0x24;
      }
      else {
        uVar4 = uVar4 - 0x24;
        if (uVar1 == param_3) {
          local_8 = local_8 - 0x24;
          if (uVar4 != local_8) {
            FUN_005c5020(uVar4,local_8);
          }
          local_c = local_c - 0x24;
          FUN_005c5020(local_8,local_c);
        }
        else {
          FUN_005c5020(uVar1,uVar4);
          uVar1 = uVar1 + 0x24;
        }
      }
    }
    cVar3 = (*param_4)(local_8,uVar1);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(uVar1,local_8);
      uVar2 = local_c;
      if (cVar3 != '\0') goto joined_r0x005c62a3;
      local_c = local_c + 0x24;
      FUN_005c5020(uVar2,uVar1);
    }
    uVar1 = uVar1 + 0x24;
  } while( true );
}

