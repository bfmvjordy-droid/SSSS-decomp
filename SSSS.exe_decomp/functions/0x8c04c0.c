// rea decompile_all
// name: FUN_008c04c0
// address: 0x8c04c0
// body: available
// range: 0x8c04c0-0x8c06a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c04c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = param_2;
  param_1[1] = in_EAX;
  if (in_EAX != 0) {
    param_1[99] = *(undefined4 *)(in_EAX + 0x74);
    param_1[100] = *(undefined4 *)(in_EAX + 0x78);
    param_1[0x66] = *(undefined4 *)(in_EAX + 0x80);
    param_1[0x67] = *(undefined4 *)(in_EAX + 0x84);
    param_1[0x65] = *(undefined4 *)(in_EAX + 0x7c);
    param_1[0x68] = *(undefined4 *)(in_EAX + 0x88);
    puVar4 = (undefined4 *)(in_EAX + 0x48);
    puVar5 = param_1 + 0x3d;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(in_EAX + 0x2c);
    puVar5 = param_1 + 0x36;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[0x69] = *(undefined4 *)(in_EAX + 0x8c);
    param_1[0x6a] = *(undefined4 *)(in_EAX + 0x90);
    param_1[0x6f] = *(undefined4 *)(in_EAX + 0x94);
    param_1[0x70] = *(undefined4 *)(in_EAX + 0x98);
    param_1[0x71] = *(undefined4 *)(in_EAX + 0x9c);
    param_1[0x72] = *(undefined4 *)(in_EAX + 0xa0);
    param_1[0x73] = *(undefined4 *)(in_EAX + 0xa4);
    param_1[0x74] = *(undefined4 *)(in_EAX + 0xa8);
    puVar4 = (undefined4 *)(in_EAX + 0xac);
    puVar5 = param_1 + 0x47;
    for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[0x5f] = *(undefined4 *)(in_EAX + 0xf0);
    param_1[0x60] = *(undefined4 *)(in_EAX + 0xf4);
    *(undefined2 *)(param_1 + 0x75) = *(undefined2 *)(in_EAX + 0xf8);
    param_1[0x76] = *(undefined4 *)(in_EAX + 0xfc);
    puVar4 = (undefined4 *)(in_EAX + 0x100);
    puVar5 = param_1 + 0x2d;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar1 = param_1[5];
  iVar3 = FUN_008c0480(param_1[2]);
  param_1[5] = uVar1;
  if (iVar3 == 0) {
    uVar2 = param_1[0x61];
    iVar3 = FUN_008c0480(param_1[2]);
    param_1[0x61] = uVar2 & 0xffff;
    if (iVar3 == 0) {
      param_1[0x26] = 0;
      puVar4 = param_1 + 0x24;
      puVar5 = param_1 + 0x12;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = param_1 + 0x24;
      puVar5 = param_1 + 0x1b;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = param_1 + 0x24;
      puVar5 = param_1 + 9;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined1 *)(param_1 + 0x7a) = 0;
    }
  }
  return;
}

