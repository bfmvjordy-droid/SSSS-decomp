// rea decompile_all
// name: FUN_00e0dfc0
// address: 0xe0dfc0
// body: available
// range: 0xe0dfc0-0xe0e1ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0dfc0(undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int *local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar2 = param_4;
  iVar6 = param_2[1];
  if ((int)(param_4[2] & 0x3fffffffU) < iVar6) {
    iVar1 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar6 < iVar1) {
      iVar6 = iVar1;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,param_4,iVar6,4);
  }
  param_4 = (int *)0x0;
  if (param_2[1] < 1) {
    *param_1 = 0;
    return;
  }
  do {
    local_14 = *(int **)(*param_2 + (int)param_4 * 4);
    local_c = (int *)(*local_14 + 0x10 + (int)local_14);
    piVar7 = local_14 + 4;
    if (piVar7 < local_c) {
      local_10 = local_10 & 0xffffff00;
      do {
        local_1c = 0;
        local_18 = 0;
        pvVar3 = TlsGetValue(DAT_022a13a8);
        puVar4 = (undefined4 *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x20);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0x80000000;
          puVar4[3] = 0;
          puVar4[4] = 0;
          puVar4[5] = 0x80000000;
          puVar4[6] = 0xffffffff;
        }
        piVar5 = (int *)FUN_00e0d3a0(auStack_4,piVar7,local_10,param_3,&local_18,auStack_8,&local_1c
                                     ,puVar4);
        if (*piVar5 != 0) {
          if (puVar4 != (undefined4 *)0x0) {
            FUN_00dfe620();
            pvVar3 = TlsGetValue(DAT_022a13a8);
            (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 8))(puVar4,0x20);
          }
          *param_1 = 1;
          return;
        }
        if (puVar4[1] == 0) {
          FUN_00dfe620();
          pvVar3 = TlsGetValue(DAT_022a13a8);
          (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 8))(puVar4,0x20);
        }
        else {
          puVar4[6] = param_4;
          puVar4[7] = (local_1c - (int)local_14) + -0x10;
          if (piVar2[4] == (piVar2[5] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 3,4);
          }
          *(undefined4 **)(piVar2[3] + piVar2[4] * 4) = puVar4;
          piVar2[4] = piVar2[4] + 1;
        }
        piVar7 = (int *)((int)piVar7 + local_18);
      } while (piVar7 < local_c);
    }
    piVar7 = local_14;
    if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
    }
    piVar2[1] = piVar2[1] + 1;
    pvVar3 = TlsGetValue(DAT_022a13a8);
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x200);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
    }
    *(undefined4 **)(*piVar2 + (int)param_4 * 4) = puVar4;
    piVar5 = *(int **)(*piVar2 + (int)param_4 * 4);
    for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar5 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar5 = piVar5 + 1;
    }
    param_4 = (int *)((int)param_4 + 1);
  } while ((int)param_4 < param_2[1]);
  *param_1 = 0;
  return;
}

