// rea decompile_all
// name: FUN_00740050
// address: 0x740050
// body: available
// range: 0x740050-0x740188 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00740050(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = FUN_00768f90();
  FUN_00745290();
  FUN_00739d40();
  FUN_00732930();
  iVar1 = param_1;
  local_18 = *(undefined4 *)(param_1 + 0x30);
  iVar2 = FUN_00739310(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  if ((iVar2 != 0) &&
     (((*(int *)(iVar1 + 0x3c) < 1 || (4 < *(int *)(iVar1 + 0x3c))) &&
      (*(int *)(local_8 + 0x10 + *(int *)(iVar1 + 0x30) * 4) == 0)))) {
    local_c = FUN_00744a10();
    if (local_c != -1) {
      iVar2 = FUN_007444f0(local_c);
      FUN_00768960(iVar2,iVar1,3);
      local_14 = FUN_00742540((int)*(short *)(iVar2 + 0x180),1);
      FUN_00743040(&param_1,&local_18,0);
      iVar2 = FUN_004183b0();
      if (iVar2 != 0) {
        FUN_004181b0("VfxCmn::GoldShineMake");
        FUN_0073ff50(local_8,FUN_0073f410);
        piVar3 = (int *)thunk_FUN_004181e0();
        piVar3[1] = 0;
        *piVar3 = local_c;
        piVar3[5] = *(int *)(iVar1 + 0x38);
        *(undefined4 *)(local_8 + 0x10 + *(int *)(iVar1 + 0x30) * 4) = 1;
        return 0xffffffff;
      }
      FUN_00744a90(&local_c);
      *(undefined4 *)(local_8 + 0x10 + *(int *)(iVar1 + 0x30) * 4) = 0;
    }
  }
  return 0xffffffff;
}

