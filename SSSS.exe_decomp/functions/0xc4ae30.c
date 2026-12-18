// rea decompile_all
// name: FUN_00c4ae30
// address: 0xc4ae30
// body: available
// range: 0xc4ae30-0xc4af31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c4ae30(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined2 local_8 [2];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_8[0] = CONCAT11(local_8[0]._1_1_,9);
    local_4 = param_1;
    FUN_00c45190(local_8);
    return 0;
  }
  iVar2 = (**(code **)(*(int *)param_1[3] + 0x10))();
  if ((iVar2 == 0xc) && (piVar1 = (int *)param_1[3], (short)piVar1[8] == 0)) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x68))();
    (**(code **)(*piVar3 + 0x4c))(CONCAT31((int3)((uint)local_8 >> 8),1),local_8);
    *(undefined2 *)(piVar1 + 8) = local_8[0];
    *(undefined2 *)((int)piVar1 + 0x22) = local_4._0_2_;
  }
  *(undefined1 *)(in_ECX + 0x94) = 1;
  FUN_00c6e780();
  *(int *)(in_ECX + 0x110) = *(int *)(in_ECX + 0x110) + 1;
  param_1[0xd] = *(int *)(in_ECX + 0x110);
  uVar4 = FUN_00c784c0();
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  if (iVar2 == 1) {
    if (*(int *)(param_1[0x11] + 8) == 0) {
      FUN_00c489d0(param_1[0x11]);
    }
    (**(code **)(*(int *)param_1[3] + 0x68))();
  }
  *(undefined1 *)(in_ECX + 0x94) = 0;
  if ((*(int *)(in_ECX + 0x8c) == 0) && (*(int *)(in_ECX + 0x84) != 0)) {
    FUN_00c450f0();
  }
  return uVar4;
}

