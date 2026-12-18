// rea decompile_all
// name: FUN_00858a90
// address: 0x858a90
// body: available
// range: 0x858a90-0x858af9 inclusive
// range: 0x858b00-0x858b2c inclusive
// range: 0x858b30-0x858d68 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00858a90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
    return 0x80004004;
  }
  uVar1 = *(undefined4 *)(in_ECX + 0x5c);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x24))(0,&local_14);
  uVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(&local_18);
  if (uVar2 == 0x88760866) {
    local_18 = (int *)0x0;
  }
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x80))(0);
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      iVar7 = local_8;
      if (*(int *)(*(int *)(in_ECX + 0x2c) + local_8 * 4) != 0) {
        local_c = 0;
        iVar3 = FUN_007eae00(local_8);
        if (*(int *)(iVar3 + 0x78) != 0) {
          do {
            local_10 = 0;
            while( true ) {
              iVar3 = local_10;
              if (iVar7 == -1) {
                iVar7 = *(int *)(in_ECX + 0x5c);
              }
              iVar7 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar7 * 4);
              if (local_10 < 0) {
                iVar4 = *(int *)(iVar7 + 0x80);
              }
              else {
                iVar4 = local_10;
              }
              iVar7 = *(int *)(*(int *)(iVar7 + 0x98 + iVar4 * 4) + local_c * 4);
              if ((local_10 == 1) && (iVar4 = FUN_00858660(local_8,local_c,0), iVar7 == iVar4))
              break;
              uVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(0,iVar7,0);
              if ((int)uVar5 < 0) {
                return uVar5;
              }
              if (iVar3 < 0) {
                iVar3 = local_8;
                if (local_8 == -1) {
                  iVar3 = *(int *)(in_ECX + 0x5c);
                }
                iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0x2c) + iVar3 * 4) + 0x80);
              }
              iVar3 = *(int *)(in_ECX + 0x3c + iVar3 * 4);
              if ((iVar3 != 0) &&
                 ((((*(uint *)(iVar3 + 0x34) < *(uint *)(iVar7 + 0x34) ||
                    (*(uint *)(iVar3 + 0x38) < *(uint *)(iVar7 + 0x38))) ||
                   (*(int *)(iVar3 + 0x3c) != *(int *)(iVar7 + 0x3c))) ||
                  (*(int *)(iVar3 + 0x40) != *(int *)(iVar7 + 0x40))))) {
                iVar3 = 0;
              }
              uVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(iVar3);
              if ((int)uVar5 < 0) {
                return uVar5;
              }
              uVar6 = 1;
              if (iVar3 != 0) {
                uVar5 = *(uint *)(in_ECX + 0x38) & 0x7fffffff;
                uVar6 = 3;
                if (((uVar5 == 0x49) || (uVar5 == 0x4b)) || (uVar5 == 0x4f)) {
                  uVar6 = 7;
                }
              }
              (**(code **)(**(int **)(in_ECX + 0x18) + 0xe0))(uVar6,param_1,param_2,param_3);
              uVar18 = 0;
              uVar17 = 0;
              uVar16 = 0x3f800000;
              uVar15 = 0;
              uVar14 = 0;
              uVar13 = 0x3f800000;
              uVar12 = 0;
              uVar11 = 1;
              uVar10 = 0;
              uVar9 = 0x10000;
              uVar8 = 0x10000;
              uVar6 = 0;
              uVar5 = local_c;
              FUN_007eae00(local_8);
              FUN_00824e90(uVar6,uVar5,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,
                           uVar17,uVar18);
              local_10 = local_10 + 1;
              if (1 < local_10) break;
              iVar7 = local_8;
            }
            uVar5 = local_c + 1;
            local_c = uVar5;
            iVar3 = FUN_007eae00(local_8);
            iVar7 = local_8;
          } while (uVar5 < *(uint *)(iVar3 + 0x78));
        }
      }
      local_8 = iVar7 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x24));
  }
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x28)) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x30) + iVar7 * 4);
      (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))
                (0,*(undefined4 *)(iVar3 + 0x8c + *(int *)(iVar3 + 0x80) * 4),0);
      uVar5 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(0);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      (**(code **)(**(int **)(in_ECX + 0x18) + 0xe0))(1,param_1,param_2,param_3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x28));
  }
  *(undefined4 *)(in_ECX + 0x5c) = uVar1;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(0,local_14,0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(local_18);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
    local_14 = (int *)0x0;
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))();
  }
  return uVar2 & (-1 < (int)uVar2) - 1;
}

