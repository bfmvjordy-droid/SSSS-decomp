// rea decompile_all
// name: FUN_008bba60
// address: 0x8bba60
// body: available
// range: 0x8bba60-0x8bbc6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bba60(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int local_140;
  int *local_13c;
  int local_138;
  int local_134;
  int *local_130;
  int local_12c;
  int local_128 [60];
  int local_38 [12];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_38 + 0xd);
  uVar1 = *(undefined4 *)(param_1 + 100);
  local_12c = 0;
  (*(code *)param_2[0xf])(param_2,local_38,4,&local_138);
  if (local_138 < 0) {
    iVar4 = 0xa2;
  }
  else {
    if ((local_138 == 0) || (4 < local_138)) {
LAB_008bbc41:
      param_2[3] = 3;
      __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
      return;
    }
    iVar2 = *param_2;
    iVar3 = param_2[2];
    iVar4 = FUN_008badb0(param_1,local_138);
    local_12c = iVar4;
    if (iVar4 == 0) {
      local_140 = 0;
      local_12c = 0;
      if (0 < local_138) {
        local_130 = local_38;
        piVar6 = (int *)(*(int *)(param_1 + 0x214) + 0x60);
        do {
          iVar4 = local_130[1];
          *param_2 = *local_130;
          param_2[2] = iVar4;
          (*(code *)param_2[0xf])(param_2,local_128,0x14,&local_134);
          if ((local_134 < 1) || (0x14 < local_134)) goto LAB_008bbc41;
          iVar4 = FUN_00894f00(uVar1,4,0,local_134 * 2,0,&local_12c);
          piVar6[-1] = iVar4;
          if (local_12c != 0) {
            param_2[3] = local_12c;
            __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
            return;
          }
          iVar7 = 0;
          *piVar6 = iVar4 + local_134 * 4;
          *(char *)(piVar6 + -2) = (char)local_134;
          if (0 < local_134) {
            local_13c = local_128;
            do {
              iVar4 = local_13c[1];
              *param_2 = *local_13c + 1;
              param_2[2] = iVar4 + -1;
              uVar5 = (*(code *)param_2[9])(param_2);
              *(undefined4 *)(piVar6[-1] + iVar7 * 4) = uVar5;
              uVar5 = (*(code *)param_2[10])(param_2,0);
              local_13c = local_13c + 3;
              *(undefined4 *)(*piVar6 + iVar7 * 4) = uVar5;
              iVar7 = iVar7 + 1;
            } while (iVar7 < local_134);
          }
          local_130 = local_130 + 3;
          local_140 = local_140 + 1;
          piVar6 = piVar6 + 3;
        } while (local_140 < local_138);
      }
      *param_2 = iVar2;
      param_2[2] = iVar3;
      param_2[3] = local_12c;
      __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
      return;
    }
  }
  param_2[3] = iVar4;
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
  return;
}

