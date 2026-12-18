// rea decompile_all
// name: FUN_008b2990
// address: 0x8b2990
// body: available
// range: 0x8b2990-0x8b2a2b inclusive
// range: 0x8b2a30-0x8b2b1a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b2990(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_14;
  int local_10;
  
  iVar3 = FUN_008914a0(param_2,param_3 + param_4);
  if ((iVar3 == 0) && (iVar3 = FUN_00893220(param_2,param_5), iVar3 == 0)) {
    pbVar1 = *(byte **)(param_2 + 0x20);
    if ((param_5 == 0) || ((*pbVar1 & 0x80) == 0)) {
      iVar3 = FUN_008b2210(pbVar1,pbVar1 + param_5);
      FUN_008932e0(param_2);
      return iVar3;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    param_4 = *(int *)(param_1 + 0x10);
    iVar3 = FUN_008b26b0(param_1,pbVar1,pbVar1 + param_5);
    FUN_008932e0(param_2);
    if ((iVar3 == 0) && (iVar5 = *(int *)(param_1 + 0x10) - param_4, 0 < iVar5)) {
      param_4 = param_4 * 0x18;
      local_14 = 0;
      while( true ) {
        iVar7 = (int)*(short *)(iVar2 + 0x16);
        iVar3 = FUN_008b2990(param_1,param_2,param_3,
                             *(undefined4 *)(*(int *)(param_1 + 0x18) + param_4 + 0x10),
                             *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14 + param_4));
        if (iVar3 != 0) break;
        piVar6 = (int *)(*(int *)(param_1 + 0x18) + param_4);
        local_10 = *(short *)(iVar2 + 0x16) - iVar7;
        if ((*piVar6 == 0x10000) && (piVar6[1] == 0x10000)) {
          piVar4 = (int *)(*(int *)(iVar2 + 0x18) + iVar7 * 8);
          if (0 < local_10) {
            do {
              *piVar4 = *piVar4 + piVar6[2];
              piVar4[1] = piVar4[1] + piVar6[3];
              piVar4 = piVar4 + 2;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
          }
        }
        else {
          piVar4 = (int *)(*(int *)(iVar2 + 0x18) + iVar7 * 8);
          if (0 < local_10) {
            do {
              iVar3 = FUN_0088f110(*piVar4,*piVar6);
              *piVar4 = iVar3 + piVar6[2];
              iVar3 = FUN_0088f110(piVar4[1],piVar6[1]);
              piVar4[1] = iVar3 + piVar6[3];
              piVar4 = piVar4 + 2;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
          }
        }
        param_4 = param_4 + 0x18;
        local_14 = local_14 + 1;
        if (iVar5 <= local_14) {
          return 0;
        }
      }
    }
  }
  return iVar3;
}

