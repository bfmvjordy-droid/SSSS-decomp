// rea decompile_all
// name: FUN_008b3810
// address: 0x8b3810
// body: available
// range: 0x8b3810-0x8b3876 inclusive
// range: 0x8b3880-0x8b3b20 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b3810(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint *local_c;
  int local_8;
  
  uVar2 = *(undefined4 *)(param_1 + 0x148);
  iVar12 = *(int *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 100);
  piVar13 = (int *)0x0;
  local_20 = 0;
  local_c = (uint *)FUN_00894f00(uVar3,8,0,*(undefined4 *)(param_1 + 300),0,&local_8);
  *(uint **)(param_1 + 0x13c) = local_c;
  if ((local_8 == 0) && (local_28 = 0, 0 < *(int *)(param_1 + 300))) {
    local_1c = 0;
    do {
      iVar9 = *(int *)(param_1 + 0x130) + local_1c;
      iVar4 = *(int *)(iVar9 + 4);
      uVar5 = *(uint *)(iVar9 + 0xf0);
      if (local_20 < uVar5 + 1) {
        uVar10 = uVar5 + 4 & 0xfffffffc;
        piVar13 = (int *)FUN_00894f00(uVar3,4,local_20,uVar10,piVar13,&local_8);
        if (local_8 == 0) {
          local_20 = uVar10;
          goto LAB_008b38d7;
        }
LAB_008b3a7b:
        if (*(int *)(param_1 + 0x13c) != 0) {
          iVar12 = 0;
          if (0 < *(int *)(param_1 + 300)) {
            do {
              puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x13c) + 4 + iVar12 * 8);
              if (puVar7 != (undefined4 *)0x0) {
                FUN_00891fe0(uVar3,*puVar7);
                **(undefined4 **)(*(int *)(param_1 + 0x13c) + 4 + iVar12 * 8) = 0;
              }
              FUN_00891fe0(uVar3,*(undefined4 *)(*(int *)(param_1 + 0x13c) + 4 + iVar12 * 8));
              *(undefined4 *)(*(int *)(param_1 + 0x13c) + 4 + iVar12 * 8) = 0;
              iVar12 = iVar12 + 1;
            } while (iVar12 < *(int *)(param_1 + 300));
          }
          FUN_00891fe0(uVar3,*(undefined4 *)(param_1 + 0x13c));
          *(undefined4 *)(param_1 + 0x13c) = 0;
        }
        break;
      }
LAB_008b38d7:
      local_8 = FUN_008914a0(uVar2,*(int *)(iVar9 + 0xf4) + *(int *)(param_1 + 0x134));
      if ((local_8 != 0) ||
         (local_8 = FUN_00893220(uVar2,*(int *)(iVar9 + 0xf8) * (uVar5 + 1)), local_8 != 0))
      goto LAB_008b3a7b;
      local_24 = 0;
      do {
        iVar9 = FUN_008b3410();
        piVar13[local_24] = iVar9;
        local_24 = local_24 + 1;
      } while (local_24 <= uVar5);
      FUN_008932e0(uVar2);
      iVar9 = piVar13[uVar5];
      iVar6 = *piVar13;
      uVar10 = FUN_00894f00(uVar3,4,0,uVar5 + 1,0,&local_8);
      local_c[1] = uVar10;
      if (local_8 != 0) goto LAB_008b3a7b;
      uVar11 = FUN_00893520(uVar3,iVar9 - iVar6,&local_8);
      *(undefined4 *)local_c[1] = uVar11;
      if (((local_8 != 0) ||
          (local_8 = FUN_008914a0(uVar2,*piVar13 + *(int *)(param_1 + 0x134)), local_8 != 0)) ||
         (local_8 = FUN_008931b0(uVar2,*(undefined4 *)local_c[1],iVar9 - iVar6), local_8 != 0))
      goto LAB_008b3a7b;
      uVar10 = 1;
      if (uVar5 != 0) {
        do {
          iVar6 = uVar10 * 4;
          iVar8 = uVar10 - 1;
          iVar9 = uVar10 * 4;
          piVar1 = piVar13 + uVar10;
          uVar10 = uVar10 + 1;
          *(int *)(local_c[1] + iVar9) =
               (*(int *)((local_c[1] - 4) + iVar6) - piVar13[iVar8]) + *piVar1;
        } while (uVar10 <= uVar5);
      }
      if ((-1 < iVar4) && (uVar10 = 0, uVar5 != 0)) {
        do {
          (**(code **)(iVar12 + 0x10))
                    (*(undefined4 *)(local_c[1] + uVar10 * 4),piVar13[uVar10 + 1] - piVar13[uVar10],
                     0x10ea);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar5);
      }
      local_1c = local_1c + 0xfc;
      *local_c = uVar5;
      local_28 = local_28 + 1;
      local_c = local_c + 2;
    } while (local_28 < *(int *)(param_1 + 300));
  }
  FUN_00891fe0(uVar3,piVar13);
  return local_8;
}

