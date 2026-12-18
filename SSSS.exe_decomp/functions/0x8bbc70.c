// rea decompile_all
// name: FUN_008bbc70
// address: 0x8bbc70
// body: available
// range: 0x8bbc70-0x8bbdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bbc70(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *local_d4;
  int local_cc;
  undefined4 local_c8 [48];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_c8 + 0x31);
  local_d4 = *(int **)(param_1 + 0x214);
  (*(code *)param_2[0xf])(param_2,local_c8,0x10,&local_cc);
  if (local_cc < 0) {
    param_2[3] = 0xa2;
    __security_check_cookie(local_8 ^ (uint)(local_c8 + 0x31));
    return;
  }
  if ((local_cc != 0) && (local_cc < 0x11)) {
    if ((local_d4 == (int *)0x0) || (*local_d4 == 0)) {
      iVar3 = FUN_008badb0(param_1,0);
      if (iVar3 == 0) {
        local_d4 = *(int **)(param_1 + 0x214);
        goto LAB_008bbd33;
      }
      goto LAB_008bbcf8;
    }
    if (*local_d4 == local_cc) {
LAB_008bbd33:
      uVar1 = *param_2;
      uVar2 = param_2[2];
      iVar3 = 0;
      if (0 < local_cc) {
        puVar5 = local_c8;
        do {
          uVar4 = puVar5[1];
          *param_2 = *puVar5;
          param_2[2] = uVar4;
          uVar4 = (*(code *)param_2[10])(param_2,0);
          *(undefined4 *)(local_d4[0x22] + iVar3 * 4) = uVar4;
          *(undefined4 *)(local_d4[0x23] + iVar3 * 4) = uVar4;
          iVar3 = iVar3 + 1;
          puVar5 = puVar5 + 3;
        } while (iVar3 < local_cc);
      }
      param_2[3] = 0;
      *param_2 = uVar1;
      param_2[2] = uVar2;
      __security_check_cookie(local_8 ^ (uint)(local_c8 + 0x31));
      return;
    }
  }
  iVar3 = 3;
LAB_008bbcf8:
  param_2[3] = iVar3;
  __security_check_cookie(local_8 ^ (uint)(local_c8 + 0x31));
  return;
}

