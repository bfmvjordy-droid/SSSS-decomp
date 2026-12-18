// rea decompile_all
// name: FUN_00d2d6b0
// address: 0xd2d6b0
// body: available
// range: 0xd2d6b0-0xd2d787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2d6b0(ushort *param_1)

{
  ushort uVar1;
  int *in_ECX;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  
  *(char *)(param_1 + 4) = (char)*in_ECX;
  *(char *)((int)param_1 + 9) = (char)in_ECX[1];
  uVar1 = *(ushort *)(in_ECX + 0xb);
  if (1 < *in_ECX) {
    uVar4 = *(ushort *)(in_ECX + 0xf);
    cVar5 = uVar1 < uVar4;
    uVar3 = uVar4;
    if ((bool)cVar5) {
      uVar3 = uVar1;
      uVar1 = uVar4;
    }
    if (2 < *in_ECX) {
      uVar4 = *(ushort *)(in_ECX + 0x13);
      uVar2 = uVar1;
      if (uVar1 < uVar4) {
        cVar5 = cVar5 + '\x01';
        uVar2 = uVar4;
        uVar4 = uVar1;
      }
      uVar1 = uVar2;
      uVar2 = uVar4;
      if (cVar5 == '\x01') {
        uVar2 = uVar3;
        uVar3 = uVar4;
      }
      param_1[2] = uVar2;
    }
    param_1[1] = uVar3;
  }
  *param_1 = uVar1;
  uVar1 = *(ushort *)(in_ECX + 0x3b);
  if (in_ECX[1] < 2) {
    param_1[*in_ECX] = uVar1;
    return;
  }
  uVar4 = *(ushort *)(in_ECX + 0x3f);
  cVar5 = uVar1 < uVar4;
  uVar3 = uVar1;
  if ((bool)cVar5) {
    uVar3 = uVar4;
    uVar4 = uVar1;
  }
  if (2 < in_ECX[1]) {
    uVar1 = *(ushort *)(in_ECX + 0x43);
    uVar2 = uVar3;
    if (uVar3 < uVar1) {
      cVar5 = cVar5 + '\x01';
      uVar2 = uVar1;
      uVar1 = uVar3;
    }
    uVar3 = uVar2;
    uVar2 = uVar4;
    if (cVar5 == '\x01') {
      uVar2 = uVar1;
      uVar1 = uVar4;
    }
    uVar4 = uVar2;
    param_1[*in_ECX + 2] = uVar1;
  }
  param_1[*in_ECX + 1] = uVar4;
  param_1[*in_ECX] = uVar3;
  return;
}

