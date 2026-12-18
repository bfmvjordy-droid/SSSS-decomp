// rea decompile_all
// name: FUN_008bb740
// address: 0x8bb740
// body: available
// range: 0x8bb740-0x8bb878 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bb740(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *_Dst;
  int *piVar3;
  size_t _Size;
  int local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38 [12];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_38 + 0xd);
  local_40 = param_2;
  local_3c = 0;
  (**(code **)(param_2 + 0x3c))(param_2,local_38,4,&local_44);
  if (local_44 < 0) {
    iVar2 = 0xa2;
  }
  else {
    if ((local_44 == 0) || (4 < local_44)) {
LAB_008bb849:
      *(undefined4 *)(param_2 + 0xc) = 3;
      __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
      return;
    }
    iVar2 = FUN_008badb0(param_1,local_44);
    local_3c = iVar2;
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(param_1 + 100);
      local_4c = 0;
      if (0 < local_44) {
        local_48 = (undefined4 *)(*(int *)(param_1 + 0x214) + 8);
        piVar3 = local_38;
        local_3c = 0;
        while( true ) {
          if (*(char *)*piVar3 == '/') {
            *piVar3 = (int)((char *)*piVar3 + 1);
          }
          _Size = piVar3[1] - *piVar3;
          if (_Size == 0) break;
          _Dst = (void *)FUN_00893520(uVar1,_Size + 1,&local_3c);
          *local_48 = _Dst;
          if (local_3c != 0) {
            *(int *)(local_40 + 0xc) = local_3c;
            __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
            return;
          }
          memcpy(_Dst,(void *)*piVar3,_Size);
          local_48 = local_48 + 1;
          local_4c = local_4c + 1;
          *(undefined1 *)((int)_Dst + _Size) = 0;
          piVar3 = piVar3 + 3;
          if (local_44 <= local_4c) {
            *(int *)(local_40 + 0xc) = local_3c;
            __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
            return;
          }
          param_2 = local_40;
        }
        goto LAB_008bb849;
      }
    }
  }
  *(int *)(param_2 + 0xc) = iVar2;
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
  return;
}

