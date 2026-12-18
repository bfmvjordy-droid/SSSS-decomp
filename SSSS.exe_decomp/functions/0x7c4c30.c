// rea decompile_all
// name: FUN_007c4c30
// address: 0x7c4c30
// body: available
// range: 0x7c4c30-0x7c4d8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c4c30(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    FUN_00504010(1);
    if (*(int *)(in_ECX + 0x70) != 0) {
      FUN_007bcf30(*(undefined4 *)(in_ECX + 0x3c));
    }
    if (*(int *)(in_ECX + 0x78) != 0) {
      FUN_007c0d30();
    }
    if ((*(int *)(in_ECX + 0x74) != 0) && (iVar1 = FUN_007b8260(), iVar1 != 3)) {
      FUN_007b97d0();
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      FUN_007c8910(0);
    }
    if (*(int *)(in_ECX + 0x80) != 0) {
      uVar5 = 0;
      do {
        FUN_007bc1d0(uVar5);
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x13);
    }
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_007defa0();
    }
    if (*(int *)(in_ECX + 0xf4) != 0) {
      FUN_00507830();
    }
    FUN_00729a10();
    piVar2 = (int *)FUN_005ef120(0);
    uVar3 = (**(code **)(*piVar2 + 8))(local_8,0x1000000,1,4);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::UpdateMain");
    FUN_007c4670(in_ECX,FUN_007c4750);
    uVar3 = FUN_00602610();
    iVar1 = FUN_00504a60(uVar3);
    iVar4 = FUN_005048e0(iVar1);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0x70) != 0)) {
      FUN_007bcb40(0);
    }
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    FUN_007c3100();
    if (*(int *)(in_ECX + 0xec) != 0) {
      FUN_007e0240();
      FUN_007df4e0();
      *(undefined4 *)(in_ECX + 0xb8) = 0x3e99999a;
    }
    if ((0 < iVar1) && (iVar1 < 7)) {
      uVar3 = 0;
      FUN_007e1f90(0);
      FUN_007e0980(uVar3);
    }
  }
  return;
}

