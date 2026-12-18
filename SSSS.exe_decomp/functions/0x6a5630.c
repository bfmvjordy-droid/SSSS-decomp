// rea decompile_all
// name: FUN_006a5630
// address: 0x6a5630
// body: available
// range: 0x6a5630-0x6a56d9 inclusive
// range: 0x6a56e0-0x6a5893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006a5630(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13e9b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::Game::RenderParams::vftable;
  in_ECX[1] = 0;
  iVar3 = FUN_0040e980(0x100);
  local_8 = 0;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_006a5600();
  }
  in_ECX[1] = puVar4;
  puVar1 = *(undefined4 **)(param_1 + 4);
  *puVar4 = *puVar1;
  puVar4[1] = puVar1[1];
  puVar4[2] = puVar1[2];
  puVar4[3] = puVar1[3];
  puVar4[4] = puVar1[4];
  puVar4[5] = puVar1[5];
  *(undefined4 *)(in_ECX[1] + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  *(undefined1 *)(in_ECX[1] + 0x1c) = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1c);
  local_8 = 0xffffffff;
  *(undefined1 *)(in_ECX[1] + 0x1d) = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1d);
  iVar3 = 0x20;
  do {
    (**(code **)(*(int *)(iVar3 + in_ECX[1]) + 4))(*(int *)(param_1 + 4) + iVar3);
    iVar3 = iVar3 + 0x10;
  } while (iVar3 < 0xa0);
  *(undefined1 *)(in_ECX[1] + 0xa0) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xa0);
  *(undefined4 *)(in_ECX[1] + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa4);
  *(undefined4 *)(in_ECX[1] + 0xa8) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa8);
  *(undefined1 *)(in_ECX[1] + 0xac) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xac);
  *(undefined1 *)(in_ECX[1] + 0xad) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xad);
  *(undefined1 *)(in_ECX[1] + 0xae) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xae);
  *(undefined4 *)(in_ECX[1] + 0xb0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb0);
  *(undefined4 *)(in_ECX[1] + 0xb4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb4);
  *(undefined4 *)(in_ECX[1] + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb8);
  *(undefined4 *)(in_ECX[1] + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbc);
  *(undefined4 *)(in_ECX[1] + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0);
  *(undefined4 *)(in_ECX[1] + 0xc4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc4);
  *(undefined4 *)(in_ECX[1] + 200) = *(undefined4 *)(*(int *)(param_1 + 4) + 200);
  *(undefined4 *)(in_ECX[1] + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xcc);
  *(undefined4 *)(in_ECX[1] + 0xd0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xd0);
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = in_ECX[1];
  *(undefined4 *)(iVar2 + 0xe0) = *(undefined4 *)(iVar3 + 0xe0);
  *(undefined4 *)(iVar2 + 0xe4) = *(undefined4 *)(iVar3 + 0xe4);
  *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(iVar3 + 0xe8);
  *(undefined4 *)(iVar2 + 0xec) = *(undefined4 *)(iVar3 + 0xec);
  *(undefined4 *)(in_ECX[1] + 0xd4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xd4);
  *(undefined1 *)(in_ECX[1] + 0xf0) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xf0);
  *(undefined1 *)(in_ECX[1] + 0xf1) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xf1);
  ExceptionList = local_10;
  return;
}

