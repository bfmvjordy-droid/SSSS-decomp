// rea decompile_all
// name: FUN_00565340
// address: 0x565340
// body: available
// range: 0x565340-0x56552b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00565340(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00607c90();
  iVar1 = *(int *)(in_ECX + 0x19c);
  if (iVar1 == 0) {
    FUN_005d4cf0();
    FUN_005954b0();
    FUN_00569220();
    *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
    return;
  }
  if (iVar1 == 1) {
    iVar1 = FUN_0055d880();
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_00595540();
    if (iVar1 == 0) {
      return;
    }
    FUN_005ebd20(1,0,1);
    *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
    return;
  }
  if (iVar1 != 2) {
    return;
  }
  iVar1 = FUN_005eb7b0();
  if (iVar1 == 0) {
    return;
  }
  FUN_00568f90(1);
  FUN_0056a8c0(0x2003,0,0);
  uVar3 = 0;
  uVar2 = FUN_00547b90(0);
  FUN_0056aeb0(1,DAT_01ad8a48,uVar2,uVar3);
  uVar3 = 0;
  uVar2 = FUN_00547b90(0);
  FUN_0056aeb0(2,DAT_01ad8a4c,uVar2,uVar3);
  uVar3 = 0;
  uVar2 = FUN_00547b90(0);
  FUN_0056aeb0(0x2000,DAT_01ad8a44,uVar2,uVar3);
  FUN_005eb940(&local_20);
  FUN_00547c10(0);
  FUN_00547c20(0);
  FUN_00547c30(0);
  FUN_00547c40(0);
  if (local_14 == 1) {
    uVar2 = 1;
LAB_0056544e:
    FUN_00547c20(uVar2);
    FUN_00547c10(1);
  }
  else if (local_14 == 2) {
    uVar2 = 2;
    goto LAB_0056544e;
  }
  if (local_10 == 0) {
    uVar2 = 0;
  }
  else {
    if (local_10 != 1) goto LAB_00565476;
    uVar2 = 1;
  }
  FUN_00547c40(uVar2);
LAB_00565476:
  FUN_00547c50(local_20);
  FUN_00547c60(local_1c);
  FUN_00547c70(local_c);
  FUN_00547c80(local_8);
  uVar2 = FUN_005d4ec0();
  FUN_00564bc0(uVar2);
  FUN_005643e0(1);
  return;
}

