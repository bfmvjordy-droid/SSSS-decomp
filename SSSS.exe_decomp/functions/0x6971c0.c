// rea decompile_all
// name: FUN_006971c0
// address: 0x6971c0
// body: available
// range: 0x6971c0-0x697328 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006971c0(int *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar1 = (char *)*param_1;
  if (*pcVar1 == '!') {
    cVar2 = pcVar1[1];
    pcVar4 = pcVar1 + 1;
    if (cVar2 == '-') {
      if (pcVar1[2] == '-') {
        *param_1 = (int)(pcVar1 + 3);
        uVar3 = FUN_00693da0(param_1);
        return uVar3;
      }
    }
    else if (cVar2 == 'D') {
      if ((((pcVar1[2] == 'O') && (pcVar1[3] == 'C')) &&
          ((pcVar1[4] == 'T' && ((pcVar1[5] == 'Y' && (pcVar1[6] == 'P')))))) &&
         ((pcVar1[7] == 'E' && (cVar2 = FUN_0068faa0(pcVar1[8]), cVar2 != '\0')))) {
        *param_1 = (int)(pcVar1 + 9);
        uVar3 = FUN_00693e30(param_1);
        return uVar3;
      }
    }
    else if (((((cVar2 == '[') && (pcVar1[2] == 'C')) && (pcVar1[3] == 'D')) &&
             ((pcVar1[4] == 'A' && (pcVar1[5] == 'T')))) &&
            ((pcVar1[6] == 'A' && (pcVar1[7] == '[')))) {
      *param_1 = (int)(pcVar1 + 8);
      uVar3 = FUN_00693dd0(param_1);
      return uVar3;
    }
    *param_1 = (int)pcVar4;
    cVar2 = *pcVar4;
    while (cVar2 != '>') {
      pcVar4 = pcVar4 + 1;
      *param_1 = (int)pcVar4;
      cVar2 = *pcVar4;
    }
    *param_1 = (int)(pcVar4 + 1);
    return 0;
  }
  if (*pcVar1 != '?') {
    uVar3 = FUN_006968a0(param_1);
    return uVar3;
  }
  *param_1 = (int)(pcVar1 + 1);
  cVar2 = pcVar1[1];
  if ((((cVar2 == 'x') || (cVar2 == 'X')) && ((pcVar1[2] == 'm' || (pcVar1[2] == 'M')))) &&
     (((pcVar1[3] == 'l' || (pcVar1[3] == 'L')) && (cVar2 = FUN_0068faa0(pcVar1[4]), cVar2 != '\0'))
     )) {
    *param_1 = (int)(pcVar1 + 5);
    uVar3 = FUN_00696930(param_1);
    return uVar3;
  }
  uVar3 = FUN_00693d70(param_1);
  return uVar3;
}

