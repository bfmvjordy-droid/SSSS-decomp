// rea decompile_all
// name: FUN_0054ca30
// address: 0x54ca30
// body: available
// range: 0x54ca30-0x54ccf0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054ca30(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  FUN_00607c90();
  uVar10 = 1;
  bVar1 = false;
  bVar9 = false;
  bVar2 = false;
  FUN_00506da0(1);
  FUN_00506c10(uVar10);
  uVar10 = 9;
  FUN_00506da0(9);
  iVar3 = FUN_00506c10(uVar10);
  uVar10 = 1;
  iVar4 = FUN_0054c060(1);
  iVar4 = iVar4 + 0x346;
  FUN_007296e0(iVar4);
  FUN_007289a0(iVar4,uVar10);
  if (*(int *)(in_ECX + 0x17c) != 0) {
    iVar4 = FUN_0053c790(*(int *)(in_ECX + 0x17c));
    iVar5 = FUN_0054c0a0();
    if (iVar4 == iVar5) {
      uVar10 = FUN_0054c060(1);
      FUN_00723c80(uVar10);
      bVar1 = true;
    }
  }
  if (iVar3 != 0) {
    uVar10 = FUN_0054c060();
    iVar4 = FUN_0053c5e0(iVar3,uVar10);
    uVar10 = FUN_0054c060();
    iVar5 = FUN_00723cc0(uVar10);
    bVar9 = iVar5 == iVar4;
    uVar10 = FUN_0054c060();
    iVar6 = FUN_00723f30(uVar10);
    if (iVar6 + iVar5 == iVar4) {
      bVar2 = true;
    }
  }
  iVar4 = 0;
  do {
    iVar6 = FUN_0054c060();
    iVar7 = FUN_00723ef0(iVar6);
    iVar5 = iVar4;
    FUN_007296e0(iVar4);
    iVar5 = FUN_00727c40(iVar5);
    iVar8 = FUN_00723f30(iVar6);
    if (iVar5 <= iVar8 + iVar7) {
      iVar8 = iVar4 + 0x2a7 + iVar6 * 0x14;
      uVar10 = 1;
      FUN_007296e0(iVar8,1);
      FUN_007289a0(iVar8,uVar10);
    }
    if (iVar5 <= iVar7) {
      iVar5 = iVar4 + 0x2b1 + iVar6 * 0x14;
      uVar10 = 1;
      FUN_007296e0(iVar5,1);
      FUN_007289a0(iVar5,uVar10);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  if (bVar1) {
    iVar4 = FUN_0054c060();
    if ((-1 < iVar4) || (iVar4 < 4)) {
      iVar4 = iVar4 + 0x65;
      uVar10 = 1;
      FUN_007296e0(iVar4,1);
      FUN_007289a0(iVar4,uVar10);
    }
    iVar4 = FUN_00723ca0(0);
    if ((((iVar4 != 0) && (iVar4 = FUN_00723ca0(1), iVar4 != 0)) &&
        (iVar4 = FUN_00723ca0(2), iVar4 != 0)) && (iVar4 = FUN_00723ca0(3), iVar4 != 0)) {
      uVar11 = 1;
      uVar10 = 0x69;
      FUN_007296e0(0x69,1);
      FUN_007289a0(uVar10,uVar11);
    }
  }
  if ((bVar9) || (bVar2)) {
    iVar4 = FUN_0054c060();
    if ((-1 < iVar4) || (iVar4 < 4)) {
      if (bVar9) {
        iVar5 = iVar4 + 0x6a;
        uVar10 = 1;
        FUN_007296e0(iVar5,1);
        FUN_007289a0(iVar5,uVar10);
      }
      if (bVar2) {
        uVar10 = 1;
        iVar4 = iVar4 + 0x2f7;
        FUN_007296e0(iVar4,1);
        FUN_007289a0(iVar4,uVar10);
      }
    }
    iVar4 = FUN_0053c5e0(iVar3,0);
    iVar5 = FUN_00723cc0(0);
    if (iVar5 == iVar4) {
      iVar4 = FUN_0053c5e0(iVar3,1);
      iVar5 = FUN_00723ca0(1);
      if (iVar5 == iVar4) {
        iVar4 = FUN_0053c5e0(iVar3,2);
        iVar5 = FUN_00723ca0(2);
        if (iVar5 == iVar4) {
          iVar3 = FUN_0053c5e0(iVar3,3);
          iVar4 = FUN_00723ca0(3);
          if (iVar4 == iVar3) {
            uVar11 = 1;
            uVar10 = 0x6e;
            FUN_007296e0(0x6e,1);
            FUN_007289a0(uVar10,uVar11);
          }
        }
      }
    }
  }
  iVar3 = 0;
  do {
    iVar4 = FUN_00602000(iVar3);
    if (iVar4 != -1) {
      uVar10 = FUN_00602000(iVar3);
      FUN_0054b6b0(uVar10);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  return;
}

