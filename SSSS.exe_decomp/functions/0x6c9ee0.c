// rea decompile_all
// name: FUN_006c9ee0
// address: 0x6c9ee0
// body: available
// range: 0x6c9ee0-0x6ca279 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c9ee0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int *extraout_ECX;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (in_ECX[0x72] == 0) {
    FUN_00607c90();
    iVar1 = FUN_00503bb0(2);
    if (iVar1 != 0) {
      iVar1 = FUN_00547b80();
      if (iVar1 != 0) {
        iVar1 = FUN_007e1070();
        if (iVar1 != 0x99) {
          FUN_007e2dd0(0x99,100,100,0,0);
        }
      }
    }
    iVar1 = FUN_006c8270();
    if (iVar1 == 0) {
      FUN_007e1f90();
      uVar5 = 0x139a;
    }
    else {
      FUN_007e1f90();
      uVar5 = 0x139b;
    }
    iVar1 = FUN_007e3510(7,uVar5,0,0,0,0,0);
    in_ECX[0x7a] = iVar1;
    FUN_00596ae0(1,0,0x41200000);
    in_ECX[0x74] = 0;
    in_ECX[0x75] = 0;
    if (in_ECX[0x81] == -1) {
      in_ECX[0x81] = 0;
    }
    if (in_ECX[0x6e] != 0) {
      FUN_0057d930(in_ECX[0x81]);
    }
    if (in_ECX[0x6f] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x4003,0,0);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af0c04,uVar5,uVar4);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af0c08,uVar5,uVar4);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af0c00,uVar5,uVar4);
      FUN_0056a980(4,0,0);
      uVar4 = 1;
      uVar5 = FUN_00547b90(1);
      FUN_0056aeb0(4,DAT_01af0c14,uVar5,uVar4);
    }
    FUN_0054c090(0);
  }
  else {
    piVar3 = in_ECX;
    if (in_ECX[0x72] != 1) goto LAB_006ca247;
    FUN_00607c90();
    iVar1 = FUN_00503bb0(2);
    if (iVar1 != 0) {
      iVar1 = FUN_00547b80();
      if (iVar1 != 0) {
        iVar1 = FUN_007e1070();
        if (iVar1 != 0x99) {
          FUN_007e2dd0(0x99,100,100,0,0);
        }
      }
    }
    FUN_00596ae0(8,0,0x41200000);
    in_ECX[0x74] = 0;
    if (in_ECX[0x6d] != 0) {
      iVar1 = in_ECX[0x76];
      uVar5 = 9;
      FUN_00506da0(9,iVar1);
      uVar5 = FUN_00506c10(uVar5);
      uVar4 = 8;
      FUN_00506da0(8,uVar5);
      uVar4 = FUN_00506c10(uVar4);
      FUN_00503ba0(in_ECX[in_ECX[0x81] + 0x82]);
      FUN_005031d0(uVar4);
      uVar2 = FUN_007db800();
      FUN_0054cf40(uVar2,uVar4,uVar5,iVar1);
    }
    in_ECX[0x79] = 1;
    if (in_ECX[0x6f] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x4037,0,0);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af0c04,uVar5,uVar4);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af0c08,uVar5,uVar4);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af0c00,uVar5,uVar4);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(4,DAT_01af0c0c,uVar5,uVar4);
      uVar4 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(0x20,DAT_01af0c10,uVar5,uVar4);
    }
  }
  FUN_00568540();
  piVar3 = extraout_ECX;
LAB_006ca247:
  iVar1 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar1 + 0xac))(0x41a00000,piVar3);
  FUN_005ed1c0(3);
  return;
}

