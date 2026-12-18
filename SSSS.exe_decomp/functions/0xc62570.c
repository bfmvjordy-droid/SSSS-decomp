// rea decompile_all
// name: FUN_00c62570
// address: 0xc62570
// body: available
// range: 0xc62570-0xc627fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c6270e) */

void FUN_00c62570(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int local_30;
  int aiStack_28 [5];
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 *puStack_4;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar5 = "TtSimpleTOI";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
  }
  piVar10 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar10 = *piVar10 + 1;
  local_14 = &local_8;
  local_10 = 0;
  local_c = 0x80000002;
  (**(code **)(*(int *)param_2[5] + 0x4c))(param_2,param_4,&local_14);
  piVar10 = param_2 + 3;
  local_30 = 0;
  iVar11 = 2;
  do {
    iVar1 = *piVar10;
    if (*(char *)(iVar1 + 0x2a) == '\x03') {
      FUN_00e7fc50(*param_2,iVar1 + 0xf0);
      FUN_00c7f320(iVar1,*(undefined4 *)(local_8 + 0x70));
      iVar9 = *(int *)(in_ECX + 0x34) + -1;
      if (-1 < iVar9) {
        iVar8 = iVar9 * 0x70;
        do {
          iVar7 = *(int *)(*(int *)(in_ECX + 0x30) + 0xc + iVar8);
          iVar4 = *(int *)(in_ECX + 0x30) + iVar8;
          if ((iVar7 == iVar1) || (*(int *)(iVar4 + 0x10) == iVar1)) {
            if (*(char *)(iVar7 + 0xe8) == '\x05') {
              iVar7 = *(int *)(iVar4 + 0x10);
            }
            (**(code **)(**(int **)(iVar4 + 0x14) + 0x24))
                      (*(undefined4 *)(iVar7 + 200),iVar4 + 0x18);
            *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
            if (*(int *)(in_ECX + 0x34) != iVar9) {
              puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x30) + iVar8);
              iVar7 = (*(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x34) * 0x70) - (int)puVar5;
              iVar4 = 0xe;
              do {
                *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
                puVar5[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
                puVar5 = puVar5 + 2;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          iVar8 = iVar8 + -0x70;
          iVar9 = iVar9 + -1;
        } while (-1 < iVar9);
        param_2 = puStack_4;
      }
      aiStack_28[local_30] = iVar1;
      local_30 = local_30 + 1;
    }
    piVar10 = piVar10 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if (*(char *)(param_2[3] + 0xe8) == '\x05') {
    uVar6 = *(undefined4 *)(param_2[4] + 200);
  }
  else {
    uVar6 = *(undefined4 *)(param_2[3] + 200);
  }
  (**(code **)(*(int *)param_2[5] + 0x24))(uVar6,param_2 + 6);
  if (-1 < (int)aiStack_28) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar10,(int)aiStack_28 * 4);
  }
  aiStack_28[1] = 0;
  if (-1 < aiStack_28[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_28[0],aiStack_28[2] * 4);
  }
  iVar11 = *(int *)(in_ECX + 0xc);
  piVar10 = (int *)(iVar11 + 0x8c);
  *piVar10 = *piVar10 + -1;
  if ((*piVar10 == 0) && (*(char *)(iVar11 + 0x94) == '\0')) {
    if (*(int *)(iVar11 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar11 + 0x9c) == 1) && (*(int *)(iVar11 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
  }
  return;
}

