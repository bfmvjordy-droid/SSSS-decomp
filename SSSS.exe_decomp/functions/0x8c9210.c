// rea decompile_all
// name: FUN_008c9210
// address: 0x8c9210
// body: available
// range: 0x8c9210-0x8c937d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c9210(void)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  char *pcVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int *piVar10;
  int local_14;
  int local_10;
  int local_8;
  
  piVar5 = (int *)(in_ECX + 0x30 + in_EAX * 0x1c);
  iVar3 = *(int *)(*(int *)(in_ECX + 0x70) + 0x24);
  piVar2 = (int *)piVar5[2];
  iVar1 = iVar3 * 8;
  local_8 = (int)(iVar1 + (iVar1 >> 0x1f & 0x7ffU)) >> 0xb;
  piVar10 = piVar2 + *piVar5 * 0xd;
  if (local_8 == 0) {
    local_8 = 1;
  }
  iVar3 = iVar3 * 6000;
  if (piVar2 < piVar10) {
    iVar1 = (uint)((int)piVar10 + (-1 - (int)piVar2)) / 0x34 + 1;
    pcVar6 = (char *)((int)piVar2 + 1);
    local_14 = iVar1;
    do {
      if (((int)*pcVar6 == piVar5[6]) && (*(int *)(pcVar6 + 0x27) != *(int *)(pcVar6 + 0x2b))) {
        psVar9 = (short *)((int)piVar2 + 2);
        local_10 = iVar1;
        do {
          if ((int)*(char *)((int)psVar9 + -1) + (int)*pcVar6 == 0) {
            if (*(short *)(pcVar6 + 1) < *psVar9) {
              iVar8 = (int)*psVar9 - (int)*(short *)(pcVar6 + 1);
              if (iVar8 < 0) {
                iVar8 = -iVar8;
              }
              iVar7 = (int)*(short *)(pcVar6 + 3);
              if ((int)*(short *)(pcVar6 + 3) < (int)psVar9[1]) {
                iVar7 = (int)psVar9[1];
              }
              iVar4 = (int)*(short *)(pcVar6 + 5);
              if ((int)psVar9[2] < (int)*(short *)(pcVar6 + 5)) {
                iVar4 = (int)psVar9[2];
              }
              if (local_8 <= iVar4 - iVar7) {
                iVar8 = ((int)(iVar3 + (iVar3 >> 0x1f & 0x7ffU)) >> 0xb) / (iVar4 - iVar7) + iVar8;
                if (iVar8 < *(int *)(pcVar6 + 0x1f)) {
                  *(int *)(pcVar6 + 0x1f) = iVar8;
                  *(short **)(pcVar6 + 0x13) = psVar9 + -1;
                }
                if (iVar8 < *(int *)(psVar9 + 0xf)) {
                  *(int *)(psVar9 + 0xf) = iVar8;
                  *(char **)(psVar9 + 9) = pcVar6 + -1;
                }
              }
            }
          }
          psVar9 = psVar9 + 0x1a;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      pcVar6 = pcVar6 + 0x34;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    if (piVar2 < piVar10) {
      piVar5 = piVar2 + 5;
      do {
        iVar1 = *piVar5;
        if ((iVar1 != 0) && (*(int **)(iVar1 + 0x14) != piVar5 + -5)) {
          *piVar5 = 0;
          piVar5[1] = *(int *)(iVar1 + 0x14);
        }
        piVar2 = piVar5 + 8;
        piVar5 = piVar5 + 0xd;
      } while (piVar2 < piVar10);
    }
  }
  return;
}

