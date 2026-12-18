// rea decompile_all
// name: FUN_007bb0d0
// address: 0x7bb0d0
// body: available
// range: 0x7bb0d0-0x7bb26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bb0d0(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *_Str2;
  size_t _MaxCount;
  int in_ECX;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_90 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = FUN_00504980(0);
  if ((iVar2 == 0) && (param_1 < 0x13)) {
    iVar6 = param_1 * 0x1c0 + in_ECX;
    local_10 = iVar6;
    iVar2 = FUN_0053d020();
    if (iVar2 != 0) {
      iVar6 = *(int *)(iVar6 + 0x24);
      local_1c = iVar6;
      local_c = iVar2;
      FUN_007c2860();
      local_18 = FUN_007c1d70();
      if ((iVar6 != 0) && (local_18 != 0)) {
        local_8 = 0;
        if (0 < *(int *)(iVar2 + 8)) {
          do {
            puVar3 = (undefined4 *)FUN_007b9fa0(local_8);
            puVar7 = local_90;
            for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar7 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar7 = puVar7 + 1;
            }
            iVar2 = FUN_00504930();
            if (iVar2 != 0) {
              FUN_007b9fe0();
              pcVar4 = (char *)FUN_00503170();
              _Str2 = (char *)FUN_00503170();
              pcVar5 = _Str2;
              do {
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              iVar2 = strncmp(pcVar4,_Str2,(int)pcVar5 - (int)(_Str2 + 1));
              if (iVar2 == 0) {
                iVar2 = 0;
                do {
                  pcVar5 = (char *)FUN_00503170();
                  if ((pcVar5 == (char *)0x0) || (iVar6 = _stricmp(pcVar5,""), iVar6 == 0)) break;
                  pcVar4 = pcVar5;
                  do {
                    cVar1 = *pcVar4;
                    pcVar4 = pcVar4 + 1;
                  } while (cVar1 != '\0');
                  _MaxCount = (int)pcVar4 - (int)(pcVar5 + 1);
                  pcVar4 = (char *)FUN_00504960();
                  iVar6 = strncmp(pcVar4,pcVar5,_MaxCount);
                  if (iVar6 == 0) {
                    return;
                  }
                  iVar2 = iVar2 + 1;
                } while (iVar2 < 10);
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(int *)(local_c + 8));
        }
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_30 = 0;
        FUN_007baf10(param_1,2,&local_30,0,0);
        FUN_0076fc40(1);
      }
    }
  }
  return;
}

