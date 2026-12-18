// rea decompile_all
// name: FUN_00657610
// address: 0x657610
// body: available
// range: 0x657610-0x657638 inclusive
// range: 0x657640-0x65784d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00657610(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  FUN_006517b0();
  iVar1 = FUN_00651590();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00650030(iVar3);
      if ((*piVar2 != 0) && (piVar2 = (int *)FUN_00650030(iVar3), *piVar2 != 0)) {
        FUN_006516a0(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00656380();
  if (*(int *)(in_ECX + 0x168) != 0) {
    FUN_00536040();
    *(undefined4 *)(in_ECX + 0x168) = 0;
  }
  if (*(int *)(in_ECX + 0x16c) != 0) {
    FUN_00536040();
    *(undefined4 *)(in_ECX + 0x16c) = 0;
  }
  iVar1 = FUN_0061d1e0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_0061d1f0(iVar3);
      if (*piVar2 != 0) {
        FUN_0061d930(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_0061da30();
  iVar1 = FUN_00622de0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00620870(iVar3);
      if ((*piVar2 != 0) && (piVar2 = (int *)FUN_00620870(iVar3), *piVar2 != 0)) {
        FUN_006521e0(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_006288c0();
  iVar1 = FUN_00622e00();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00650040(iVar3);
      if ((*piVar2 != 0) && (piVar2 = (int *)FUN_00650040(iVar3), *piVar2 != 0)) {
        FUN_00652210(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00656440();
  iVar1 = FUN_00622e20();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00620880(iVar3);
      if ((*piVar2 != 0) && (piVar2 = (int *)FUN_00620880(iVar3), *piVar2 != 0)) {
        FUN_00652240(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00628900();
  iVar1 = FUN_00622e40();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00650050(iVar3);
      if ((*piVar2 != 0) && (piVar2 = (int *)FUN_00650050(iVar3), *piVar2 != 0)) {
        FUN_00652270(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00656490();
  if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
    if (DAT_01ee3ac4 == 0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x20))(1);
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x160) = 0;
  if ((iVar1 != 0) && (iVar3 = FUN_00651520(), iVar3 != 0)) {
    FUN_00404200(iVar1);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return;
}

