// rea decompile_all
// name: FUN_006bbd40
// address: 0x6bbd40
// body: available
// range: 0x6bbd40-0x6bbecc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bbd40(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined1 local_16 [18];
  
  cVar1 = (**(code **)(*in_ECX + 0xb0))();
  if (cVar1 == '\0') {
    in_ECX[0x83] = 0;
    FUN_00568540();
    FUN_005524e0();
    if (in_ECX[0x85] == 0) {
      FUN_00607c90();
      iVar2 = FUN_00503bb0(2);
      if (iVar2 != 0) {
        iVar2 = FUN_00547b80();
        if (iVar2 != 0) {
          iVar2 = FUN_007e1070();
          if (iVar2 != 0x97) {
            FUN_007e2dd0(0x97,100,100,0,0);
          }
        }
      }
      FUN_00596ae0(0x29,0,0x41200000);
      FUN_00595450();
      FUN_00568f90(1);
      FUN_00607c90();
      iVar2 = FUN_006b9d90();
      in_ECX[0x86] = iVar2;
      iVar3 = FUN_006b9e90();
      if (iVar3 != 0) {
        uVar4 = FUN_00504580(iVar2);
        FUN_006baca0(uVar4);
        FUN_006b9730(1);
      }
      FUN_0054fdd0();
      uVar6 = 0xffffffff;
      uVar4 = FUN_006b9e90(0xffffffff);
      uVar5 = FUN_006b9680(uVar4);
      uVar4 = FUN_006bb360(local_16,uVar5,uVar4);
      FUN_00551d90(uVar4,uVar6);
      FUN_006bab10();
      FUN_007db210(0x27,1);
      in_ECX[0x85] = 1;
    }
    iVar2 = FUN_006b97b0();
    if (iVar2 == 0) {
      FUN_006bb270();
    }
    else if (iVar2 == 1) {
      FUN_006bbc30();
      FUN_005ed1c0(3);
      return;
    }
    FUN_005ed1c0(3);
  }
  return;
}

