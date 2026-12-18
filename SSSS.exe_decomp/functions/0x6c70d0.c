// rea decompile_all
// name: FUN_006c70d0
// address: 0x6c70d0
// body: available
// range: 0x6c70d0-0x6c71d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c70d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  iVar1 = FUN_006c6ec0();
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      iVar2 = FUN_00503bc0();
      if (iVar2 == 0) {
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    FUN_00607c90();
    uVar3 = FUN_006c6f20();
    uVar4 = 0;
    FUN_007c1110(0,uVar3);
    iVar2 = FUN_007c1070(uVar4,uVar3);
    FUN_007c2860();
    FUN_007c2810();
    uVar3 = 0;
    iVar1 = iVar2;
    FUN_007c2860(iVar2,0);
    FUN_007c2720(iVar1,uVar3);
    FUN_007c2d70(0);
    FUN_007c55c0(*(undefined4 *)(iVar2 + 8));
    FUN_007c2d00(0,*(undefined4 *)(in_ECX + 0x194));
    FUN_007c2d00(2,*(undefined4 *)(in_ECX + 0x198));
    FUN_00607c90();
    uVar3 = FUN_006c6f10();
    FUN_007c2d30(uVar3);
    uVar3 = 0;
    FUN_007c2860(0);
    FUN_006ad760(uVar3);
    FUN_007c2860();
    FUN_007c22c0();
    FUN_006c6eb0(1);
  }
  else if (iVar1 == 1) {
    FUN_007c2860();
    iVar1 = FUN_007c22e0();
    if (iVar1 != 0) {
      FUN_00591870();
      FUN_005ed1c0(2);
      return;
    }
  }
  return;
}

