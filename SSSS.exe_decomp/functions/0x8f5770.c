// rea decompile_all
// name: FUN_008f5770
// address: 0x8f5770
// body: available
// range: 0x8f5770-0x8f5936 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f5770(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_18 [4];
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  piVar6 = DAT_01ff45a0;
  local_10 = DAT_01ff45a0;
  FUN_008e29e2(local_18);
  if (piVar6 == (int *)0x0) {
    return;
  }
  do {
    iVar1 = *piVar6;
    if (*(int *)(iVar1 + 0x20) != 0) {
      local_14 = FUN_008e10b2();
      local_14 = local_14 & 0xffff;
      local_8 = 0;
      if (local_14 != 0) {
        iVar5 = 0;
        do {
          local_c = FUN_008fba07(local_8);
          if (*(int *)(iVar5 + *(int *)(iVar1 + 0x20)) != 0) {
            while( true ) {
              piVar6 = *(int **)(*(int *)(iVar1 + 0x20) + iVar5);
              iVar2 = *piVar6;
              if (iVar2 == 0) break;
              *piVar6 = *(int *)(*piVar6 + 4);
              piVar6 = *(int **)(iVar5 + *(int *)(iVar1 + 0x20));
              if (*piVar6 == 0) {
                piVar6[1] = 0;
              }
              *(undefined4 *)(iVar2 + 4) = 0;
              piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 0x20) + iVar5) + 8);
              *piVar6 = *piVar6 + -1;
              if (iVar2 == 0) break;
              FUN_0091ebbb(0,
                           "E2014052019:The cue limitation of the category of the sound object has been reset, but the sound object still used."
                          );
              if (*(int *)(iVar1 + 0x28) == 0) {
                *(int *)(iVar1 + 0x24) = iVar2;
              }
              else {
                *(undefined4 *)(iVar2 + 4) = 0;
                *(int *)(*(int *)(iVar1 + 0x28) + 4) = iVar2;
              }
              *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
              *(int *)(iVar1 + 0x28) = iVar2;
            }
          }
          iVar2 = local_c;
          if (*(int *)(*(int *)(iVar1 + 0x20) + 4 + iVar5) != 0) {
            while( true ) {
              piVar6 = *(int **)(*(int *)(iVar1 + 0x20) + 4 + iVar5);
              iVar3 = *piVar6;
              if (iVar3 == 0) break;
              *piVar6 = *(int *)(*piVar6 + 4);
              piVar6 = *(int **)(*(int *)(iVar1 + 0x20) + 4 + iVar5);
              if (*piVar6 == 0) {
                piVar6[1] = 0;
              }
              *(undefined4 *)(iVar3 + 4) = 0;
              piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 0x20) + 4 + iVar5) + 8);
              *piVar6 = *piVar6 + -1;
              if (iVar3 == 0) break;
              if (*(int *)(iVar1 + 0x28) == 0) {
                *(int *)(iVar1 + 0x24) = iVar3;
              }
              else {
                *(undefined4 *)(iVar3 + 4) = 0;
                *(int *)(*(int *)(iVar1 + 0x28) + 4) = iVar3;
              }
              *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
              *(int *)(iVar1 + 0x28) = iVar3;
            }
          }
          if ((*(int *)(local_c + 0xb8) != 0) && (local_c = 0, 0 < *(int *)(iVar2 + 0xc0))) {
            do {
              iVar3 = *(int *)(iVar1 + 0x24);
              if (iVar3 != 0) {
                iVar4 = *(int *)(iVar3 + 4);
                *(int *)(iVar1 + 0x24) = iVar4;
                if (iVar4 == 0) {
                  *(undefined4 *)(iVar1 + 0x28) = 0;
                }
                *(undefined4 *)(iVar3 + 4) = 0;
                *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + -1;
              }
              piVar6 = *(int **)(*(int *)(iVar1 + 0x20) + 4 + iVar5);
              if (*piVar6 == 0) {
                *piVar6 = iVar3;
                *(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 4 + iVar5) + 4) = iVar3;
              }
              else {
                *(int *)(iVar3 + 4) = *piVar6;
                **(int **)(*(int *)(iVar1 + 0x20) + 4 + iVar5) = iVar3;
              }
              piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 0x20) + 4 + iVar5) + 8);
              *piVar6 = *piVar6 + 1;
              local_c = local_c + 1;
            } while (local_c < *(int *)(iVar2 + 0xc0));
          }
          local_8 = local_8 + 1;
          *(undefined4 *)(*(int *)(iVar1 + 0x20) + 8 + iVar5) = *(undefined4 *)(iVar2 + 0xc0);
          iVar5 = iVar5 + 0xc;
        } while (local_8 < (int)local_14);
        piVar6 = local_10;
      }
    }
    piVar6 = (int *)piVar6[1];
    if (piVar6 == (int *)0x0) {
      return;
    }
    local_10 = piVar6;
  } while( true );
}

