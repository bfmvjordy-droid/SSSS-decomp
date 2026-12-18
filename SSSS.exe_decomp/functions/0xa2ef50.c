// rea decompile_all
// name: FUN_00a2ef50
// address: 0xa2ef50
// body: available
// range: 0xa2ef50-0xa2f29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2ef50(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  LPVOID pvVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *local_28;
  int local_24;
  int local_20;
  
  piVar5 = param_3;
  iVar16 = param_1 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
  iVar11 = *(int *)(iVar16 + 0x20);
  iVar3 = *(int *)(iVar16 + 0x1c);
  pvVar6 = TlsGetValue(DAT_022a13a8);
  local_28 = *(int **)((int)pvVar6 + 0xc);
  uVar8 = iVar11 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar6 + 8) < (int)uVar8) ||
     (*(uint *)((int)pvVar6 + 0x10) < (int)local_28 + uVar8)) {
    local_28 = (int *)FUN_009bc150(uVar8);
  }
  else {
    *(uint *)((int)pvVar6 + 0xc) = (int)local_28 + uVar8;
  }
  iVar13 = *(int *)(iVar16 + 0x14);
  iVar16 = *(int *)(iVar16 + 0x10);
  local_20 = 0;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  local_24 = *(int *)((int)pvVar6 + 0xc);
  uVar12 = iVar13 * 8 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar6 + 8) < (int)uVar12) ||
     (*(uint *)((int)pvVar6 + 0x10) < local_24 + uVar12)) {
    local_24 = FUN_009bc150(uVar12);
  }
  else {
    *(uint *)((int)pvVar6 + 0xc) = local_24 + uVar12;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = *(int *)((int)pvVar6 + 0xc);
  uVar9 = iVar13 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar6 + 8) < (int)uVar9) || (*(uint *)((int)pvVar6 + 0x10) < iVar7 + uVar9)) {
    iVar7 = FUN_009bc150(uVar9);
  }
  else {
    *(uint *)((int)pvVar6 + 0xc) = iVar7 + uVar9;
  }
  iVar14 = 0;
  if (0 < iVar13) {
    do {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      iVar10 = *(int *)(iVar16 + iVar14 * 4) * 0x40;
      iVar15 = iVar14 + 1;
      *(int *)(iVar10 + 0x38 + iVar4) = iVar14;
      *(uint *)(iVar10 + 0x3c + iVar4) = iVar14 >> 0x1f | 0x3ff00000;
      iVar14 = iVar15;
    } while (iVar15 < iVar13);
  }
  iVar13 = 0;
  iVar16 = 0;
  if (0 < iVar11) {
    do {
      iVar14 = *(int *)(iVar3 + iVar16 * 4);
      piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + iVar14 * 0x24);
      if ((piVar1[2] == param_2) || (piVar1[3] == param_2)) {
        local_28[iVar13] = iVar14;
        iVar13 = iVar13 + 1;
      }
      *(undefined4 *)
       (iVar7 + *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + 0x38 + *piVar1 * 0x40) * 4) = 0;
      iVar16 = iVar16 + 1;
      *(undefined4 *)
       (iVar7 + *(int *)(piVar1[1] * 0x40 + 0x38 + *(int *)(*(int *)(in_ECX + 0x10) + 8)) * 4) = 0;
    } while (iVar16 < iVar11);
    local_20 = iVar13;
  }
  iVar11 = 0;
  if (0 < local_20) {
    do {
      piVar2 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + local_28[iVar11] * 0x24);
      iVar3 = *(int *)(*piVar2 * 0x40 + 0x38 + *(int *)(*(int *)(in_ECX + 0x10) + 8));
      *(int *)(local_24 + (*(int *)(iVar7 + iVar3 * 4) + iVar3 * 2) * 4) = local_28[iVar11];
      piVar1 = (int *)(iVar7 + iVar3 * 4);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(piVar2[1] * 0x40 + 0x38 + *(int *)(*(int *)(in_ECX + 0x10) + 8));
      *(int *)(local_24 + (*(int *)(iVar7 + iVar3 * 4) + iVar3 * 2) * 4) = local_28[iVar11];
      piVar1 = (int *)(iVar7 + iVar3 * 4);
      *piVar1 = *piVar1 + 1;
      iVar11 = iVar11 + 1;
    } while (iVar11 < local_20);
  }
  if (0 < local_20) {
    param_3 = (int *)local_20;
    local_20 = *local_28;
    while( true ) {
      piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + local_20 * 0x24);
      if (piVar1[2] == param_2) {
        iVar11 = *piVar1;
      }
      else {
        iVar11 = piVar1[1];
      }
      if (piVar5[1] == (piVar5[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar5,4);
      }
      *(int *)(*piVar5 + piVar5[1] * 4) = iVar11;
      piVar5[1] = piVar5[1] + 1;
      piVar1 = (int *)(local_24 +
                      *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + 0x38 + iVar11 * 0x40) * 8);
      iVar11 = *piVar1;
      if (iVar11 == local_20) {
        iVar11 = piVar1[1];
      }
      param_3 = (int *)((int)param_3 + -1);
      if (param_3 == (int *)0x0) break;
      local_20 = iVar11;
    }
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar6 + 8) < (int)uVar9) || (uVar9 + iVar7 != *(int *)((int)pvVar6 + 0xc)))
     || (*(int *)((int)pvVar6 + 0x14) == iVar7)) {
    FUN_009bc380(iVar7,uVar9);
  }
  else {
    *(int *)((int)pvVar6 + 0xc) = iVar7;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar6 + 8) < (int)uVar12) ||
      (uVar12 + local_24 != *(int *)((int)pvVar6 + 0xc))) ||
     (*(int *)((int)pvVar6 + 0x14) == local_24)) {
    FUN_009bc380(local_24,uVar12);
  }
  else {
    *(int *)((int)pvVar6 + 0xc) = local_24;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar6 + 8) < (int)uVar8) ||
      (uVar8 + (int)local_28 != *(int *)((int)pvVar6 + 0xc))) ||
     (*(int **)((int)pvVar6 + 0x14) == local_28)) {
    FUN_009bc380(local_28,uVar8);
    return;
  }
  *(int **)((int)pvVar6 + 0xc) = local_28;
  return;
}

