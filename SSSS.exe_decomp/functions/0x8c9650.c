// rea decompile_all
// name: FUN_008c9650
// address: 0x8c9650
// body: available
// range: 0x8c9650-0x8c976c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c9650(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  int local_18;
  int *local_14;
  
  uVar1 = *(undefined4 *)(param_2 + 0x1b4);
  psVar7 = *(short **)(param_1 + 0x60);
  psVar3 = psVar7 + *(int *)(param_1 + 0x58) * 0x18;
  for (; psVar7 < psVar3; psVar7 = psVar7 + 0x18) {
    local_14 = (int *)0x0;
    iVar4 = FUN_0088f110(*(uint *)(param_2 + 0x24) / 0x28,uVar1);
    if (0x20 < iVar4) {
      iVar4 = 0x20;
    }
    piVar6 = (int *)(param_2 + 0x29c);
    local_18 = 6;
    do {
      if (((piVar6[3] & 1U) != 0) &&
         (bVar2 = (bool)((byte)((uint)piVar6[3] >> 1) & 1),
         ((int)*(char *)((int)psVar7 + 0xd) == *(int *)(param_1 + 100)) != bVar2)) {
        iVar5 = (int)*psVar7 - piVar6[-3];
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar5 = FUN_0088f110(iVar5,uVar1);
        if (iVar5 < iVar4) {
          iVar4 = iVar5;
          local_14 = piVar6 + -3;
        }
        if ((((*(byte *)(psVar7 + 6) & 1) != 0) && (iVar5 != 0)) &&
           ((int)*psVar7 < piVar6[-3] != bVar2)) {
          iVar5 = (int)*psVar7 - *piVar6;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          iVar5 = FUN_0088f110(iVar5,uVar1);
          if (iVar5 < iVar4) {
            iVar4 = iVar5;
            local_14 = piVar6;
          }
        }
      }
      piVar6 = piVar6 + 7;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    if (local_14 != (int *)0x0) {
      *(int **)(psVar7 + 10) = local_14;
    }
  }
  return;
}

