// rea decompile_all
// name: FUN_00ade4a0
// address: 0xade4a0
// body: available
// range: 0xade4a0-0xade59a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ade4a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  
  iVar5 = param_2;
  if (param_2 != 0) {
    FUN_00ae3f90();
  }
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  iVar6 = param_1;
  if ((param_1 != 0) && (iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x34))();
    (**(code **)(*piVar2 + 0x14))(iVar6);
    uVar3 = (**(code **)(*piVar2 + 0x14))(iVar1);
    pcVar4 = (char *)FUN_009bd570(&param_1,uVar3);
    if (*pcVar4 == '\0') {
      return 0;
    }
    iVar5 = param_2;
  }
  (**(code **)(*in_ECX + 0x20))();
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*in_ECX + 0x2c))();
    if (iVar5 != 0) {
      uVar3 = FUN_00e39fe0(iVar5);
      iVar6 = FUN_009ce570(uVar3);
      if (iVar6 == 0) {
        iVar5 = (**(code **)(*DAT_024804b0 + 0x14))();
      }
      else {
        iVar5 = thunk_FUN_00ad1bf0(iVar5);
      }
      if (iVar5 != 0) {
        FUN_00addfc0(iVar5);
      }
    }
    uVar3 = (**(code **)(*in_ECX + 0x34))();
    FUN_00e53a80(uVar3);
    iVar5 = param_2;
  }
  else {
    piVar2 = (int *)FUN_00adbdb0(&param_2,iVar5);
    if (*piVar2 == 1) {
      return 0;
    }
  }
  uVar3 = (**(code **)(*(int *)in_ECX[6] + 0x1c))(iVar1,iVar5);
  return uVar3;
}

