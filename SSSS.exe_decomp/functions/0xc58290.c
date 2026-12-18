// rea decompile_all
// name: FUN_00c58290
// address: 0xc58290
// body: available
// range: 0xc58290-0xc584f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c58290(undefined4 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  
  *(byte *)(param_1 + 0x33) = *(byte *)(in_ECX + 0x21) & 1;
  *(undefined1 *)((int)param_1 + 0xc9) = *(undefined1 *)(in_ECX + 0xcc);
  *(undefined1 *)((int)param_1 + 0xcb) = *(undefined1 *)(in_ECX + 0xcd);
  *(undefined2 *)((int)param_1 + 0xc6) = *(undefined2 *)(in_ECX + 0xa6);
  uVar1 = FUN_00c581e0();
  *(undefined1 *)((int)param_1 + 0xb5) = uVar1;
  param_1[0x30] = *(undefined4 *)(in_ECX + 0x210);
  param_1[0x28] = *(undefined4 *)(in_ECX + 0x8c);
  param_1[0x29] = (int)*(short *)(in_ECX + 0x8a) << 0x10;
  *(undefined1 *)(param_1 + 0x31) = *(undefined1 *)(in_ECX + 0x88);
  param_1[0x2a] = *(undefined4 *)(in_ECX + 0x90);
  param_1[0x25] = (int)*(short *)(in_ECX + 0x194) << 0x10;
  param_1[0x26] = (int)*(short *)(in_ECX + 0x196) << 0x10;
  param_1[0xc] = *(undefined4 *)(in_ECX + 0x1b0);
  param_1[0xd] = *(undefined4 *)(in_ECX + 0x1b4);
  param_1[0xe] = *(undefined4 *)(in_ECX + 0x1b8);
  param_1[0xf] = *(undefined4 *)(in_ECX + 0x1bc);
  param_1[0x10] = *(undefined4 *)(in_ECX + 0x1c0);
  param_1[0x11] = *(undefined4 *)(in_ECX + 0x1c4);
  param_1[0x12] = *(undefined4 *)(in_ECX + 0x1c8);
  param_1[0x13] = *(undefined4 *)(in_ECX + 0x1cc);
  fVar4 = (float10)FUN_00c8bab0();
  param_1[0x24] = (float)fVar4;
  (**(code **)(*(int *)(in_ECX + 0xe0) + 0x20))(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(in_ECX + 0xe8);
  *(undefined1 *)((int)param_1 + 0xb6) = *(undefined1 *)(in_ECX + 0x19c);
  uVar2 = FUN_00e80690(*(undefined1 *)(in_ECX + 0x19a));
  iVar3 = (uVar2 + 0x3b800) * 0x1000;
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  param_1[0x2b] = iVar3;
  uVar2 = FUN_00e80690(*(undefined1 *)(in_ECX + 0x19b));
  iVar3 = (uVar2 + 0x3b800) * 0x1000;
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  param_1[0x2c] = iVar3;
  param_1[4] = *(undefined4 *)(in_ECX + 0x120);
  param_1[5] = *(undefined4 *)(in_ECX + 0x124);
  param_1[6] = *(undefined4 *)(in_ECX + 0x128);
  param_1[7] = *(undefined4 *)(in_ECX + 300);
  param_1[8] = *(undefined4 *)(in_ECX + 0x160);
  param_1[9] = *(undefined4 *)(in_ECX + 0x164);
  param_1[10] = *(undefined4 *)(in_ECX + 0x168);
  param_1[0xb] = *(undefined4 *)(in_ECX + 0x16c);
  param_1[0x20] = *(undefined4 *)(in_ECX + 0x170);
  param_1[0x21] = *(undefined4 *)(in_ECX + 0x174);
  param_1[0x22] = *(undefined4 *)(in_ECX + 0x178);
  param_1[0x23] = *(undefined4 *)(in_ECX + 0x17c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x10);
  *param_1 = *(undefined4 *)(in_ECX + 0x2c);
  param_1[0x2e] = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(in_ECX + 0x2a);
  param_1[0x27] = (int)*(short *)(in_ECX + 0x1fe) << 0x10;
  return;
}

