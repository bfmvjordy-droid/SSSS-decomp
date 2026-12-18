// rea decompile_all
// name: FUN_00b53030
// address: 0xb53030
// body: available
// range: 0xb53030-0xb530b9 inclusive
// range: 0xb530c0-0xb53332 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b53030(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0x80000000;
  local_4 = 0x40;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_8 = *(int *)((int)pvVar4 + 0xc);
  if ((*(int *)((int)pvVar4 + 8) < 0x100) || (*(uint *)((int)pvVar4 + 0x10) < local_8 + 0x100U)) {
    local_8 = FUN_009bc150(0x100);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_8 + 0x100U;
  }
  uVar7 = 0x80000040;
  local_c = 0x80000040;
  uVar9 = local_10;
  local_14 = local_8;
  if (0 < param_2) {
    local_1c = param_1;
    local_18 = param_2;
    do {
      piVar1 = (int *)*local_1c;
      uVar5 = piVar1[1];
      uVar8 = piVar1[2];
      iVar2 = *piVar1;
      if (iVar2 == 1) {
        if (uVar9 == (uVar7 & 0x3fffffff)) {
LAB_00b531b3:
          FUN_009afc20(&PTR_vftable_01b05524,&local_14,4);
          uVar9 = local_10;
        }
LAB_00b531c4:
        *(uint *)(local_14 + uVar9 * 4) = uVar5;
        local_10 = local_10 + 1;
LAB_00b531d4:
        uVar7 = local_c;
        uVar9 = local_10;
      }
      else {
        if (iVar2 == 2) {
          if (uVar9 == (uVar7 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_14,4);
            uVar9 = local_10;
          }
          *(uint *)(local_14 + uVar9 * 4) = uVar5;
          local_10 = local_10 + 1;
          uVar5 = *(uint *)(uVar5 + 0x14 + uVar8 * 4) & 0xfffffffc;
          if (uVar5 != 0) {
            uVar9 = local_10;
            if (local_10 == (local_c & 0x3fffffff)) goto LAB_00b531b3;
            goto LAB_00b531c4;
          }
          goto LAB_00b531d4;
        }
        if (iVar2 == 3) {
          do {
            if (uVar9 == (uVar7 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_14,4);
              uVar9 = local_10;
            }
            *(uint *)(local_14 + uVar9 * 4) = uVar5;
            uVar9 = local_10 + 1;
            uVar5 = *(uint *)(uVar5 + 0x14 + (0x12 >> ((char)uVar8 * '\x02' & 0x1fU) & 3U) * 4);
            uVar8 = uVar5 & 3;
            uVar5 = uVar5 & 0xfffffffc;
            local_10 = uVar9;
            if (uVar5 == 0) goto LAB_00b531d4;
            uVar7 = local_c;
          } while (uVar8 + uVar5 != *(int *)(*local_1c + 8) + *(int *)(*local_1c + 4));
        }
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  iVar3 = local_4;
  iVar2 = local_8;
  iVar10 = 0;
  if (0 < param_2) {
    do {
      iVar6 = 0;
      if ((int)uVar9 < 1) {
LAB_00b5321a:
        if (local_8 == local_14) {
          local_10 = 0;
        }
        pvVar4 = TlsGetValue(DAT_022a13a8);
        uVar7 = iVar3 * 4 + 0x7fU & 0xffffff80;
        if (((*(int *)((int)pvVar4 + 8) < (int)uVar7) ||
            (uVar7 + iVar2 != *(int *)((int)pvVar4 + 0xc))) ||
           (*(int *)((int)pvVar4 + 0x14) == iVar2)) {
          FUN_009bc380(iVar2,uVar7);
        }
        else {
          *(int *)((int)pvVar4 + 0xc) = iVar2;
        }
        local_10 = 0;
        if (-1 < (int)local_c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,local_c * 4);
        }
        return 0;
      }
      while (*(int *)(local_14 + iVar6 * 4) != *(int *)(param_1[iVar10] + 4)) {
        iVar6 = iVar6 + 1;
        if ((int)uVar9 <= iVar6) goto LAB_00b5321a;
      }
      if (iVar6 == -1) goto LAB_00b5321a;
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_2);
  }
  if (local_8 == local_14) {
    local_10 = 0;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar7 = iVar3 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar7) || (uVar7 + iVar2 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar2)) {
    FUN_009bc380(iVar2,uVar7);
  }
  else {
    *(int *)((int)pvVar4 + 0xc) = iVar2;
  }
  local_10 = 0;
  if (-1 < (int)local_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,local_c * 4);
  }
  return 1;
}

