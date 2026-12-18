// rea decompile_all
// name: FUN_008871f0
// address: 0x8871f0
// body: available
// range: 0x8871f0-0x8872ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008871f0(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint local_28 [2];
  undefined4 local_20;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 9);
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x28))(param_1);
    if (iVar2 == 3) {
      if (*(int *)in_ECX[0x18] != 0) {
        piVar1 = *(int **)in_ECX[0x18];
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)in_ECX[0x18] = 0;
      }
      in_ECX[3] = 0;
      (**(code **)(*param_1 + 0x44))(param_1,0,local_28);
      iVar2 = (**(code **)(*param_1 + 0x34))(param_1);
      iVar3 = FUN_00885c90(local_20);
      in_ECX[9] = 3;
      if (param_2 != '\0') {
        local_28[0] = local_28[0] | 0x80000000;
      }
      FUN_00885de0(local_28);
      in_ECX[6] = iVar3;
      in_ECX[0x16] = iVar2;
      FUN_0088ecd0();
      *(int **)in_ECX[0x18] = param_1;
      (**(code **)(**(int **)in_ECX[0x18] + 4))(*(int **)in_ECX[0x18]);
      iVar2 = (**(code **)(*in_ECX + 0x1c))();
      if (iVar2 < 0) {
        (**(code **)(*in_ECX + 0x20))();
        __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
        return;
      }
      (**(code **)(*in_ECX + 0x34))(0);
      __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
      return;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return;
}

