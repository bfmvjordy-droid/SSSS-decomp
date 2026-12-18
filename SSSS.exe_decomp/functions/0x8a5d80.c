// rea decompile_all
// name: FUN_008a5d80
// address: 0x8a5d80
// body: available
// range: 0x8a5d80-0x8a5e38 inclusive
// range: 0x8a5e40-0x8a5e9a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a5d80(char param_1,short *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  iVar7 = *param_4;
  local_10 = *param_3;
  bVar1 = true;
  if (in_EAX < 2) {
    *param_3 = local_10;
    *param_4 = iVar7;
    return;
  }
  local_1c = (in_EAX - 2 >> 1) + 1;
  local_18 = iVar7;
  do {
    bVar2 = false;
    if ((bVar1) || (param_1 != '\0')) {
      local_14 = (int)param_2[1];
      iVar5 = *param_2 - local_14;
      bVar1 = false;
      iVar3 = iVar7;
      piVar4 = param_4;
    }
    else {
      local_14 = (int)*param_2;
      iVar5 = param_2[1] - local_14;
      bVar2 = true;
      iVar3 = local_10;
      piVar4 = param_3;
    }
    piVar4 = piVar4 + 1;
    if (iVar3 != 0) {
      while (*piVar4 <= local_14) {
        if (local_14 == *piVar4) {
          if (iVar5 < 0) {
            if (iVar5 < piVar4[1]) {
              piVar4[1] = iVar5;
            }
          }
          else if (piVar4[1] < iVar5) {
            piVar4[1] = iVar5;
          }
          goto LAB_008a5e6f;
        }
        piVar4 = piVar4 + 8;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) goto LAB_008a5e5b;
      }
      if (iVar3 != 0) {
        piVar6 = piVar4 + iVar3 * 8;
        do {
          iVar3 = iVar3 + -1;
          piVar8 = piVar6 + -8;
          piVar9 = piVar6;
          for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar9 = *piVar8;
            piVar8 = piVar8 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar6 = piVar6 + -8;
        } while (iVar3 != 0);
        iVar7 = local_18;
      }
    }
LAB_008a5e5b:
    *piVar4 = local_14;
    piVar4[1] = iVar5;
    if (bVar2) {
      local_10 = local_10 + 1;
    }
    else {
      iVar7 = iVar7 + 1;
      local_18 = iVar7;
    }
LAB_008a5e6f:
    param_2 = param_2 + 2;
    local_1c = local_1c + -1;
    if (local_1c == 0) {
      *param_3 = local_10;
      *param_4 = iVar7;
      return;
    }
  } while( true );
}

