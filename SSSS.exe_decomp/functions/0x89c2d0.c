// rea decompile_all
// name: FUN_0089c2d0
// address: 0x89c2d0
// body: available
// range: 0x89c2d0-0x89c50a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0089c2d0(int param_1,int param_2,char param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  if (param_3 == '\0') {
    puVar15 = (uint *)(param_1 + 0xfc);
    piVar13 = (int *)(param_1 + 0x100);
    iVar6 = (**(code **)(param_1 + 0x1fc))(param_1,0x686d7478,param_2,&local_10);
    if (iVar6 != 0) {
      return iVar6;
    }
    local_c = (uint)*(ushort *)(param_1 + 0xfa);
    if (local_10 >> 2 < (uint)*(ushort *)(param_1 + 0xfa)) {
      local_c = local_10 >> 2;
    }
    *(undefined2 *)(param_1 + 0xfa) = 0;
  }
  else {
    puVar15 = (uint *)(param_1 + 0x150);
    piVar13 = (int *)(param_1 + 0x154);
    iVar6 = (**(code **)(param_1 + 0x1fc))(param_1,0x766d7478,param_2,&local_10);
    if (iVar6 != 0) {
      return iVar6;
    }
    local_c = (uint)*(ushort *)(param_1 + 0x14e);
    if (local_10 >> 2 < (uint)*(ushort *)(param_1 + 0x14e)) {
      local_c = local_10 >> 2;
    }
    *(undefined2 *)(param_1 + 0x14e) = 0;
  }
  uVar11 = local_c;
  local_8 = 0;
  uVar7 = local_10 + local_c * -4 >> 1;
  uVar14 = *(ushort *)(param_1 + 0x108) - local_c;
  if ((int)uVar14 < 0) {
    uVar14 = 0;
  }
  uVar8 = FUN_00894f00(uVar5,4,0,local_c,0,&local_8);
  *puVar15 = uVar8;
  if (local_8 == 0) {
    iVar6 = FUN_00894f00(uVar5,2,0,uVar14,0,&local_8);
    *piVar13 = iVar6;
    if ((local_8 == 0) && (local_8 = FUN_00893220(param_2,local_10), local_8 == 0)) {
      puVar9 = *(undefined1 **)(param_2 + 0x20);
      puVar10 = (undefined2 *)*puVar15;
      puVar12 = puVar10 + uVar11 * 2;
      for (; puVar10 < puVar12; puVar10 = puVar10 + 2) {
        *puVar10 = CONCAT11(*puVar9,puVar9[1]);
        puVar1 = puVar9 + 2;
        puVar2 = puVar9 + 3;
        puVar9 = puVar9 + 4;
        puVar10[1] = CONCAT11(*puVar1,*puVar2);
      }
      puVar16 = (undefined4 *)*piVar13;
      uVar11 = uVar14;
      if ((int)uVar7 <= (int)uVar14) {
        uVar11 = uVar7;
      }
      puVar3 = (undefined4 *)((int)puVar16 + uVar11 * 2);
      if (puVar16 < puVar3) {
        puVar9 = puVar9 + -1;
        do {
          puVar1 = puVar9 + 1;
          puVar2 = puVar9 + 2;
          puVar9 = puVar9 + 2;
          *(ushort *)puVar16 = CONCAT11(*puVar1,*puVar2);
          puVar16 = (undefined4 *)((int)puVar16 + 2);
        } while (puVar16 < puVar3);
      }
      if (((int)uVar7 < (int)uVar14) && (uVar7 != 0)) {
        uVar4 = *(undefined2 *)(*piVar13 + -2 + uVar7 * 2);
        puVar3 = (undefined4 *)(*piVar13 + uVar14 * 2);
        if (puVar16 < puVar3) {
          uVar11 = ((uint)((int)puVar3 + (-1 - (int)puVar16)) >> 1) + 1;
          for (uVar7 = uVar11 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar16 = CONCAT22(uVar4,uVar4);
            puVar16 = puVar16 + 1;
          }
          for (uVar11 = (uint)((uVar11 & 1) != 0); uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined2 *)puVar16 = uVar4;
            puVar16 = (undefined4 *)((int)puVar16 + 2);
          }
        }
      }
      FUN_008932e0(param_2);
      if (param_3 != '\0') {
        *(undefined2 *)(param_1 + 0x14e) = (undefined2)local_c;
        return local_8;
      }
      *(undefined2 *)(param_1 + 0xfa) = (undefined2)local_c;
    }
  }
  return local_8;
}

