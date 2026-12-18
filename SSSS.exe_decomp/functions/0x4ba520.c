// rea decompile_all
// name: FUN_004ba520
// address: 0x4ba520
// body: available
// range: 0x4ba520-0x4ba559 inclusive
// range: 0x4ba560-0x4ba5e6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_004ba520(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  *param_1 = param_2;
  uVar2 = (uint)*(ushort *)(param_2 + 6);
  uVar5 = (int)param_1 + 0x1bU & 0xfffffff0;
  param_1[1] = uVar5;
  uVar5 = uVar5 + 0xf + uVar2 * 4;
  iVar4 = 0;
  param_1[2] = uVar2;
  if (uVar2 != 0) {
    do {
      uVar5 = uVar5 & 0xfffffff0;
      iVar6 = *(int *)(iVar4 * 4 + 8 + param_2) + param_2;
      if (param_3 == 0) {
        if (uVar5 == 0) goto LAB_004ba59a;
        uVar3 = FUN_004b9ef0(iVar6);
      }
      else if (uVar5 == 0) {
LAB_004ba59a:
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_004b9ef0(iVar6);
      }
      *(undefined4 *)(param_1[1] + iVar4 * 4) = uVar3;
      iVar1 = (uint)*(ushort *)(iVar6 + 0x1a) * 4;
      uVar5 = uVar5 + ((((iVar1 + 0x3fU & 0xfffffff0) + 0xf + (uint)*(ushort *)(iVar6 + 4) * 4 &
                        0xfffffff0) + iVar1 + 0xf & 0xfffffff0) + iVar1 + 0xf & 0xfffffff0) + 0xf;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[2]);
  }
  return param_1;
}

