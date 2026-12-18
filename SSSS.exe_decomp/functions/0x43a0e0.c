// rea decompile_all
// name: FUN_0043a0e0
// address: 0x43a0e0
// body: available
// range: 0x43a0e0-0x43a261 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043a0e0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (unaff_ESI[0x13] != 0) {
    unaff_ESI[0x13] = 0;
    if (unaff_ESI[0x1e] != 0) {
      (**(code **)(*unaff_ESI + 4))();
      iVar3 = (**(code **)(*(int *)unaff_ESI[0x1e] + 0x10))();
      while (iVar3 == 0) {
        Sleep(0);
        (**(code **)(*unaff_ESI + 4))();
        iVar3 = (**(code **)(*(int *)unaff_ESI[0x1e] + 0x10))();
      }
      (**(code **)(*(int *)unaff_ESI[0x1e] + 0xc))();
      if ((int *)unaff_ESI[0x1e] != (int *)0x0) {
        (**(code **)(*(int *)unaff_ESI[0x1e] + 4))(1);
      }
      unaff_ESI[0x1e] = 0;
    }
    piVar1 = (int *)unaff_ESI[1];
    if (piVar1 != (int *)0x0) {
      if (piVar1[-1] == 0) {
        FUN_00404860(piVar1 + -1);
      }
      else {
        (**(code **)(*piVar1 + 0x28))(3);
      }
      unaff_ESI[1] = 0;
    }
    uVar2 = unaff_ESI[2];
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      unaff_ESI[2] = 0;
    }
    piVar1 = (int *)unaff_ESI[3];
    if (piVar1 != (int *)0x0) {
      if (piVar1[-1] == 0) {
        FUN_00404860(piVar1 + -1);
      }
      else {
        (**(code **)(*piVar1 + 0x28))(3);
      }
      unaff_ESI[3] = 0;
    }
    uVar2 = unaff_ESI[4];
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      unaff_ESI[4] = 0;
    }
    uVar2 = unaff_ESI[5];
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      unaff_ESI[5] = 0;
    }
    uVar2 = unaff_ESI[6];
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      unaff_ESI[6] = 0;
    }
    if ((int *)unaff_ESI[0x1d] != (int *)0x0) {
      (**(code **)(*(int *)unaff_ESI[0x1d] + 0x18))(1);
      unaff_ESI[0x1d] = 0;
    }
    memset(&DAT_026b5e30,0,0x100);
  }
  return;
}

