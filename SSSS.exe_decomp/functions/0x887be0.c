// rea decompile_all
// name: FUN_00887be0
// address: 0x887be0
// body: available
// range: 0x887be0-0x887d5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00887be0(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  void *_Src;
  int *piVar2;
  uint uVar3;
  int local_44;
  int local_40;
  int *local_3c;
  void *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28 [3];
  int local_1c;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 9);
  local_38 = param_1;
  iVar1 = (**(code **)(*in_ECX + 0x10))(param_1,param_2,param_3,param_4);
  if (-1 < iVar1) {
    local_3c = *(int **)in_ECX[0x18];
    (**(code **)(*local_3c + 0x44))(local_3c,param_2,local_28);
    if (local_1c == 0) {
      if (param_2 != 0) {
        __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
        return;
      }
      if (in_ECX[4] == 0) {
        local_30 = (int *)0x0;
      }
      else {
        local_30 = *(int **)(in_ECX[4] + 8);
      }
      piVar2 = local_30;
      (**(code **)(*local_30 + 0x5c))(local_30,local_10,local_c,1,0x200,local_28[0],2,&local_2c,0);
      iVar1 = (**(code **)(*local_2c + 0x4c))(local_2c,0,&local_44,0,0);
      if (-1 < iVar1) {
        local_34 = FUN_0081ef40(local_28[0]);
        iVar1 = local_34 * local_10;
        uVar3 = 0;
        if (local_c != 0) {
          _Src = local_38;
          do {
            memcpy((void *)(local_44 * uVar3 + local_40),_Src,local_34 * local_10);
            uVar3 = uVar3 + 1;
            _Src = (void *)((int)_Src + iVar1);
          } while (uVar3 < local_c);
          piVar2 = local_30;
        }
        (**(code **)(*local_2c + 0x50))(local_2c,0);
        (**(code **)(*piVar2 + 0x7c))(piVar2,local_2c,local_3c);
      }
      (**(code **)(*local_2c + 8))(local_2c);
      __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
      return;
    }
    (**(code **)(**(int **)(in_ECX[0x17] + param_2 * 4) + 0x18))(param_1,param_2,param_3,param_4);
  }
  __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return;
}

