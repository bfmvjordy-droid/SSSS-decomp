// rea decompile_all
// name: FUN_00926730
// address: 0x926730
// body: available
// range: 0x926730-0x9269b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00926730(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint local_10;
  int local_c;
  
  if (param_3 == (uint *)0x0) {
    param_3 = &local_10;
  }
  *param_3 = 0;
  if (*(int *)(param_1 + 0x28) < 1) {
    return 6;
  }
  if ((*(int *)(param_1 + 0x9c) < 1) || (10 < *(int *)(param_1 + 0x9c))) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xb4);
  uVar10 = *(uint *)(param_1 + 0xb8);
  local_10 = *(uint *)(param_1 + 0xbc);
  uVar2 = *(uint *)(param_1 + 0xb0);
  if ((iVar4 < 1) && ((iVar4 < 0 || (uVar2 == 0)))) {
    if ((int)local_10 < 0) goto LAB_00926806;
    if ((0 < (int)local_10) || (0x7f < uVar10)) {
      iVar4 = FUN_009266d0();
      if (iVar4 != 0) {
        return iVar4;
      }
      puVar1 = (uint *)(param_1 + 0xb8);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 - 0x80;
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1 + (uint)(0x7f < uVar2);
      if ((*(int *)(param_1 + 0xbc) < 1) &&
         ((*(int *)(param_1 + 0xbc) < 0 || (*(int *)(param_1 + 0xb8) == 0)))) {
        *(undefined4 *)(param_1 + 0x9c) = 0xb;
      }
      *param_3 = 0x80;
      return 0;
    }
  }
  if (((int)local_10 < 1) && (((int)local_10 < 0 || (uVar10 == 0)))) {
LAB_00926806:
    *(undefined4 *)(param_1 + 0x9c) = 0xb;
    return 0;
  }
  if (-1 < iVar4) {
    if ((iVar4 < 1) && (uVar2 < 0x481)) {
      if ((iVar4 < 0) ||
         (((iVar4 < 1 && (uVar2 < 0x101)) && ((iVar4 < 0 || ((iVar4 < 1 && (uVar2 < 0x80))))))))
      goto LAB_00926873;
      iVar4 = FUN_009266d0();
    }
    else {
      iVar4 = FUN_00924e20();
    }
    if (iVar4 == 0) {
      puVar1 = (uint *)(param_1 + 0xb0);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 - 0x80;
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1 + (uint)(0x7f < uVar2);
      return 0;
    }
    return iVar4;
  }
LAB_00926873:
  iVar5 = FUN_009266d0();
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = local_10 + iVar4 + (uint)CARRY4(uVar10,uVar2);
  if ((iVar5 < 1) && ((iVar5 < 0 || (uVar10 + uVar2 < 0x80)))) {
    uVar10 = uVar10 + uVar2;
  }
  else {
    uVar10 = 0x80;
  }
  if ((-1 < iVar4) && (((0 < iVar4 || (uVar2 != 0)) && (param_2 != 0)))) {
    iVar4 = *(int *)(param_1 + 4);
    uVar10 = uVar10 - uVar2;
    local_c = 0;
    if (0 < iVar4) {
      do {
        iVar3 = *(int *)(param_2 + local_c * 4);
        iVar5 = iVar3 + uVar2 * 4;
        iVar9 = 0;
        if (3 < (int)uVar10) {
          iVar8 = (uVar10 - 4 >> 2) + 1;
          iVar9 = iVar8 * 4;
          puVar6 = (undefined4 *)(iVar3 + 4);
          puVar7 = (undefined4 *)(iVar5 + 0xc);
          do {
            puVar6[-1] = puVar7[-3];
            iVar8 = iVar8 + -1;
            *puVar6 = *(undefined4 *)((iVar5 - iVar3) + -0x10 + (int)(puVar6 + 4));
            puVar6[1] = puVar7[-1];
            puVar6[2] = *puVar7;
            puVar6 = puVar6 + 4;
            puVar7 = puVar7 + 4;
          } while (iVar8 != 0);
        }
        if (iVar9 < (int)uVar10) {
          iVar5 = uVar10 - iVar9;
          puVar6 = (undefined4 *)(iVar3 + iVar9 * 4);
          do {
            iVar5 = iVar5 + -1;
            *puVar6 = puVar6[uVar2];
            puVar6 = puVar6 + 1;
          } while (iVar5 != 0);
        }
        local_c = local_c + 1;
      } while (local_c < iVar4);
    }
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  puVar1 = (uint *)(param_1 + 0xb8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - uVar10;
  *(int *)(param_1 + 0xbc) =
       (*(int *)(param_1 + 0xbc) - ((int)uVar10 >> 0x1f)) - (uint)(uVar2 < uVar10);
  if ((*(int *)(param_1 + 0xbc) < 1) &&
     ((*(int *)(param_1 + 0xbc) < 0 || (*(int *)(param_1 + 0xb8) == 0)))) {
    *(undefined4 *)(param_1 + 0x9c) = 0xb;
  }
  *param_3 = uVar10;
  return 0;
}

