// rea decompile_all
// name: FUN_00c3f4e0
// address: 0xc3f4e0
// body: available
// range: 0xc3f4e0-0xc3f5a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3f4e0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = param_1;
  iVar2 = *(int *)(param_1 + 0x284);
  uVar3 = *(undefined4 *)(param_1 + 0x284);
  piVar1 = (int *)(param_1 + 0x280);
  iVar6 = iVar2 + 0x20;
  uVar5 = *(uint *)(param_1 + 0x288) & 0x3fffffff;
  if ((int)uVar5 < iVar6) {
    iVar7 = uVar5 * 2;
    if (iVar7 <= iVar6) {
      iVar7 = iVar6;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar7,1);
  }
  iVar6 = *piVar1;
  *(int *)(iVar4 + 0x284) = *(int *)(iVar4 + 0x284) + 0x20;
  if (param_3 != 0xb) {
    *(undefined4 *)(iVar4 + 0x208 + param_3 * 4) = uVar3;
  }
  iVar7 = 2;
  iVar6 = (iVar6 + iVar2) - (int)param_2;
  do {
    *(undefined4 *)(iVar6 + (int)param_2) = *param_2;
    *(undefined4 *)(iVar6 + 4 + (int)param_2) = param_2[1];
    *(undefined4 *)(iVar6 + 8 + (int)param_2) = param_2[2];
    *(undefined4 *)(iVar6 + 0xc + (int)param_2) = param_2[3];
    param_2 = param_2 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (param_4 != 0x13) {
    *(undefined4 *)(iVar4 + 0x234 + param_4 * 4) = *(undefined4 *)(iVar4 + 0x204);
    *(int *)(iVar4 + 0x204) = *(int *)(iVar4 + 0x204) + 1;
    *(undefined4 *)(iVar4 + 0x238 + param_4 * 4) = *(undefined4 *)(iVar4 + 0x204);
    *(int *)(iVar4 + 0x204) = *(int *)(iVar4 + 0x204) + 1;
  }
  return;
}

