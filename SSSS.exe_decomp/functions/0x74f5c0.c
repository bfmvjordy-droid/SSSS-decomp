// rea decompile_all
// name: FUN_0074f5c0
// address: 0x74f5c0
// body: available
// range: 0x74f5c0-0x74f820 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074f5c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_80 [64];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  FUN_00434e60((undefined4 *)(param_1 + 0x80));
  if ((*(byte *)(param_1 + 0x196) & 0x10) != 0) {
    iVar1 = FUN_00735980(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x8c);
    }
    else {
      FUN_004134e0(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
                   *(undefined4 *)(iVar1 + 0x24),0);
    }
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x40))(*(undefined4 *)(param_1 + 0x13c));
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar2 = FUN_00519b60();
    *(undefined4 *)(param_1 + 0x100) = uVar2;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar1 = FUN_0062f780();
    if (iVar1 <= *(int *)(param_1 + 0x168)) {
      iVar1 = FUN_0062f780();
      *(int *)(param_1 + 0x168) = iVar1 + -1;
    }
    FUN_004cfb30(local_40,*(undefined4 *)(param_1 + 0x168));
    uVar2 = FUN_00429670();
    FUN_00429680(uVar2);
    FUN_00429680(uVar2);
    if ((*(byte *)(param_1 + 0x196) & 0x10) != 0) {
      FUN_00429db0(local_80,*(undefined4 *)(param_1 + 0x168));
      local_2c = *(undefined4 *)(param_1 + 0xd4);
      local_30 = *(undefined4 *)(param_1 + 0xd0);
      local_28 = *(undefined4 *)(param_1 + 0xd8);
      local_24 = *(undefined4 *)(param_1 + 0xdc);
      FUN_00413510(local_80);
      local_14 = FUN_00429670();
      FUN_00429680(local_14);
      FUN_00429680(local_14);
    }
  }
  *(undefined4 *)(param_1 + 0x140) = 0x3dcccccd;
  if (*(int *)(param_1 + 0xf0) != 0) {
    puVar3 = (undefined4 *)FUN_00519bb0();
    *(undefined4 *)(param_1 + 0x90) = *puVar3;
    *(undefined4 *)(param_1 + 0x94) = puVar3[1];
    *(undefined4 *)(param_1 + 0x98) = puVar3[2];
    *(undefined4 *)(param_1 + 0x9c) = puVar3[3];
  }
  FUN_0074f200(param_1 + 0xb0,(undefined4 *)(param_1 + 0x90),param_1);
  local_30 = *(undefined4 *)(param_1 + 0x90);
  local_28 = *(undefined4 *)(param_1 + 0x98);
  local_2c = *(undefined4 *)(param_1 + 0x94);
  local_24 = *(undefined4 *)(param_1 + 0x9c);
  FUN_0041c0c0();
  local_2c = 0;
  FUN_0041c0c0();
  FUN_0074d030(local_40,&local_30,1,1,0);
  FUN_004298a0(local_40);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
  return;
}

