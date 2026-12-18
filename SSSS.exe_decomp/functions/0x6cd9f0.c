// rea decompile_all
// name: FUN_006cd9f0
// address: 0x6cd9f0
// body: available
// range: 0x6cd9f0-0x6cdd46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cd9f0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_00607c90();
  if ((in_ECX[100] != 0) && (iVar2 = FUN_007db3c0(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x67] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x68] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x69] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x6a] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x6b] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x6c] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x6d] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x70] != 0) && (iVar2 = FUN_007de6e0(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x71] != 0) && (iVar2 = FUN_007de6e0(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x72] != 0) && (iVar2 = FUN_007de6e0(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x73] != 0) && (iVar2 = FUN_007de6e0(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x74] != 0) && (iVar2 = FUN_007de6e0(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x6e] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  if ((in_ECX[0x6f] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) {
    return;
  }
  cVar1 = FUN_006b0710();
  if (cVar1 != '\x01') {
    FUN_00767720();
    iVar2 = FUN_007671a0();
    if (iVar2 != 0) {
      FUN_00767210();
      iVar2 = FUN_007db800();
      in_ECX[0x88] = iVar2;
      FUN_0053cc70(iVar2);
      if ((int *)in_ECX[0x67] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x67] + 4))();
      }
      if ((int *)in_ECX[0x68] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x68] + 4))();
      }
      if ((int *)in_ECX[0x69] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x69] + 4))();
      }
      if ((int *)in_ECX[0x6a] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x6a] + 4))();
      }
      if ((int *)in_ECX[0x6b] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x6b] + 4))();
      }
      if ((int *)in_ECX[0x6c] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x6c] + 4))();
      }
      if ((int *)in_ECX[0x6d] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x6d] + 4))();
      }
      if (in_ECX[0x70] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x71] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x72] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x73] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x74] != 0) {
        FUN_007defa0();
      }
      if ((int *)in_ECX[0x6e] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x6e] + 4))();
      }
      if ((int *)in_ECX[0x6f] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0x6f] + 4))();
      }
      FUN_006ca900();
      FUN_006cc310();
      FUN_004134e0(0,0,0xc0400000,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_0056b140(local_30,local_20);
      FUN_005bc8c0(0x2c);
      FUN_0056fc10();
      FUN_005ed1c0(2);
      iVar2 = *in_ECX;
      uVar3 = extraout_ECX;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xac))(0x40400000,uVar3);
    }
  }
  return;
}

