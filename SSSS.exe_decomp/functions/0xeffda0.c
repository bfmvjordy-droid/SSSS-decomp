// rea decompile_all
// name: FUN_00effda0
// address: 0xeffda0
// body: available
// range: 0xeffda0-0xefff05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00effda0(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint extraout_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char local_12;
  char local_11;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  if (0 < param_3[1]) {
    local_10 = 0;
    do {
      param_4[1] = 0;
      piVar4 = (int *)(*param_3 + local_10);
      if ((param_4[2] & 0x3fffffffU) == 0) {
        FUN_009afb80(&local_8,&PTR_vftable_01b05524,param_4,1,0x10);
      }
      else {
        local_8 = 0;
      }
      param_4[1] = param_4[1] + 1;
      piVar5 = (int *)*param_4;
      *piVar5 = *piVar4;
      piVar5[1] = piVar4[1];
      piVar5 = (int *)piVar4[2];
      if (piVar5 != (int *)0x0) {
        do {
          if (((*piVar5 == *piVar4) && (piVar5[1] == piVar4[1])) && (piVar5[3] == piVar4[3])) {
            FUN_00eff690(&local_12,param_1,*(undefined4 *)(param_2 + 4),
                         CONCAT31((int3)((uint)piVar5[1] >> 8),1),param_4);
            FUN_00eff690(&local_11,param_2,*(undefined4 *)(param_1 + 4),extraout_ECX & 0xffffff00,
                         param_4);
            if ((local_12 != '\0') && (local_11 != '\0')) {
              return;
            }
          }
          iVar1 = param_4[1];
          iVar3 = iVar1 + 1;
          if ((int)(param_4[2] & 0x3fffffffU) < iVar3) {
            iVar2 = (param_4[2] & 0x3fffffffU) * 2;
            if (iVar3 < iVar2) {
              iVar3 = iVar2;
            }
            FUN_009afb80(&local_4,&PTR_vftable_01b05524,param_4,iVar3,0x10);
          }
          else {
            local_4 = 0;
          }
          param_4[1] = param_4[1] + 1;
          piVar6 = (int *)(iVar1 * 0x10 + *param_4);
          *piVar6 = *piVar5;
          piVar6[1] = piVar5[1];
          piVar5 = (int *)piVar5[2];
        } while (piVar5 != (int *)0x0);
      }
      local_10 = local_10 + 0x14;
      local_c = local_c + 1;
    } while (local_c < param_3[1]);
  }
  param_4[1] = 0;
  return;
}

