// rea decompile_all
// name: FUN_007702a0
// address: 0x7702a0
// body: available
// range: 0x7702a0-0x77034f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_007702a0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _MaxCount;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char local_44 [64];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar5 = 0;
  if (uVar6 != 0) {
    do {
      pcVar2 = (char *)FUN_004d0e90(uVar5);
      if (uVar5 == uVar6 - 1) {
        pcVar3 = param_2;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        _MaxCount = (int)pcVar3 - (int)(param_2 + 1);
      }
      else {
        pcVar3 = strchr(pcVar2,0x20);
        FUN_004139c0(local_44,0x40);
        strncpy(local_44,pcVar2,(int)pcVar3 - (int)pcVar2);
        pcVar2 = local_44;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        _MaxCount = (int)pcVar2 - (int)(local_44 + 1);
        pcVar2 = local_44;
      }
      iVar4 = _strnicmp(param_2,pcVar2,_MaxCount);
      if (iVar4 == 0) {
        return uVar5;
      }
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  return 0xffffffff;
}

