// rea decompile_all
// name: FUN_00a07cf0
// address: 0xa07cf0
// body: available
// range: 0xa07cf0-0xa07d87 inclusive
// range: 0xa07d90-0xa07dfc inclusive
// range: 0xa07e00-0xa07eb1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a07d07) */

void FUN_00a07cf0(int *param_1,int *param_2,char param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  undefined4 local_4;
  
  piVar5 = param_2;
  param_2[1] = 0;
  param_2 = (int *)(param_1[1] + -1);
  if (-1 < (int)param_2) {
    bVar12 = (char)param_4 != '\0';
    do {
      iVar6 = *(int *)(*param_1 + (int)param_2 * 4);
      iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      iVar9 = iVar7 + iVar6 * 4;
      if (param_3 == '\0') {
        iVar6 = 0;
      }
      else {
        puVar10 = (uint *)(iVar7 + 8 + iVar6 * 4);
        iVar6 = 0;
        uVar1 = *puVar10;
        while ((uVar1 & 0x20000000) == 0) {
          iVar6 = iVar6 + 2;
          uVar1 = puVar10[iVar6];
        }
        iVar6 = iVar6 >> 1;
      }
      iVar2 = piVar5[1];
      iVar11 = (uint)bVar12 + iVar6;
      iVar7 = iVar11 + iVar2;
      if ((int)(piVar5[2] & 0x3fffffffU) < iVar7) {
        iVar4 = (piVar5[2] & 0x3fffffffU) * 2;
        if (iVar7 < iVar4) {
          iVar7 = iVar4;
        }
        FUN_009afb80(&local_4,&PTR_vftable_01b05524,piVar5,iVar7,4);
      }
      else {
        local_4 = 0;
      }
      piVar5[1] = piVar5[1] + iVar11;
      iVar7 = iVar6 + -1;
      iVar2 = *piVar5 + iVar2 * 4;
      if (-1 < iVar7) {
        puVar10 = (uint *)(iVar9 + 0xc + iVar7 * 8);
        do {
          *(uint *)(iVar2 + iVar7 * 4) = *puVar10 & 0xfffffff;
          puVar10 = puVar10 + -2;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      if ((char)param_4 != '\0') {
        *(uint *)(iVar2 + iVar6 * 4) = *(uint *)(iVar9 + 8) & 0xfffffff;
      }
      param_2 = (int *)((int)param_2 + -1);
    } while (-1 < (int)param_2);
  }
  iVar9 = piVar5[1];
  param_4 = param_4 & 0xffffff00;
  if (1 < iVar9) {
    FUN_00a16dd0(*piVar5,0,iVar9 + -1,param_4);
  }
  piVar3 = (int *)*piVar5;
  iVar6 = 0;
  if (iVar9 != 0) {
    iVar7 = 1;
    if (1 < iVar9) {
      piVar8 = piVar3;
      do {
        if (*piVar8 != piVar3[iVar7]) {
          iVar6 = iVar6 + 1;
          piVar8 = piVar3 + iVar6;
          *piVar8 = piVar3[iVar7];
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
    }
    iVar6 = iVar6 + 1;
  }
  if ((int)(piVar5[2] & 0x3fffffffU) < iVar6) {
    iVar9 = (piVar5[2] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar6) {
      iVar9 = iVar6;
    }
    FUN_009afb80(&param_4,&PTR_vftable_01b05524,piVar5,iVar9,4);
  }
  piVar5[1] = iVar6;
  return;
}

