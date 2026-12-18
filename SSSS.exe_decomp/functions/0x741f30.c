// rea decompile_all
// name: FUN_00741f30
// address: 0x741f30
// body: available
// range: 0x741f30-0x742055 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00741f30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00745290();
  local_c = FUN_00768f90();
  local_10 = FUN_00747a80();
  FUN_00732930();
  iVar3 = param_1;
  local_1c = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x34) != -1) {
    local_1c = *(int *)(param_1 + 0x34) + 2;
  }
  local_8 = FUN_00744a10();
  if (local_8 != -1) {
    iVar1 = FUN_007444f0(local_8);
    FUN_00768960(iVar1,iVar3,3);
    puVar2 = (undefined4 *)FUN_0045f140(&local_c,0x43480000);
    *(undefined4 *)(iVar1 + 0x120) = *puVar2;
    FUN_007473e0(local_1c,*(undefined4 *)(iVar1 + 0x100));
    local_18 = FUN_00742540((int)*(short *)(iVar1 + 0x180),1);
    FUN_00743040(&param_1,&local_1c,0);
    iVar3 = FUN_004183b0();
    if (iVar3 != 0) {
      FUN_004181b0("VfxCmn::MakeFrozen");
      FUN_0073ff50(local_14,FUN_007413e0);
      piVar4 = (int *)thunk_FUN_004181e0();
      piVar4[1] = 0;
      *piVar4 = local_8;
      piVar4[2] = local_1c;
      return local_8;
    }
    FUN_00744a90(&local_8);
    local_8 = -1;
  }
  return local_8;
}

