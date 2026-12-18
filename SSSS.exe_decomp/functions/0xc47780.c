// rea decompile_all
// name: FUN_00c47780
// address: 0xc47780
// body: available
// range: 0xc47780-0xc47a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c47780(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  int unaff_retaddr;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int *local_8;
  uint local_4;
  
  pcVar9 = TlsGetValue_exref;
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_18 = CONCAT31(local_18._1_3_,param_2);
    local_20 = (int *)CONCAT31(local_20._1_3_,0x15);
    local_1c = param_1;
    FUN_00c45190(&local_20);
    return;
  }
  *(undefined4 *)(in_ECX + 0x8c) = 1;
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "LtUpdateFilterOnPhantom";
    puVar2[3] = "Stbroadphase";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 4;
  }
  uVar7 = *(uint *)(in_ECX + 0x368);
  local_14 = (int *)0x0;
  local_10 = 0;
  local_c = 0x80000000;
  local_4 = uVar7;
  if (uVar7 == 0) {
    local_8 = (int *)0x0;
  }
  else {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    local_8 = *(int **)((int)pvVar4 + 0xc);
    uVar6 = uVar7 * 8 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar4 + 8) < (int)uVar6) ||
       (*(uint *)((int)pvVar4 + 0x10) < (int)local_8 + uVar6)) {
      local_8 = (int *)FUN_009bc150(uVar6);
    }
    else {
      *(uint *)((int)pvVar4 + 0xc) = (int)local_8 + uVar6;
    }
  }
  local_c = uVar7 | 0x80000000;
  local_14 = local_8;
  (**(code **)(**(int **)(in_ECX + 0x58) + 0x50))(param_1 + 0x24,&local_14);
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "StUpdateOverlaps";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  iVar8 = 0;
  if (0 < local_18) {
    do {
      if (*(int *)(local_1c + 4 + iVar8 * 8) != local_4 + 0x24) {
        FUN_00c453a0(*(undefined4 *)(in_ECX + 0x74));
        pcVar9 = TlsGetValue_exref;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_18);
  }
  if (unaff_retaddr != 0) {
    iVar8 = (*pcVar9)(DAT_022a7d4c);
    puVar2 = *(undefined4 **)(iVar8 + 4);
    if (puVar2 < *(undefined4 **)(iVar8 + 0xc)) {
      *puVar2 = "StcollectionFilter";
      uVar3 = rdtsc();
      local_4 = (uint)uVar3;
      puVar2[1] = local_4;
      *(undefined4 **)(iVar8 + 4) = puVar2 + 3;
    }
    (**(code **)(*local_8 + 0x38))();
  }
  piVar1 = (int *)(in_ECX + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  iVar5 = (*pcVar9)(DAT_022a7d4c);
  iVar8 = local_10;
  piVar1 = local_14;
  puVar2 = *(undefined4 **)(iVar5 + 4);
  if (puVar2 < *(undefined4 **)(iVar5 + 0xc)) {
    *puVar2 = &DAT_019d89b0;
    uVar3 = rdtsc();
    local_8 = (int *)uVar3;
    puVar2[1] = local_8;
    *(undefined4 **)(iVar5 + 4) = puVar2 + 3;
  }
  if (local_14 == local_20) {
    local_1c = 0;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar7 = iVar8 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar7) ||
      (uVar7 + (int)piVar1 != *(int *)((int)pvVar4 + 0xc))) ||
     (*(int **)((int)pvVar4 + 0x14) == piVar1)) {
    FUN_009bc380(piVar1,uVar7);
  }
  else {
    *(int **)((int)pvVar4 + 0xc) = piVar1;
  }
  local_1c = 0;
  if (-1 < local_18) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20,local_18 * 8);
  }
  return;
}

