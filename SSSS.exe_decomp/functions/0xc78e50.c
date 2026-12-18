// rea decompile_all
// name: FUN_00c78e50
// address: 0xc78e50
// body: available
// range: 0xc78e50-0xc78f18 inclusive
// range: 0xc78f20-0xc79177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c78e50(int param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *local_2c;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_8;
  int local_4;
  
  iVar1 = *(int *)(param_4 + 4);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  local_2c = *(int **)((int)pvVar2 + 0xc);
  uVar10 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar2 + 8) < (int)uVar10) ||
     (*(uint *)((int)pvVar2 + 0x10) < (int)local_2c + uVar10)) {
    local_2c = (int *)FUN_009bc150(uVar10);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = (int)local_2c + uVar10;
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  local_8 = *(int **)((int)pvVar2 + 0xc);
  if ((*(int *)((int)pvVar2 + 8) < (int)uVar10) ||
     (*(uint *)((int)pvVar2 + 0x10) < (int)local_8 + uVar10)) {
    local_8 = (int *)FUN_009bc150(uVar10);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = (int)local_8 + uVar10;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      local_8[iVar3] = 0;
      local_2c[iVar3] = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(char *)(param_1 + 0xd1) == '\0') {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar8 = *(int *)(*param_3 + iVar3 * 4);
        iVar12 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        local_8[iVar12] = 1;
        uVar4 = (uint)*(ushort *)(iVar8 + 0xac);
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        local_2c[iVar12] = local_2c[iVar12] + uVar4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  else {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar8 = *(int *)(*param_3 + iVar3 * 4);
        uVar4 = (uint)*(ushort *)(iVar8 + 0xec);
        iVar12 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        if ((uint)*(byte *)(param_1 + 0x32e) == (int)uVar4 >> 0xe) {
          uVar4 = (int)uVar4 >> 7;
        }
        uVar7 = (uint)*(ushort *)(iVar8 + 0xea);
        if ((uint)*(byte *)(param_1 + 0x32d) == (int)uVar7 >> 0xe) {
          uVar7 = (int)uVar7 >> 7;
        }
        uVar5 = uVar4 & 0x7f;
        if ((uVar4 & 0x7f) < (uVar7 & 0x7f)) {
          uVar5 = uVar7 & 0x7f;
        }
        if (uVar5 < 6) {
          local_8[iVar12] = 1;
        }
        uVar4 = (uint)*(ushort *)(iVar8 + 0xac);
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        local_2c[iVar12] = local_2c[iVar12] + uVar4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (local_8[iVar3] == 0) {
        local_2c[iVar3] = -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    local_1c = 1;
    iVar8 = iVar3;
    local_24 = local_8;
    local_20 = local_2c;
    local_18 = iVar1;
    do {
      iVar12 = *local_20;
      iVar3 = iVar8;
      if (iVar12 != -2) {
        *(undefined1 *)(iVar8 + *param_5) = 0;
        iVar3 = iVar8 + 1;
        *local_24 = iVar8;
        if ((-1 < iVar12) && (local_1c < iVar1)) {
          iVar11 = local_1c;
          piVar6 = local_20;
          do {
            piVar6 = piVar6 + 1;
            if (*(int *)(param_1 + 0xb0) <= iVar12 + 10) break;
            if ((-1 < *piVar6) && (iVar9 = *piVar6 + iVar12, iVar9 < *(int *)(param_1 + 0xb0))) {
              *(undefined1 *)(iVar8 + *param_5) = 1;
              *(int *)(((int)local_8 - (int)local_2c) + (int)piVar6) = iVar8;
              *piVar6 = -2;
              iVar12 = iVar9;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar1);
        }
      }
      local_24 = local_24 + 1;
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
      local_18 = local_18 + -1;
      iVar8 = iVar3;
    } while (local_18 != 0);
  }
  local_4 = iVar1;
  FUN_00e80b00(&local_8,iVar3,param_4);
  iVar1 = local_4;
  piVar6 = local_8;
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar4 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
      (uVar4 + (int)piVar6 != *(int *)((int)pvVar2 + 0xc))) ||
     (*(int **)((int)pvVar2 + 0x14) == piVar6)) {
    FUN_009bc380(piVar6,uVar4);
  }
  else {
    *(int **)((int)pvVar2 + 0xc) = piVar6;
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar10) ||
      (uVar10 + (int)local_2c != *(int *)((int)pvVar2 + 0xc))) ||
     (*(int **)((int)pvVar2 + 0x14) == local_2c)) {
    FUN_009bc380(local_2c,uVar10);
    return;
  }
  *(int **)((int)pvVar2 + 0xc) = local_2c;
  return;
}

