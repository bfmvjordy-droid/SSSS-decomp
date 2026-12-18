// rea decompile_all
// name: FUN_00c3efe0
// address: 0xc3efe0
// body: available
// range: 0xc3efe0-0xc3f0f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3efe0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_4 [4];
  
  uVar1 = *(undefined4 *)(param_1 + 0x284);
  iVar2 = *(int *)(param_1 + 0x284);
  iVar4 = iVar2 + 0x50;
  uVar3 = *(uint *)(param_1 + 0x288) & 0x3fffffff;
  if ((int)uVar3 < iVar4) {
    iVar5 = uVar3 * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,(int *)(param_1 + 0x280),iVar5,1);
  }
  iVar4 = *(int *)(param_1 + 0x280);
  *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + 0x50;
  if (param_3 != 0xb) {
    *(undefined4 *)(param_1 + 0x208 + param_3 * 4) = uVar1;
  }
  iVar5 = 5;
  iVar4 = (iVar4 + iVar2) - (int)param_2;
  do {
    *(undefined4 *)(iVar4 + (int)param_2) = *param_2;
    *(undefined4 *)(iVar4 + 4 + (int)param_2) = param_2[1];
    *(undefined4 *)(iVar4 + 8 + (int)param_2) = param_2[2];
    *(undefined4 *)(iVar4 + 0xc + (int)param_2) = param_2[3];
    param_2 = param_2 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (param_4 != 0x13) {
    *(undefined4 *)(param_1 + 0x234 + param_4 * 4) = *(undefined4 *)(param_1 + 0x204);
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    *(undefined4 *)(param_1 + 0x238 + param_4 * 4) = *(undefined4 *)(param_1 + 0x204);
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    *(undefined4 *)(param_1 + 0x23c + param_4 * 4) = *(undefined4 *)(param_1 + 0x204);
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    *(undefined4 *)(param_1 + 0x240 + param_4 * 4) = *(undefined4 *)(param_1 + 0x204);
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    *(undefined4 *)(param_1 + 0x244 + param_4 * 4) = *(undefined4 *)(param_1 + 0x204);
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    *(undefined4 *)(param_1 + 0x248 + param_4 * 4) = *(undefined4 *)(param_1 + 0x204);
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
  }
  return;
}

