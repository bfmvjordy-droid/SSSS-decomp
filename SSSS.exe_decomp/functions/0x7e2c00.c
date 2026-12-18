// rea decompile_all
// name: FUN_007e2c00
// address: 0x7e2c00
// body: available
// range: 0x7e2c00-0x7e2d2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007e2c00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  
  if ((*(int *)(in_ECX + 0x14) == 0) || (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0)) {
    return 0;
  }
  iVar1 = FUN_008d0673(**(undefined4 **)(in_ECX + 0x18),param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_007e1f90();
  iVar1 = FUN_007e2080(*(undefined4 *)(in_ECX + 4));
  if (iVar1 != 0) {
    return 0;
  }
  fVar3 = (float10)FUN_007e07c0(*(undefined4 *)(in_ECX + 8));
  FUN_008d6230(*(undefined4 *)(in_ECX + 0x14),
               (float)(fVar3 * (float10)*(float *)(in_ECX + 0x20) *
                       (float10)*(float *)(in_ECX + 0x40) * (float10)*(float *)(in_ECX + 0x24)));
  if (*(int *)(in_ECX + 0x2c) != param_2) {
    FUN_008dc1d9(*(undefined4 *)(in_ECX + 0x14),param_2);
    *(int *)(in_ECX + 0x2c) = param_2;
  }
  iVar1 = 0;
  do {
    iVar2 = FUN_007e0860(iVar1);
    if ((iVar2 == 0) || (iVar2 = FUN_007e0830(*(undefined4 *)(in_ECX + 4),iVar1), iVar2 == 0)) {
      fVar3 = (float10)0;
    }
    else {
      fVar3 = (float10)FUN_007e0880(iVar1);
    }
    FUN_007e0d10(iVar1,(float)fVar3);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  if (*(int *)(in_ECX + 0x1c) != param_1) {
    *(int *)(in_ECX + 0x1c) = param_1;
    FUN_008d653a(*(undefined4 *)(in_ECX + 0x14),**(undefined4 **)(in_ECX + 0x18),param_1);
  }
  if (param_3 == 0) {
    uVar4 = *(undefined4 *)(in_ECX + 0x14);
  }
  else {
    if (param_3 != 1) {
      if (param_3 != 2) {
        return 0;
      }
      iVar1 = FUN_008d7829(*(undefined4 *)(in_ECX + 0x14));
      goto LAB_007e2d12;
    }
    FUN_007e2600(500);
    uVar4 = *(undefined4 *)(in_ECX + 0x14);
  }
  iVar1 = FUN_008d7807(uVar4);
LAB_007e2d12:
  if (iVar1 == -1) {
    return 0;
  }
  return 1;
}

