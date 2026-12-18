// rea decompile_all
// name: FUN_00c48db0
// address: 0xc48db0
// body: available
// range: 0xc48db0-0xc48eb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c48db0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar3 = 0;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x20c) != 0) {
    piVar2 = *(int **)(param_2 + 0x208);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_00c48de6;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_2 + 0x20c));
  }
  iVar1 = -1;
LAB_00c48de6:
  *(short *)(param_2 + 0x20c) = *(short *)(param_2 + 0x20c) + -1;
  *(undefined4 *)(*(int *)(param_2 + 0x208) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_2 + 0x208) + (uint)*(ushort *)(param_2 + 0x20c) * 4);
  *(byte *)(*(int *)(param_2 + 200) + 0x25) = *(byte *)(*(int *)(param_2 + 200) + 0x25) & 0xfd | 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0x14))(&local_1c);
  iVar1 = 0;
  if (0 < (int)local_1c) {
    do {
      if ((*(int *)(unaff_EBX + iVar1 * 4) != param_2) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBX + iVar1 * 4) + 200), *(short *)(iVar3 + 0x20) != -1))
      break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)local_1c);
  }
  if (iVar3 != param_1[3]) {
    FUN_00c7d910(param_1);
    FUN_00c7da80(param_1);
  }
  local_1c = (undefined1 *)0x0;
  if (-1 < local_18) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBX,local_18 * 4);
  }
  return;
}

