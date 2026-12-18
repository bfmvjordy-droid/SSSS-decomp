// rea decompile_all
// name: FUN_004db0e0
// address: 0x4db0e0
// body: available
// range: 0x4db0e0-0x4db139 inclusive
// range: 0x4db140-0x4db1bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004db0e0(uint param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  if ((param_1 & 2) != 0) {
    if (param_2 == 0) {
      *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) & 0xffbf;
    }
    else {
      *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) | 0x40;
    }
  }
  uVar1 = *(ushort *)(in_ECX + 0xc);
  if ((param_1 & 1) != 0) {
    if (param_2 == 0) {
      uVar3 = uVar1 & 0xffdf;
    }
    else {
      uVar3 = uVar1 | 0x20;
    }
    *(ushort *)(in_ECX + 0xc) = uVar3;
  }
  if (uVar1 != *(ushort *)(in_ECX + 0xc)) {
    for (puVar2 = *(undefined4 **)(in_ECX + 0x2c); puVar2 != (undefined4 *)(in_ECX + 0x2c);
        puVar2 = (undefined4 *)*puVar2) {
      puVar2[0x35] = puVar2[0x35] ^ 0x80000000;
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x38); puVar2 != (undefined4 *)(in_ECX + 0x38);
        puVar2 = (undefined4 *)*puVar2) {
      puVar2[0x35] = puVar2[0x35] ^ 0x80000000;
    }
  }
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004db18b;
  piVar5 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    if (in_ECX == -0x44) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(in_ECX + 0x40);
    }
    if (piVar5 == piVar4) break;
    (**(code **)(*piVar5 + 0x24))(param_1,param_2);
    if (piVar5[1] == 0) {
LAB_004db18b:
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[1] + -4);
    }
  }
  return;
}

