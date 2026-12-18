// rea decompile_all
// name: FUN_006f9a10
// address: 0x6f9a10
// body: available
// range: 0x6f9a10-0x6f9bdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f9a10(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  
  FUN_00607c90();
  iVar1 = FUN_00503bb0(2);
  if (iVar1 != 0) {
    iVar1 = FUN_00547b80();
    if (iVar1 != 0) {
      iVar1 = FUN_007e1070();
      if (iVar1 != 0xa5) {
        FUN_007e2dd0(0xa5,100,100,0,0);
      }
    }
  }
  if (in_ECX[0x6e] != 0) {
    if (in_ECX[0x68] != 0) {
      FUN_00596ae0(3,0,0x41200000);
    }
    in_ECX[0x6e] = 0;
  }
  if (in_ECX[0x66] != 0) {
    FUN_00595450();
    uVar2 = *(undefined4 *)(&DAT_01af4e84 + in_ECX[0x75] * 4);
    uVar3 = 0xffffffff;
    FUN_00547b90(uVar2,0xffffffff);
    uVar2 = FUN_007dedb0(uVar2,uVar3);
    FUN_00595190(uVar2);
  }
  FUN_00598d50(&DAT_01af4e74,4,1,0,0x41300000);
  FUN_00598880(in_ECX[0x75]);
  if (in_ECX[0x69] != 0) {
    FUN_00568f90(1);
    FUN_0056a8c0(0x2003,0,0);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af4e98,uVar2,uVar3);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af4e9c,uVar2,uVar3);
    uVar3 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,DAT_01af4e94,uVar2,uVar3);
  }
  if (in_ECX[0x6a] != 0) {
    FUN_005524e0();
  }
  uVar2 = 0;
  if (in_ECX[0x6b] != 0) {
    FUN_00568540();
    uVar2 = extraout_ECX;
  }
  iVar1 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar1 + 0xac))(0x41a00000,uVar2);
  FUN_005ed1c0(3);
  return;
}

