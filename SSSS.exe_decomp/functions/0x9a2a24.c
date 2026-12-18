// rea decompile_all
// name: FUN_009a2a24
// address: 0x9a2a24
// body: available
// range: 0x9a2a24-0x9a2b75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a2a24(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 in_ECX;
  int in_EDX;
  bool bVar3;
  uint local_78;
  int local_68;
  int local_64;
  undefined1 local_58 [2];
  ushort local_56;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_58 + 0x54);
  iVar1 = FUN_009a2100();
  if ((iVar1 != 0) && ((-1 < param_4 || (param_4 = FUN_009a2242(), -1 < param_4)))) {
    FUN_009a1f3d();
    bVar3 = local_4c < 0;
    for (iVar1 = FUN_009a24a6(); -2 < iVar1; iVar1 = FUN_009a24a6(in_EDX,iVar1,param_4,bVar3)) {
      if (-1 < local_64) {
        local_68 = local_64;
        while( true ) {
          FUN_009a1f9f(in_EDX,local_58,local_68);
          if (((local_78 == local_56) || (local_78 == 0xffffffff)) &&
             (iVar2 = (*(code *)*param_3)(-local_50,local_4c + -1 + -local_50,in_EDX,in_ECX,
                                          param_3[1]), 0 < iVar2)) {
            FUN_00e6e3bb(*(undefined4 *)(in_EDX + 8),iVar2,3);
            goto LAB_009a2b4d;
          }
          if (local_54 < 1) break;
          local_68 = local_68 + 1;
        }
      }
      if ((iVar1 < 1) || (param_4 == iVar1)) break;
    }
  }
LAB_009a2b4d:
  __security_check_cookie(local_8 ^ (uint)(local_58 + 0x54));
  return;
}

