// rea decompile_all
// name: FUN_00c92b70
// address: 0xc92b70
// body: available
// range: 0xc92b70-0xc92bec inclusive
// range: 0xc92bf0-0xc92d29 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c92b70(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_70 [12];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  
  iVar2 = *(int *)(param_3 + 0x18);
  puVar11 = (undefined4 *)(param_1 + 0x10);
  puVar12 = local_70;
  for (iVar10 = 0x18; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  local_7c = 0;
  if (0 < *(int *)(iVar2 + 0x74)) {
    pvVar9 = TlsGetValue(DAT_022a7d4c);
    puVar11 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar11 = "LtIntegrate";
      puVar11[3] = "StConstraintCallbacks";
      uVar8 = rdtsc();
      puVar11[1] = (int)uVar8;
      *(undefined4 **)((int)pvVar9 + 4) = puVar11 + 4;
    }
    local_80 = 0;
    if (0 < *(int *)(iVar2 + 0x74)) {
      do {
        piVar3 = *(int **)(*(int *)(iVar2 + 0x70) + local_80 * 8);
        local_24 = *piVar3;
        local_78 = piVar3[9];
        local_40 = *(int *)(piVar3[1] + 0xa0) + *(int *)(iVar2 + 0x30);
        local_3c = *(int *)(piVar3[2] + 0xa0) + *(int *)(iVar2 + 0x30);
        local_38 = *(undefined4 *)(*(int *)(*piVar3 + 0x14) + 0x18);
        local_34 = *(undefined4 *)(*(int *)(*piVar3 + 0x18) + 0x18);
        if ((*(byte *)((int)piVar3 + 0x12) & 9) != 0) {
          iVar10 = *(int *)(*piVar3 + 0x10);
          puVar4 = (ushort *)piVar3[3];
          uVar1 = *puVar4;
          while (0x1e < uVar1) {
            puVar4 = *(ushort **)(puVar4 + 10);
            uVar1 = *puVar4;
          }
          FUN_00ca1c60(*(undefined4 *)(*piVar3 + 0xc),local_70,puVar4,2);
          iVar5 = *(int *)(*piVar3 + 0x10);
          if (iVar10 != iVar5) {
            piVar6 = *(int **)(*(int *)(iVar2 + 0x70) + 4 + local_80 * 8);
            *piVar6 = iVar5;
            *(undefined2 *)(piVar6 + 5) = *(undefined2 *)(iVar5 + 0x10);
          }
        }
        if ((*(byte *)((int)piVar3 + 0x12) & 4) != 0) {
          (**(code **)(**(int **)(*piVar3 + 0xc) + 100))(local_70,&local_7c);
        }
        local_80 = local_80 + 1;
      } while (local_80 < *(int *)(iVar2 + 0x74));
    }
    iVar10 = *(int *)(iVar2 + 0x74);
    uVar7 = *(undefined4 *)(iVar2 + 0x70);
    pvVar9 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 8))(uVar7,iVar10 * 8);
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x74) = 0;
    pvVar9 = TlsGetValue(DAT_022a7d4c);
    puVar11 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar11 = &DAT_019d89b0;
      uVar8 = rdtsc();
      puVar11[1] = (int)uVar8;
      *(undefined4 **)((int)pvVar9 + 4) = puVar11 + 3;
    }
  }
  FUN_009b0a60(param_3,param_3,0);
  return;
}

