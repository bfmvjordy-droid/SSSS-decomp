// rea decompile_all
// name: FUN_00b962a0
// address: 0xb962a0
// body: available
// range: 0xb962a0-0xb9642c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b962a0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  int iVar8;
  
  piVar4 = param_3;
  iVar8 = *(int *)(param_1 + 8 + (9 >> ((char)param_2 * '\x02' & 0x1fU) & 3U) * 4);
  iVar6 = *(int *)(param_1 + 8 + param_2 * 4);
  param_3[1] = 0;
  iVar5 = *(int *)(iVar8 + 0x10) + *(int *)(iVar6 + 0x10);
  if ((int)(param_3[2] & 0x3fffffffU) < iVar5) {
    iVar3 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    FUN_009afb80(&param_3,&PTR_vftable_01b05524,param_3,iVar5,4);
  }
  iVar5 = FUN_00b960d0(param_1,param_2,piVar4);
  param_3 = (int *)CONCAT31(param_3._1_3_,*(int *)(iVar6 + 0x10) == iVar5);
  iVar5 = FUN_00b960d0(param_1,9 >> ((char)param_2 * '\x02' & 0x1fU) & 3,piVar4);
  if (((char)param_3 == '\0') || (*(int *)(iVar8 + 0x10) != iVar5)) {
    piVar1 = *(int **)(in_ECX + 0x1c);
    uVar2 = (uint)&param_3 & -(uint)(piVar1 != (int *)0x0);
    while (uVar2 != 0) {
      if ((((piVar1[2] == iVar6) || (piVar1[2] == iVar8)) || (piVar1[3] == iVar6)) ||
         (((piVar1[3] == iVar8 || (piVar1[4] == iVar6)) || (piVar1[4] == iVar8)))) {
        if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
        }
        *(int **)(*piVar4 + piVar4[1] * 4) = piVar1;
        piVar4[1] = piVar4[1] + 1;
      }
      piVar1 = (int *)*piVar1;
      uVar2 = (uint)&param_3 & -(uint)(piVar1 != (int *)0x0);
    }
  }
  if (1 < piVar4[1]) {
    FUN_00b93e20(*piVar4,0,piVar4[1] + -1,param_3);
  }
  iVar8 = 0;
  if (0 < piVar4[1] + -1) {
    do {
      puVar7 = (undefined4 *)(*piVar4 + iVar8 * 4);
      if (*(int *)(*piVar4 + iVar8 * 4) == puVar7[1]) {
        piVar4[1] = piVar4[1] + -1;
        iVar6 = (piVar4[1] - iVar8) * 4;
        if (0 < iVar6) {
          iVar6 = (iVar6 - 1U >> 2) + 1;
          do {
            *puVar7 = puVar7[1];
            puVar7 = puVar7 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        iVar8 = iVar8 + -1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < piVar4[1] + -1);
  }
  return;
}

