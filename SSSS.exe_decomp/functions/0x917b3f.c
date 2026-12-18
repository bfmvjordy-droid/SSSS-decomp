// rea decompile_all
// name: FUN_00917b3f
// address: 0x917b3f
// body: available
// range: 0x917b3f-0x917c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00917b3f(undefined4 param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  uint uVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (*(char *)(in_ECX + 0x18) == '\x01') {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
    return 0;
  }
  uVar4 = in_EAX - *(int *)(in_ECX + 0xc);
  uVar5 = 0;
  if (*(byte *)(in_ECX + 0x16) != 0) {
    if (*(char *)(in_ECX + 0x17) == '\x01') {
      uVar4 = (uVar4 * 0x400) / *(uint *)(in_ECX + 0x10) & 0x3ff;
    }
    else if (uVar4 < *(uint *)(in_ECX + 0x10)) {
      uVar4 = (uVar4 * 0x400) / *(uint *)(in_ECX + 0x10);
    }
    else {
      uVar4 = 0x3ff;
      uVar5 = 1;
    }
    fVar2 = *(float *)(&DAT_01852248 + ((uint)*(byte *)(in_ECX + 0x16) * 0x400 + uVar4) * 4) *
            *(float *)(in_ECX + 4);
    goto LAB_00917c01;
  }
  if (*(char *)(in_ECX + 0x17) == '\x01') {
    uVar1 = *(uint *)(in_ECX + 0x10);
    fVar2 = (float)(int)(uVar4 % uVar1);
    if ((int)(uVar4 % uVar1) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
LAB_00917bab:
    fVar3 = (float)(int)uVar1;
    if ((int)uVar1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = fVar2 / fVar3;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x10);
    if (uVar4 < uVar1) {
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      goto LAB_00917bab;
    }
    fVar2 = 1.0;
    uVar5 = 1;
  }
  fVar2 = fVar2 * *(float *)(in_ECX + 4);
LAB_00917c01:
  FUN_008e7a18(param_1,*(undefined2 *)(in_ECX + 0x14),fVar2 + *(float *)(in_ECX + 8));
  return uVar5;
}

