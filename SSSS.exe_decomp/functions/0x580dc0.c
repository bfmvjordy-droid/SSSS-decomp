// rea decompile_all
// name: FUN_00580dc0
// address: 0x580dc0
// body: available
// range: 0x580dc0-0x580f64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00580dc0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = FUN_0057daa0();
  if ((((iVar1 != 0) || (*(int *)(in_ECX + 0x69c) != *(int *)(in_ECX + 0x6a0))) ||
      (*(int *)(in_ECX + 0x6c4) != 0)) || (*(int *)(in_ECX + 0x6c8) != 0)) {
    return 0;
  }
  iVar1 = FUN_00607c90();
  piVar2 = (int *)FUN_0053c6b0(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x6b4));
  if (iVar1 == 0) {
    return 0;
  }
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(in_ECX + 0x6b8);
  if (iVar1 == 0) {
    if (0 < piVar2[1]) {
      uVar3 = FUN_0054c050(piVar2[1]);
      iVar4 = FUN_00723970(uVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(in_ECX + 0x6b8) = 1;
        goto LAB_00580f44;
      }
    }
    if (piVar2[2] < 1) goto LAB_00580f44;
    uVar3 = FUN_0054c050(piVar2[2]);
    iVar4 = FUN_00723970(uVar3);
    if (iVar4 == 0) goto LAB_00580f44;
LAB_00580f3a:
    *(undefined4 *)(in_ECX + 0x6b8) = 2;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (0 < *piVar2) {
          uVar3 = FUN_0054c050(*piVar2);
          iVar4 = FUN_00723970(uVar3);
          if (iVar4 != 0) {
            *(undefined4 *)(in_ECX + 0x6b8) = 0;
            goto LAB_00580f44;
          }
        }
        if (0 < piVar2[1]) {
          uVar3 = FUN_0054c050(piVar2[1]);
          iVar4 = FUN_00723970(uVar3);
          if (iVar4 != 0) {
            *(undefined4 *)(in_ECX + 0x6b8) = 1;
          }
        }
      }
      goto LAB_00580f44;
    }
    if (0 < piVar2[2]) {
      uVar3 = FUN_0054c050(piVar2[2]);
      iVar4 = FUN_00723970(uVar3);
      if (iVar4 != 0) goto LAB_00580f3a;
    }
    if (0 < *piVar2) {
      uVar3 = FUN_0054c050(*piVar2);
      iVar4 = FUN_00723970(uVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(in_ECX + 0x6b8) = 0;
      }
    }
  }
LAB_00580f44:
  if (iVar1 == *(int *)(in_ECX + 0x6b8)) {
    return 0;
  }
  return 1;
}

