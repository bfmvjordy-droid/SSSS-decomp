// rea decompile_all
// name: FUN_00715a90
// address: 0x715a90
// body: available
// range: 0x715a90-0x715d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00715a90(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  
  in_ECX[0x6d] = 0;
  iVar1 = FUN_00714c20();
  if (iVar1 == 0) {
    in_ECX[0x6d] = 1;
    FUN_00607c90();
    iVar1 = FUN_00503bb0(2);
    if (iVar1 != 0) {
      iVar1 = FUN_00547b80();
      if (iVar1 != 0) {
        iVar1 = FUN_007e1070();
        if (iVar1 != 0x89) {
          FUN_007e2dd0(0x89,100,100,0,0);
        }
      }
    }
    FUN_005471a0();
    in_ECX[0x6e] = 1;
    FUN_00568f90(1);
    FUN_0056a8c0(0x400b,0,0);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af5abc,uVar2,uVar3);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af5ac0,uVar2,uVar3);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(8,DAT_01ee7f94,uVar2,uVar3);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(0x4000,DAT_01af5ab8,uVar2,uVar3);
    FUN_0056a980(0xf0,0,0);
    uVar3 = 1;
    uVar2 = FUN_00547b90(1);
    FUN_0056aeb0(0x20,0x2c,uVar2,uVar3);
    uVar3 = 1;
    uVar2 = FUN_00547b90(1);
    FUN_0056aeb0(0x80,0x2d,uVar2,uVar3);
    FUN_00568540();
    FUN_00547d90(4,0,2,1,0,0,0,0);
    FUN_006be900();
    uVar2 = extraout_ECX_01;
  }
  else {
    uVar2 = extraout_ECX;
    if (iVar1 == 1) {
      in_ECX[0x6d] = 1;
      FUN_00568f90(1);
      FUN_0056a8c0(0x4003,0,0);
      uVar3 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5abc,uVar2,uVar3);
      uVar3 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5ac0,uVar2,uVar3);
      uVar3 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af5ab8,uVar2,uVar3);
      FUN_00568540();
      FUN_005e7730(4,0);
      FUN_006ca300();
      uVar2 = extraout_ECX_00;
    }
  }
  if (in_ECX[0x6d] == 0) {
    iVar1 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar1 + 0xac))(0x41a00000,uVar2);
  }
  FUN_005ed1c0(3);
  return;
}

