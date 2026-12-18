// rea decompile_all
// name: FUN_0045fc30
// address: 0x45fc30
// body: available
// range: 0x45fc30-0x45fe05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045fc30(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  undefined4 auStack_c8 [10];
  undefined1 auStack_90 [8];
  undefined4 auStack_88 [33];
  
  uVar1 = *(undefined4 *)(param_1 + 0xec);
  auStack_c8[9] = 4;
  auStack_c8[8] = 2;
  auStack_c8[7] = 0x45fc66;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar3 = 0xb0002;
  puVar3[1] = unaff_ESI;
  auStack_c8[7] = 4;
  auStack_c8[6] = 2;
  auStack_c8[5] = 0x45fc84;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar3 = 0xc0002;
  puVar3[1] = uVar1;
  *(undefined4 *)(param_2 + 0x800) = auStack_c8[9];
  *(undefined4 *)(param_2 + 0x804) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xf0);
  auStack_c8[5] = 4;
  auStack_c8[4] = 2;
  auStack_c8[3] = 0x45fcb4;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar3 = 0xd0002;
  puVar3[1] = uVar1;
  *(undefined4 *)(param_2 + 0x808) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xf4);
  auStack_c8[3] = 4;
  auStack_c8[2] = 2;
  auStack_c8[1] = 0x45fcda;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar3 = 0xe0002;
  puVar3[1] = uVar1;
  *(undefined4 *)(param_2 + 0x83c) = uVar1;
  auStack_c8[5] = *(undefined4 *)(param_1 + 0xf8);
  uVar1 = *(undefined4 *)(param_1 + 0xfc);
  auStack_c8[1] = 4;
  auStack_c8[0] = 3;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar3 = 0xf0003;
  puVar3[1] = auStack_c8[3];
  puVar3[2] = uVar1;
  *(undefined4 *)(param_2 + 0x840) = auStack_c8[3];
  *(undefined4 *)(param_2 + 0x844) = uVar1;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
  *puVar3 = 0x150002;
  puVar3[1] = 1;
  *(undefined4 *)(param_2 + 0x858) = 1;
  if ((_DAT_026b9fcc & 1) == 0) {
    _DAT_026b9fcc = _DAT_026b9fcc | 1;
    FUN_00415ce0();
    _atexit((_func_4879 *)&LAB_01129a80);
  }
  uVar1 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 0x18) + 4);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
  puVar3[1] = uVar1;
  *puVar3 = 0x380002;
  puVar3 = (undefined4 *)(param_1 + 0x110);
  puVar5 = auStack_c8;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0041c3c0(auStack_c8,auStack_c8,param_1 + 0x150);
  pcVar2 = *(code **)(**(int **)(param_2 + 0xa6c) + 0x10);
  puVar3 = auStack_c8;
  puVar5 = auStack_88;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = (undefined4 *)(*pcVar2)(0x14,0x10);
  *puVar3 = 0x280014;
  puVar3[1] = 4;
  memcpy(puVar3 + 4,auStack_90,0x40);
  return;
}

