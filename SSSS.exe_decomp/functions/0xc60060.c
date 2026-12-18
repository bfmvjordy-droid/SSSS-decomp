// rea decompile_all
// name: FUN_00c60060
// address: 0xc60060
// body: available
// range: 0xc60060-0xc6014a inclusive
// range: 0xc60150-0xc60347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c60060(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int unaff_retaddr;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  uint local_8;
  uint local_4;
  
  if (param_2 != 0) {
    pvVar9 = TlsGetValue(DAT_022a7d4c);
    puVar4 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar4 = "LtBroadPhase";
      puVar4[3] = "StGatherAabbs";
      uVar8 = rdtsc();
      puVar4[1] = (int)uVar8;
      *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 4;
    }
    pvVar9 = TlsGetValue(DAT_022a13a8);
    local_1c = *(int *)((int)pvVar9 + 0xc);
    uVar13 = param_2 * 0x20 + 0x7fU & 0xffffff80;
    local_4 = uVar13;
    if ((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
       (*(uint *)((int)pvVar9 + 0x10) < local_1c + uVar13)) {
      local_1c = FUN_009bc150(uVar13);
    }
    else {
      *(uint *)((int)pvVar9 + 0xc) = local_1c + uVar13;
    }
    pvVar9 = TlsGetValue(DAT_022a13a8);
    local_14 = *(int *)((int)pvVar9 + 0xc);
    uVar11 = param_2 * 4 + 0x7fU & 0xffffff80;
    local_8 = uVar11;
    if ((*(int *)((int)pvVar9 + 8) < (int)uVar11) ||
       (*(uint *)((int)pvVar9 + 0x10) < uVar11 + local_14)) {
      local_14 = FUN_009bc150(uVar11);
    }
    else {
      *(uint *)((int)pvVar9 + 0xc) = uVar11 + local_14;
    }
    local_18 = param_2 + -1;
    if (-1 < local_18) {
      iVar12 = local_14 - (int)param_1;
      piVar14 = (int *)(local_1c + 8);
      do {
        iVar5 = *param_1;
        *(int *)((int)param_1 + iVar12) = iVar5 + 0x24;
        local_c = iVar5;
        if (*(uint *)(iVar5 + 0x40) < *(uint *)(iVar5 + 0x30)) {
          FUN_00c7f810(*(undefined4 *)(param_3 + 0x70),&local_c,1);
        }
        bVar1 = *(byte *)(iVar5 + 0x3f);
        bVar2 = *(byte *)(iVar5 + 0x3e);
        iVar6 = *(int *)(iVar5 + 0x30);
        iVar7 = *(int *)(iVar5 + 0x38);
        bVar3 = *(byte *)(iVar5 + 0x3c);
        piVar14[-1] = *(int *)(iVar5 + 0x34) - ((uint)*(byte *)(iVar5 + 0x3d) << (bVar1 & 0x1f));
        *piVar14 = iVar7 - ((uint)bVar2 << (bVar1 & 0x1f));
        piVar14[-2] = iVar6 - ((uint)bVar3 << (bVar1 & 0x1f));
        bVar2 = *(byte *)(iVar5 + 0x4e);
        bVar3 = *(byte *)(iVar5 + 0x4c);
        iVar6 = *(int *)(iVar5 + 0x48);
        iVar7 = *(int *)(iVar5 + 0x40);
        piVar14[3] = ((uint)*(byte *)(iVar5 + 0x4d) << (bVar1 & 0x1f)) + *(int *)(iVar5 + 0x44);
        piVar14[2] = ((uint)bVar3 << (bVar1 & 0x1f)) + iVar7;
        piVar14[4] = ((uint)bVar2 << (bVar1 & 0x1f)) + iVar6;
        param_1 = param_1 + 1;
        local_18 = local_18 + -1;
        piVar14 = piVar14 + 8;
      } while (-1 < local_18);
      uVar11 = local_8;
      uVar13 = local_4;
    }
    pvVar9 = TlsGetValue(DAT_022a7d4c);
    puVar4 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar4 = "St3AxisSweep";
      uVar8 = rdtsc();
      puVar4[1] = (int)uVar8;
      *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
    }
    if (*(int *)(*(int *)(param_3 + 0x58) + 0x1c) != 0) {
      FUN_00bea370();
    }
    (**(code **)(**(int **)(param_3 + 0x58) + 0x34))(local_14,local_1c,param_2,param_4);
    if (*(int *)(*(int *)(param_3 + 0x58) + 0x1c) != 0) {
      FUN_00bea380();
    }
    pvVar9 = TlsGetValue(DAT_022a13a8);
    uVar10 = uVar11 + 0xf & 0xfffffff0;
    if (((*(int *)((int)pvVar9 + 8) < (int)uVar11) ||
        (uVar10 + local_14 != *(int *)((int)pvVar9 + 0xc))) ||
       (*(int *)((int)pvVar9 + 0x14) == local_14)) {
      FUN_009bc380(local_14,uVar10);
    }
    else {
      *(int *)((int)pvVar9 + 0xc) = local_14;
    }
    pvVar9 = TlsGetValue(DAT_022a13a8);
    uVar11 = uVar13 + 0xf & 0xfffffff0;
    if (((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
        (uVar11 + param_5 != *(int *)((int)pvVar9 + 0xc))) ||
       (*(int *)((int)pvVar9 + 0x14) == param_5)) {
      FUN_009bc380(param_5,uVar11);
    }
    else {
      *(int *)((int)pvVar9 + 0xc) = param_5;
    }
    uVar13 = local_4;
    if (0 < *(int *)(local_4 + 4) + *(int *)(unaff_retaddr + 4)) {
      pvVar9 = TlsGetValue(DAT_022a7d4c);
      puVar4 = *(undefined4 **)((int)pvVar9 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
        *puVar4 = "StRemoveDup";
        uVar8 = rdtsc();
        local_8 = (uint)uVar8;
        puVar4[1] = local_8;
        *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
      }
      FUN_00ed7d90(uVar13,unaff_retaddr);
    }
    pvVar9 = TlsGetValue(DAT_022a7d4c);
    puVar4 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar4 = &DAT_019d89b0;
      uVar8 = rdtsc();
      puVar4[1] = (int)uVar8;
      *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
    }
  }
  return;
}

