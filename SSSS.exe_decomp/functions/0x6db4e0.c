// rea decompile_all
// name: FUN_006db4e0
// address: 0x6db4e0
// body: available
// range: 0x6db4e0-0x6db5f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006db4e0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  iVar8 = 0;
  do {
    iVar1 = FUN_007240a0(iVar5);
    if (iVar1 != 0) {
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 1;
      if (iVar4 == 0x90) {
        uVar7 = 0;
        uVar6 = 0x121;
        FUN_007296e0(0x121,0);
        FUN_007289a0(uVar6,uVar7);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x92);
  iVar4 = FUN_007231b0(0);
  if (99 < iVar4) {
    uVar7 = 0;
    uVar6 = 0x122;
    FUN_007296e0(0x122,0);
    FUN_007289a0(uVar6,uVar7);
    iVar8 = 1;
  }
  iVar5 = 0;
  iVar4 = 0;
  do {
    piVar2 = (int *)FUN_006cf7e0(iVar4);
    if (*piVar2 != 0) {
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 1;
      if (iVar5 == 0x29) {
        uVar7 = 0;
        uVar6 = 0x125;
        FUN_007296e0(0x125,0);
        FUN_007289a0(uVar6,uVar7);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x29);
  iVar5 = 0;
  iVar4 = 0;
  do {
    iVar1 = FUN_006cf800(iVar4);
    if (*(int *)(iVar1 + 0x10) != 0) {
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 1;
      if (iVar5 == 0xd0) {
        uVar7 = 0;
        uVar6 = 0x125;
        FUN_007296e0(0x125,0);
        FUN_007289a0(uVar6,uVar7);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xd0);
  iVar4 = FUN_00e6bbf0();
  if ((99 < iVar4) && (iVar8 != 0)) {
    uVar7 = 0;
    uVar6 = 0x126;
    FUN_007296e0(0x126,0,iVar8,iVar3);
    FUN_007289a0(uVar6,uVar7);
  }
  return;
}

