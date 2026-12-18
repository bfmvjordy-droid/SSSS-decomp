// rea decompile_all
// name: FUN_00c901d0
// address: 0xc901d0
// body: available
// range: 0xc901d0-0xc90354 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c9028e) */

undefined4 FUN_00c901d0(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = "LtNarrowPhase";
    puVar1[3] = "StPostCollide";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 4;
  }
  iVar2 = *(int *)(param_3 + 0x14);
  FUN_00c45200(iVar2);
  iVar3 = **(int **)(param_3 + 0x20);
  iVar10 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = *(int **)(*(int *)(param_3 + 0x20) + 0x14 + (short)iVar10 * 4);
      iVar8 = *piVar4;
      if (*piVar4 < *(int *)(iVar2 + 8)) {
        iVar8 = *(int *)(iVar2 + 8);
      }
      *(int *)(iVar2 + 8) = iVar8;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + piVar4[1];
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + piVar4[2];
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + piVar4[3];
      if (piVar4[5] != 0) {
        pvVar7 = TlsGetValue(DAT_022a7d4c);
        puVar1 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          uVar5 = piVar4[5];
          *puVar1 = "MinumCmds";
          puVar1[1] = (float)(uVar5 >> 4);
          *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 2;
        }
        FUN_00ca2ae0(*param_1,(int)piVar4 + piVar4[4] + 0x10,piVar4[5]);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar3);
  }
  iVar3 = *(int *)(*(int *)(param_3 + 0x20) + 0x10);
  if (iVar3 != 0) {
    uVar9 = *(undefined4 *)(*(int *)(param_3 + 0x20) + 0xc);
    pvVar7 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 8))(uVar9,iVar3 << 4);
  }
  FUN_00c95a50();
  FUN_00c46400(iVar2);
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = &DAT_019d89b0;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
  }
  if (param_2 == 0) {
    return 2;
  }
  uVar9 = FUN_009b0a60(param_3,param_3,0);
  return uVar9;
}

