// rea decompile_all
// name: FUN_00c90040
// address: 0xc90040
// body: available
// range: 0xc90040-0xc900f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c90040(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  do {
    iVar2 = *(int *)(param_1 + 4 + (param_2 + param_3 >> 1) * 8);
    iVar7 = param_3;
    iVar9 = param_2;
    do {
      uVar3 = *(uint *)(iVar2 + 0x14);
      iVar8 = param_1 + 4 + iVar9 * 8;
      uVar4 = *(uint *)(*(int *)(param_1 + 4 + iVar9 * 8) + 0x14);
      while (uVar4 < uVar3) {
        piVar1 = (int *)(iVar8 + 8);
        iVar8 = iVar8 + 8;
        iVar9 = iVar9 + 1;
        uVar4 = *(uint *)(*piVar1 + 0x14);
      }
      iVar8 = param_1 + 4 + iVar7 * 8;
      uVar4 = *(uint *)(*(int *)(param_1 + 4 + iVar7 * 8) + 0x14);
      while (uVar3 < uVar4) {
        piVar1 = (int *)(iVar8 + -8);
        iVar8 = iVar8 + -8;
        iVar7 = iVar7 + -1;
        uVar4 = *(uint *)(*piVar1 + 0x14);
      }
      if (iVar7 < iVar9) break;
      if (iVar7 != iVar9) {
        uVar5 = *(undefined4 *)(param_1 + iVar7 * 8);
        uVar6 = *(undefined4 *)(param_1 + 4 + iVar7 * 8);
        *(undefined4 *)(param_1 + iVar7 * 8) = *(undefined4 *)(param_1 + iVar9 * 8);
        *(undefined4 *)(param_1 + 4 + iVar7 * 8) = *(undefined4 *)(param_1 + 4 + iVar9 * 8);
        *(undefined4 *)(param_1 + iVar9 * 8) = uVar5;
        *(undefined4 *)(param_1 + 4 + iVar9 * 8) = uVar6;
      }
      iVar7 = iVar7 + -1;
      iVar9 = iVar9 + 1;
    } while (iVar9 <= iVar7);
    if (param_2 < iVar7) {
      FUN_00c90040(param_1,param_2,iVar7,param_4);
    }
    if (param_3 <= iVar9) {
      return;
    }
    param_2 = iVar9;
  } while( true );
}

