// rea decompile_all
// name: FUN_00e51960
// address: 0xe51960
// body: available
// range: 0xe51960-0xe51a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e51960(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _MaxCount;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_28;
  undefined1 local_24 [12];
  char *local_18 [5];
  undefined4 local_4;
  
  cVar1 = *param_2;
  local_28 = param_1;
  do {
    if (cVar1 == '\0') {
      *local_28 = '\0';
      return (int)local_28 - (int)param_1;
    }
    cVar1 = *param_2;
    pcVar5 = param_2 + 1;
    pcVar6 = pcVar5;
    if (cVar1 == '&') {
      cVar1 = *pcVar5;
      while (cVar1 != ';') {
        if (cVar1 == '\0') {
          return -1;
        }
        pcVar2 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar2;
      }
      pcVar6 = pcVar6 + 1;
      if (*pcVar5 == '#') {
        pcVar5 = pcVar6 + (-2 - (int)pcVar5);
        if (9 < (int)pcVar5) {
          return -1;
        }
        FUN_009ce680(local_24,param_2 + 2,pcVar5);
        local_24[(int)pcVar5] = 0;
        cVar1 = FUN_009ce720(local_24,0);
        goto LAB_00e519d2;
      }
      pcVar2 = "<lt";
      iVar4 = 0;
      local_18[0] = "<lt";
      local_18[1] = ">gt";
      local_18[2] = "&amp";
      local_18[3] = "\"quot";
      local_18[4] = "\'apos";
      local_4 = 0;
      do {
        cVar1 = *pcVar2;
        _MaxCount = FUN_009ce6a0(pcVar2 + 1);
        iVar3 = strncmp(pcVar5,pcVar2 + 1,_MaxCount);
        if (iVar3 == 0) {
          *local_28 = cVar1;
          local_28 = local_28 + 1;
          break;
        }
        pcVar2 = local_18[iVar4 + 1];
        iVar4 = iVar4 + 1;
      } while (pcVar2 != (char *)0x0);
      if (local_18[iVar4] == (char *)0x0) {
        return -1;
      }
    }
    else {
LAB_00e519d2:
      *local_28 = cVar1;
      local_28 = local_28 + 1;
    }
    cVar1 = *pcVar6;
    param_2 = pcVar6;
  } while( true );
}

