// rea decompile_all
// name: FUN_00581fa0
// address: 0x581fa0
// body: available
// range: 0x581fa0-0x582437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00581fa0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined1 local_40 [28];
  int local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  
  local_14 = FUN_00607c90();
  local_18 = 0;
  local_24 = 0;
  if (((local_14 != 0) && (*(int *)(in_ECX + 0x168) != 0)) &&
     (local_20 = 0, 0 < *(int *)(in_ECX + 0x698))) {
    local_1c = (int *)(in_ECX + 0x318);
    do {
      if ((-1 < *local_1c) &&
         (puVar1 = (undefined4 *)FUN_0053c9d0(*(undefined4 *)(in_ECX + 0x168),*local_1c),
         puVar1 != (undefined4 *)0x0)) {
        uVar2 = FUN_0054c050(*puVar1);
        iVar3 = FUN_00723790(uVar2);
        if (iVar3 == 0) {
          if (0 < (int)puVar1[1]) {
            uVar2 = FUN_0054c050(puVar1[1]);
            iVar3 = FUN_00723790(uVar2);
            if (iVar3 != 3) goto LAB_00582187;
          }
          if (0 < (int)puVar1[2]) {
            uVar2 = FUN_0054c050(puVar1[2]);
            iVar3 = FUN_00723790(uVar2);
            if (iVar3 != 3) goto LAB_00582187;
          }
          if (0 < (int)puVar1[3]) {
            uVar2 = FUN_0054c050(puVar1[3]);
            iVar3 = FUN_00723790(uVar2);
            if (iVar3 != 3) goto LAB_00582187;
          }
          if ((0 < (int)puVar1[1]) && (iVar3 = 0, 0 < *(int *)(in_ECX + 0x698))) {
            piVar4 = (int *)(in_ECX + 0x324);
            do {
              if (*piVar4 == puVar1[1]) {
                *(undefined4 *)(in_ECX + 0x328 + iVar3 * 0x1c) = 1;
                break;
              }
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 7;
            } while (iVar3 < *(int *)(in_ECX + 0x698));
          }
          if ((0 < (int)puVar1[2]) && (iVar3 = 0, 0 < *(int *)(in_ECX + 0x698))) {
            piVar4 = (int *)(in_ECX + 0x324);
            do {
              if (*piVar4 == puVar1[2]) {
                *(undefined4 *)(in_ECX + 0x328 + iVar3 * 0x1c) = 1;
                break;
              }
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 7;
            } while (iVar3 < *(int *)(in_ECX + 0x698));
          }
          if ((0 < (int)puVar1[3]) && (iVar3 = 0, 0 < *(int *)(in_ECX + 0x698))) {
            piVar4 = (int *)(in_ECX + 0x324);
            do {
              if (*piVar4 == puVar1[3]) {
                *(undefined4 *)(in_ECX + 0x328 + iVar3 * 0x1c) = 1;
                break;
              }
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 7;
            } while (iVar3 < *(int *)(in_ECX + 0x698));
          }
          local_1c[5] = 1;
          uVar2 = FUN_0054c050(local_1c[3],1);
          FUN_00723510(uVar2);
        }
      }
LAB_00582187:
      local_1c = local_1c + 7;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(in_ECX + 0x698));
  }
  iVar3 = *(int *)(in_ECX + 0x698);
  iVar7 = local_24;
  if (0 < iVar3) {
    piVar4 = (int *)(in_ECX + 0x328);
    iVar6 = iVar3;
    do {
      if (*piVar4 != 0) {
        local_18 = local_18 + 1;
      }
      piVar4 = piVar4 + 7;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (0 < iVar3) {
      piVar4 = (int *)(in_ECX + 0x32c);
      do {
        if (*piVar4 != 0) {
          iVar7 = iVar7 + 1;
        }
        piVar4 = piVar4 + 7;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_0057d9a0();
  FUN_005814d0(local_18,iVar7);
  iVar3 = *(int *)(in_ECX + 0x698);
  iVar7 = 0;
  if (0 < iVar3) {
    piVar4 = (int *)(in_ECX + 0x328);
    do {
      if (*piVar4 != 0) break;
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 7;
    } while (iVar7 < iVar3);
  }
  if ((local_14 != 0) && (iVar7 < iVar3)) {
    if (*(int *)(in_ECX + 0x6cc) != 0xd) {
      local_24 = *(int *)(in_ECX + 0x31c + iVar7 * 0x1c) + *(int *)(in_ECX + 0x6d0);
      local_1c = (int *)(*(int *)(in_ECX + iVar7 * 0x1c + 800) + *(int *)(in_ECX + 0x6d4));
      uVar2 = FUN_0054c050(*(int *)(in_ECX + 0x6cc),local_24,local_1c);
      iVar3 = FUN_00723bf0(uVar2);
      if (iVar3 == 0) {
        uVar2 = FUN_0054c050(*(undefined4 *)(in_ECX + 0x6cc),local_24,local_1c);
        local_18 = FUN_00723b60(uVar2);
        if (local_18 < 0x40) {
          FUN_0057f5a0(*(undefined4 *)(in_ECX + 0x6cc),local_24,local_1c,1);
          uVar2 = FUN_0057da90();
          uVar5 = FUN_0057da80(uVar2);
          FUN_00581610(local_40,uVar5,uVar2);
          (**(code **)(**(int **)(in_ECX + 0x204 + local_18 * 4) + 0x34))(local_40);
          *(undefined4 *)(in_ECX + 0x6c4) = 1;
        }
      }
    }
    if (*(int *)(in_ECX + 0x6d8) != 0xd) {
      iVar6 = *(int *)(in_ECX + 0x31c + iVar7 * 0x1c) + *(int *)(in_ECX + 0x6dc);
      local_1c = (int *)(*(int *)(in_ECX + iVar7 * 0x1c + 800) + *(int *)(in_ECX + 0x6e0));
      uVar2 = FUN_0054c050(*(int *)(in_ECX + 0x6d8),iVar6,local_1c);
      iVar3 = FUN_00723bf0(uVar2);
      if (iVar3 == 0) {
        uVar2 = FUN_0054c050(*(undefined4 *)(in_ECX + 0x6d8),iVar6,local_1c);
        local_18 = FUN_00723b60(uVar2);
        if (local_18 < 0x40) {
          FUN_0057f5a0(*(undefined4 *)(in_ECX + 0x6d8),iVar6,local_1c,1);
          uVar2 = FUN_0057da90();
          uVar5 = FUN_0057da80(uVar2);
          FUN_00581610(local_40,uVar5,uVar2);
          (**(code **)(**(int **)(in_ECX + 0x204 + local_18 * 4) + 0x34))(local_40);
          *(undefined4 *)(in_ECX + 0x6c4) = 1;
        }
      }
    }
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x698)) {
    piVar4 = (int *)(in_ECX + 0x328);
    do {
      if (*piVar4 != 0) {
        *piVar4 = 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 7;
    } while (iVar3 < *(int *)(in_ECX + 0x698));
  }
  if ((*(int *)(in_ECX + 0x6c4) != 0) && (iVar3 = FUN_007e1f90(), iVar3 != 0)) {
    FUN_007e3510(0,0x15,0,0,0,0,0);
  }
  return;
}

