// rea decompile_all
// name: FUN_008a8ac0
// address: 0x8a8ac0
// body: available
// range: 0x8a8ac0-0x8a8bde inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a8ac0(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  puVar3 = (undefined4 *)param_2;
  *(undefined4 *)((int)param_2 + 8) = 0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  FUN_008a8aa0(param_1);
  param_2 = (char *)*param_1;
  pcVar2 = (char *)param_1[2];
  if (pcVar2 <= param_2) {
    return;
  }
  cVar1 = *param_2;
  *puVar3 = param_2;
  if (cVar1 == '(') {
    puVar3[2] = 2;
    iVar4 = FUN_008a8710(&param_2);
    bVar6 = iVar4 == 0;
    pcVar5 = param_2;
  }
  else {
    if (cVar1 == '[') {
      pcVar5 = param_2 + 1;
      puVar3[2] = 3;
      param_2 = (char *)0x1;
      *param_1 = pcVar5;
      FUN_008a8aa0(param_1);
      pcVar5 = (char *)*param_1;
      if (pcVar5 < pcVar2) {
        do {
          if (param_1[3] != 0) break;
          if (*pcVar5 == '[') {
            param_2 = (char *)((int)param_2 + 1);
          }
          else if ((*pcVar5 == ']') && (param_2 = (char *)((int)param_2 + -1), (int)param_2 < 1)) {
            pcVar5 = pcVar5 + 1;
            goto LAB_008a8b23;
          }
          FUN_008a8960(param_1);
          FUN_008a8aa0(param_1);
          pcVar5 = (char *)*param_1;
        } while (pcVar5 < pcVar2);
      }
      goto LAB_008a8b26;
    }
    if (cVar1 == '{') {
      puVar3[2] = 3;
      iVar4 = FUN_008a8850(&param_2);
      bVar6 = iVar4 == 0;
      pcVar5 = param_2;
    }
    else {
      puVar3[2] = ((*param_2 != '/') - 1 & 3) + 1;
      FUN_008a8960(param_1);
      bVar6 = param_1[3] == 0;
      pcVar5 = (char *)*param_1;
    }
  }
  if (bVar6) {
LAB_008a8b23:
    puVar3[1] = pcVar5;
  }
LAB_008a8b26:
  if (puVar3[1] == 0) {
    *puVar3 = 0;
    puVar3[2] = 0;
  }
  *param_1 = pcVar5;
  return;
}

