// rea decompile_all
// name: FUN_00a2f2a0
// address: 0xa2f2a0
// body: available
// range: 0xa2f2a0-0xa2f389 inclusive
// range: 0xa2f390-0xa2f425 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2f2a0(int *param_1,int *param_2)

{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar2 = param_2;
  uVar6 = param_1[1];
  iVar5 = 0;
  iVar7 = 0;
  iVar9 = 0;
  iVar4 = uVar6 - 1;
  if (-1 < iVar4) {
    if (1 < (int)uVar6) {
      iVar5 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
      uVar6 = uVar6 >> 1;
      piVar3 = (int *)(*param_1 + iVar4 * 4);
      iVar4 = iVar4 + uVar6 * -2;
      do {
        iVar7 = iVar7 + *(int *)(iVar5 + 8 + *piVar3 * 0x34);
        iVar9 = iVar9 + *(int *)(iVar5 + 8 + piVar3[-1] * 0x34);
        piVar3 = piVar3 + -2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar5 = 0;
    if (-1 < iVar4) {
      iVar5 = *(int *)(*(int *)(*param_1 + iVar4 * 4) * 0x34 + 8 +
                      *(int *)(*(int *)(in_ECX + 0xc) + 8));
    }
    iVar5 = iVar5 + iVar7 + iVar9;
  }
  if ((int)(param_2[2] & 0x3fffffffU) < iVar5) {
    iVar4 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_2,iVar5,4);
  }
  param_2 = (int *)param_1[1];
  while (param_2 = (int *)((int)param_2 + -1), -1 < (int)param_2) {
    iVar5 = *(int *)(*param_1 + (int)param_2 * 4) * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
    iVar7 = 0;
    iVar4 = *(int *)(iVar5 + 8);
    iVar5 = *(int *)(iVar5 + 4);
    if (0 < iVar4) {
      do {
        iVar9 = *(int *)(iVar5 + iVar7 * 4);
        iVar8 = iVar9 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20);
        if ((*(byte *)(iVar8 + 0x1a) >> 4 & 1) == 0) {
          if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
          }
          *(int *)(*piVar2 + piVar2[1] * 4) = iVar9;
          piVar2[1] = piVar2[1] + 1;
          puVar1 = (ushort *)(iVar8 + 0x1a);
          *puVar1 = *puVar1 | 0x10;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
  }
  iVar4 = piVar2[1];
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    puVar1 = (ushort *)
             (*(int *)(*piVar2 + iVar4 * 4) * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20) + 0x1a
             );
    *puVar1 = *puVar1 & 0xffef;
  }
  return;
}

