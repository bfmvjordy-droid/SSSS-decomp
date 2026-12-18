// rea decompile_all
// name: FUN_006632f0
// address: 0x6632f0
// body: available
// range: 0x6632f0-0x6633f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006632f0(void)

{
  int iVar1;
  int in_ECX;
  undefined8 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00661920();
  if (iVar1 == 1) {
    uVar4 = *(undefined4 *)(in_ECX + 0x178);
    FUN_0065f6c0(uVar4);
    FUN_0065f5d0(uVar4);
    FUN_00661e20();
    return;
  }
  iVar1 = FUN_00661970();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_00607c90();
  if ((iVar1 != 0) && ((iVar1 = FUN_00601c90(), iVar1 != 0 || (iVar1 = FUN_005141d0(), iVar1 == 9)))
     ) {
    uVar2 = FUN_006723c0();
    if (((int)((ulonglong)uVar2 >> 0x20) - *(int *)(in_ECX + 0x3c) !=
         (uint)((uint)uVar2 < *(uint *)(in_ECX + 0x38))) ||
       (999999 < (uint)uVar2 - *(uint *)(in_ECX + 0x38))) {
      *(undefined8 *)(in_ECX + 0x38) = uVar2;
      iVar1 = FUN_00661940();
      if ((*(int *)(in_ECX + 0x30) != iVar1) && (*(int *)(in_ECX + 0x30) = iVar1, iVar1 == 0)) {
        puVar3 = &DAT_01000002;
        FUN_0065f6c0(&DAT_01000002);
        FUN_0065f5d0(puVar3);
      }
    }
  }
  FUN_00661f70();
  FUN_0065f6c0();
  FUN_0065f5c0();
  do {
    iVar1 = *(int *)(in_ECX + 0x10);
    *(undefined4 *)(in_ECX + 0x18) = 0;
    if (iVar1 == 0) {
      FUN_00662320();
    }
    else if (iVar1 == 1) {
      FUN_006623b0();
    }
    else {
      if (iVar1 != 2) break;
      FUN_006632c0();
    }
  } while (*(int *)(in_ECX + 0x18) != 0);
  FUN_006795f0();
  return;
}

