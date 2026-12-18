// rea decompile_all
// name: FUN_007d7110
// address: 0x7d7110
// body: available
// range: 0x7d7110-0x7d72bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d7110(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar1 = param_1;
  memset(param_1,0,0xec);
  param_1[1] = 0;
  *param_1 = 1;
  param_1[2] = 0x40000;
  param_1[3] = 0x80000;
  param_1[4] = 0x20000;
  param_1[5] = 0x200000;
  param_1[0xd] = 0x10000;
  param_1[0x10] = 0x4000000;
  param_1[0xe] = 0x100000;
  param_1[0xf] = 0x8000000;
  param_1[0x12] = 1;
  param_1[0x13] = 0;
  param_1[0x14] = 0x40000;
  param_1[0x15] = 0x80000;
  param_1[0x16] = 0x20000;
  param_1[0x17] = 0x200000;
  param_1[0x1f] = 0x10000;
  param_1[0x20] = 0x100000;
  param_1[0x21] = 0x8000000;
  param_1[0x22] = 0x4000000;
  param_1[0x26] = 0x42a00000;
  *(undefined **)((int)param_1 + 0x91) = &DAT_01010101;
  param_1[0x28] = 0;
  *(undefined2 *)((int)param_1 + 0x95) = 0x303;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x27) = 0x101;
  param_1[0x2f] = 0x1000000;
  param_1[0x2a] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0x30) = 1;
  param_1[0x2b] = 0x3f4ccccd;
  param_1[0x2c] = 0x3f4ccccd;
  *(undefined1 *)((int)param_1 + 0x97) = 3;
  uVar5 = 5;
  param_1[0x31] = 1;
  param_1[0x32] = 1;
  param_1[0x33] = 1;
  param_1[0x34] = 1;
  param_1[0x35] = 1;
  param_1[0x36] = 1;
  param_1[0x37] = 1;
  param_1[0x38] = 1;
  param_1[0x39] = 1;
  FUN_00506da0(5);
  iVar3 = FUN_00506c10(uVar5);
  param_1 = (undefined4 *)0x0;
  if (0 < *(int *)(iVar3 + 8)) {
    do {
      piVar4 = (int *)FUN_0053ddc0(iVar3,param_1);
      if (((piVar4 != (int *)0x0) && (piVar4[1] == 0x11)) && (*piVar4 != 0)) {
        puVar1[piVar4[2] + 0x31] = 0;
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < *(int *)(iVar3 + 8));
  }
  *(undefined1 *)(puVar1 + 0x3a) = 0;
  uVar2 = FUN_007d65b0();
  *(undefined1 *)((int)puVar1 + 0xe9) = uVar2;
  uVar2 = FUN_007d66f0();
  *(undefined1 *)((int)puVar1 + 0xea) = uVar2;
  return;
}

