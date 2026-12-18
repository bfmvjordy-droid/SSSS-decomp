// rea decompile_all
// name: FUN_00713740
// address: 0x713740
// body: available
// range: 0x713740-0x7138a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00713740(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  FUN_00607c90();
  iVar1 = FUN_005b0690();
  if (iVar1 == 0) {
    uVar2 = 0x13;
  }
  else {
    FUN_00607c90();
    iVar1 = FUN_005b0690();
    if (iVar1 == 1) {
      uVar2 = 0x14;
    }
    else {
      FUN_00607c90();
      iVar1 = FUN_005b0690();
      if (iVar1 == 2) {
        uVar2 = 0x15;
      }
      else {
        FUN_00607c90();
        iVar1 = FUN_005b0690();
        if (iVar1 == 3) {
          uVar2 = 0x16;
        }
        else {
          FUN_00607c90();
          iVar1 = FUN_005b0690();
          if (iVar1 == 4) {
            uVar2 = 0x17;
          }
          else {
            FUN_00607c90();
            iVar1 = FUN_005b0690();
            if (iVar1 != 5) goto LAB_007137d1;
            uVar2 = 0x18;
          }
        }
      }
    }
  }
  FUN_007db210(uVar2,1);
LAB_007137d1:
  iVar1 = FUN_00724520();
  if (iVar1 != 0) {
    FUN_007db210(0x1f,1);
  }
  iVar1 = FUN_007245a0();
  if (iVar1 != 0) {
    FUN_007db210(0x20,1);
  }
  iVar1 = FUN_00725080(0);
  if (0x4f < iVar1) {
    FUN_007db210(0x21,1);
  }
  iVar1 = FUN_00722a70(0);
  if (0x31 < iVar1) {
    FUN_007db210(0x22,1);
  }
  iVar1 = FUN_00722a70(0);
  if (99 < iVar1) {
    FUN_007db210(0x23,1);
  }
  if (0 < *(int *)(in_ECX + 0x224)) {
    iVar1 = FUN_007248f0();
    if (99999 < iVar1) {
      FUN_007db210(0x24,1);
    }
  }
  FUN_00607c90();
  iVar1 = FUN_005e97a0();
  if (iVar1 == 0xd) {
    FUN_007242d0();
    FUN_007db210(0x2a,1);
    return;
  }
  if (iVar1 == 0xe) {
    FUN_007242b0();
    FUN_007db210(0x29,1);
  }
  return;
}

