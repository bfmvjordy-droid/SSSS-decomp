// rea decompile_all
// name: FUN_005e7c60
// address: 0x5e7c60
// body: available
// range: 0x5e7c60-0x5e7dda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e7c60(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  
  FUN_00607c90();
  uVar1 = FUN_005e73f0(0);
  if (*(int *)(in_ECX + 0x198) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if (*(int *)(in_ECX + 0x188) != 0) {
    uVar1 = 0;
  }
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 0x40) == 0) {
        FUN_005e74b0(uVar1);
      }
      else {
        FUN_005be470();
      }
      goto LAB_005e7d37;
    }
    iVar2 = FUN_00601c90();
    if ((iVar2 != 0) || (iVar2 = FUN_005bd490(), iVar2 == 0)) goto LAB_005e7d37;
    iVar2 = FUN_007e1f90();
    if (iVar2 != 0) {
      uVar4 = 1;
      goto LAB_005e7d04;
    }
  }
  else {
    if ((*(int *)(in_ECX + 0x198) != 0) || (iVar2 = FUN_005be3f0(), iVar2 == 0)) {
      if (*(int *)(in_ECX + 0x198) == 1) {
        FUN_005e7be0();
      }
      goto LAB_005e7d37;
    }
    iVar2 = FUN_007e1f90();
    if (iVar2 != 0) {
      uVar4 = 0x11;
LAB_005e7d04:
      FUN_007e3510(0,uVar4,0,0,0,0,0);
    }
  }
  *(uint *)(in_ECX + 0x18c) = uVar1;
  FUN_005e7be0();
LAB_005e7d37:
  FUN_005e7980();
  FUN_005e7a80();
  iVar2 = FUN_00601c90();
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 0x188) == 0) {
      fVar3 = (float10)FUN_00503f80();
      *(float *)(in_ECX + 400) = (float)((float10)*(float *)(in_ECX + 400) - fVar3);
    }
    if (*(int *)(in_ECX + 0x194) == 0) {
      if (*(float *)(in_ECX + 400) < 10.0) {
        FUN_005e75b0();
        *(undefined4 *)(in_ECX + 0x194) = 1;
        return;
      }
    }
    else {
      uVar4 = FUN_00e6bbf0();
      FUN_005e75e0(uVar4);
      if (*(float *)(in_ECX + 400) <= 0.0) {
        *(undefined4 *)(in_ECX + 400) = 0;
        *(undefined4 *)(in_ECX + 0x198) = 1;
        return;
      }
    }
  }
  return;
}

