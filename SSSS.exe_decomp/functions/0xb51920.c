// rea decompile_all
// name: FUN_00b51920
// address: 0xb51920
// body: available
// range: 0xb51920-0xb51938 inclusive
// range: 0xb51940-0xb51b00 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b51920(undefined4 *param_1,int param_2,int *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float local_1a8;
  undefined4 local_1a0 [24];
  int local_140;
  undefined4 local_e0;
  
  bVar3 = true;
  do {
    iVar2 = *(int *)(param_2 + 0x18);
    FUN_00b51670();
    puVar9 = param_1;
    puVar10 = local_1a0;
    for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_00b9dcd0(param_2);
    if ((bVar3) && (param_4 != 0)) {
      FUN_00b9b9e0(param_4);
    }
    bVar4 = false;
    bVar3 = false;
    iVar8 = FUN_00b99960();
    while (((iVar8 != 0 && (iVar8 = FUN_00b99960(), *(float *)(iVar8 + 0x20) < (float)param_1[2]))
           && ((int)param_1[10] < local_140))) {
      iVar8 = FUN_00b99960();
      fVar1 = *(float *)(iVar8 + 0x20);
      iVar8 = FUN_00b99960();
      while (((iVar8 != 0 && (iVar8 = FUN_00b99960(), *(float *)(iVar8 + 0x20) < (float)param_1[2]))
             && ((int)param_1[10] < local_140))) {
        if (param_3 != (int *)0x0) {
          iVar8 = *param_3;
          iVar6 = FUN_00b99960(local_140,local_e0);
          cVar5 = (**(code **)(iVar8 + 4))(local_1a0,*(undefined4 *)(iVar6 + 0x20));
          if (cVar5 == '\0') break;
        }
        uVar7 = FUN_00b99960();
        FUN_00b9d830(uVar7);
        iVar8 = FUN_00b99960();
        local_1a8 = fVar1;
        if (iVar8 != 0) {
          iVar8 = FUN_00b99960();
          local_1a8 = *(float *)(iVar8 + 0x20);
          if ((0.0 < (float)param_1[8]) && ((float)param_1[8] < local_1a8 - fVar1)) break;
        }
        iVar8 = FUN_00b99960();
        fVar1 = local_1a8;
      }
      FUN_00b9d660();
      iVar8 = FUN_00b99960();
    }
    FUN_00b9f580();
    if ((*(int *)(param_2 + 0x18) < iVar2) && (*(char *)((int)param_1 + 0x2e) != '\0')) {
      bVar4 = true;
    }
    FUN_00b51740();
    if (!bVar4) {
      return;
    }
  } while( true );
}

