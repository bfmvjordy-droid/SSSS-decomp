// rea decompile_all
// name: FUN_006ad7f0
// address: 0x6ad7f0
// body: available
// range: 0x6ad7f0-0x6ad92c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ad7f0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  switch(*(undefined4 *)(in_ECX + 0x1dc)) {
  case 0:
    piVar3 = (int *)(in_ECX + 400);
    iVar2 = 0x13;
    do {
      if (*piVar3 != 0) {
        FUN_00503660(0x3cf);
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(int *)(in_ECX + 0x1dc) = *(int *)(in_ECX + 0x1dc) + 1;
    return;
  case 1:
    piVar3 = (int *)(in_ECX + 400);
    iVar2 = 0;
    piVar4 = piVar3;
    while ((*piVar4 == 0 || (iVar1 = FUN_00503bc0(), iVar1 != 0))) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
      if (0x12 < iVar2) {
        uVar6 = DAT_01ee7e3c;
        uVar5 = DAT_01ee7e40;
        FUN_007c1110(DAT_01ee7e3c,DAT_01ee7e40);
        iVar1 = FUN_007c1070(uVar6,uVar5);
        FUN_007c2860();
        FUN_007c2810();
        uVar6 = 0;
        iVar2 = iVar1;
        FUN_007c2860(iVar1,0);
        FUN_007c2720(iVar2,uVar6);
        FUN_007c2d70(0);
        FUN_007c55c0(*(undefined4 *)(iVar1 + 8));
        iVar2 = 0;
        do {
          if (*piVar3 != 0) {
            FUN_007c2d00(iVar2,*piVar3);
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < 0x13);
        uVar6 = 0;
        FUN_007c2860(0);
        FUN_006ad760(uVar6);
        FUN_007c2860();
        FUN_007c22c0();
        *(int *)(in_ECX + 0x1dc) = *(int *)(in_ECX + 0x1dc) + 1;
        return;
      }
    }
    break;
  case 2:
    FUN_007c2860();
    iVar2 = FUN_007c22e0();
    if (iVar2 != 0) {
      *(int *)(in_ECX + 0x1dc) = *(int *)(in_ECX + 0x1dc) + 1;
      return;
    }
    break;
  case 3:
    FUN_005ed1c0(2);
  }
  return;
}

