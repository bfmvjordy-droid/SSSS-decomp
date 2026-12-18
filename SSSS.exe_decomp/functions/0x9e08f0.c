// rea decompile_all
// name: FUN_009e08f0
// address: 0x9e08f0
// body: available
// range: 0x9e08f0-0x9e0a45 inclusive
// range: 0x9e0a50-0x9e0afa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009e08f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 local_98;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  
  iVar1 = FUN_009ce6a0(param_1);
  local_90 = iVar1;
  iVar2 = FUN_009ce6a0(param_2);
  iVar6 = 0;
  local_98 = 0;
  if (iVar1 < iVar2) {
    FUN_009e0000(in_ECX);
    FUN_009e0120();
    iVar3 = FUN_009df820(param_1,0,0x7fffffff);
    if (-1 < iVar3) {
      local_98 = 1;
      do {
        FUN_009e0550(local_8c + iVar6,iVar3 - iVar6);
        FUN_009e0550(param_2,iVar2);
        iVar6 = iVar3 + iVar1;
        if (param_3 == 0) break;
        iVar3 = FUN_009df820(param_1,iVar6,0x7fffffff);
      } while (-1 < iVar3);
    }
    FUN_009e0550(local_8c + iVar6,(local_88 - iVar6) + -1);
    local_88 = 0;
    if (-1 < (int)local_84) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_8c,local_84 & 0x3fffffff);
      return unaff_EBP;
    }
  }
  else {
    iVar6 = *in_ECX;
    iVar1 = 0;
    iVar3 = 0;
    for (iVar4 = FUN_009df820(param_1,0,0x7fffffff); iVar4 != -1;
        iVar4 = FUN_009df820(param_1,iVar4 + local_90,0x7fffffff)) {
      for (; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        *(undefined1 *)(iVar1 + iVar6) = *(undefined1 *)(iVar6 + iVar3);
        iVar1 = iVar1 + 1;
      }
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          *(undefined1 *)(iVar1 + iVar6) = *(undefined1 *)(iVar5 + param_2);
          iVar5 = iVar5 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar5 < iVar2);
      }
      iVar3 = iVar3 + local_90;
      if (param_3 == 0) break;
    }
    if (iVar3 < in_ECX[1] + -1) {
      do {
        *(undefined1 *)(iVar1 + iVar6) = *(undefined1 *)(iVar6 + iVar3);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 1;
      } while (iVar3 < in_ECX[1] + -1);
    }
    *(undefined1 *)(iVar1 + iVar6) = 0;
    if ((int)(in_ECX[2] & 0x3fffffffU) < iVar1 + 1) {
      FUN_009afb80(&local_90,&PTR_vftable_01b0551c);
    }
    in_ECX[1] = iVar1 + 1;
    *(undefined1 *)(iVar1 + *in_ECX) = 0;
  }
  return local_98;
}

