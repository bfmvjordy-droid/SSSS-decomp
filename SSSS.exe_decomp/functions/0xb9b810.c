// rea decompile_all
// name: FUN_00b9b810
// address: 0xb9b810
// body: available
// range: 0xb9b810-0xb9b83e inclusive
// range: 0xb9b840-0xb9b928 inclusive
// range: 0xb9b930-0xb9b9d6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b9b810(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_c;
  
  iVar4 = param_1[1];
  iVar5 = param_2[1];
  iVar10 = 0;
  local_c = 0;
  if (0 < iVar4) {
    do {
      if (iVar5 <= local_c) goto joined_r0x00b9b925;
      piVar1 = (int *)(*param_1 + iVar10 * 4);
      piVar2 = (int *)(*param_2 + local_c * 4);
      uVar6 = *(uint *)(*piVar2 + 0x20);
      piVar7 = (int *)*param_3;
      uVar8 = piVar7[2];
      if (*(uint *)(*piVar1 + 0x20) < uVar6) {
        if (piVar7[1] == (uVar8 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar7,4);
        }
        piVar2 = (int *)(*piVar7 + piVar7[1] * 4);
        if (piVar2 != (int *)0x0) {
          *piVar2 = *piVar1;
        }
        piVar7[1] = piVar7[1] + 1;
        iVar10 = iVar10 + 1;
      }
      else {
        if (uVar6 < *(uint *)(*piVar1 + 0x20)) {
          if (piVar7[1] == (uVar8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar7,4);
          }
          piVar1 = (int *)(*piVar7 + piVar7[1] * 4);
          if (piVar1 != (int *)0x0) {
            *piVar1 = *piVar2;
          }
        }
        else {
          if (piVar7[1] == (uVar8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar7,4);
          }
          piVar2 = (int *)(*piVar7 + piVar7[1] * 4);
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar1;
          }
          iVar10 = iVar10 + 1;
        }
        piVar7[1] = piVar7[1] + 1;
        local_c = local_c + 1;
      }
    } while (iVar10 < iVar4);
  }
joined_r0x00b9b980:
  for (; local_c < iVar5; local_c = local_c + 1) {
    iVar4 = *param_2;
    piVar1 = (int *)*param_3;
    if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
    }
    puVar3 = (undefined4 *)(*piVar1 + piVar1[1] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(iVar4 + local_c * 4);
    }
    piVar1[1] = piVar1[1] + 1;
  }
  return;
joined_r0x00b9b925:
  for (; iVar10 < iVar4; iVar10 = iVar10 + 1) {
    iVar9 = *param_1;
    piVar1 = (int *)*param_3;
    if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
    }
    puVar3 = (undefined4 *)(*piVar1 + piVar1[1] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(iVar9 + iVar10 * 4);
    }
    piVar1[1] = piVar1[1] + 1;
  }
  goto joined_r0x00b9b980;
}

