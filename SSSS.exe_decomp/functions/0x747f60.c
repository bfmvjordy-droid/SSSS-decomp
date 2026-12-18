// rea decompile_all
// name: FUN_00747f60
// address: 0x747f60
// body: available
// range: 0x747f60-0x7480b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00747f60(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_14;
  undefined2 local_10;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00607c90();
  FUN_00745290();
  FUN_00732930();
  local_14 = *(int *)(param_1 + 0x30);
  iVar1 = FUN_005141d0();
  if (iVar1 == 0x13) {
    FUN_00518cc0(1);
    iVar1 = FUN_0053b000();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_006dc110();
      if (*piVar2 == *(int *)(param_1 + 0x38)) {
        local_14 = 1;
      }
    }
  }
  if (*(int *)(in_ECX + 0x122c + *(int *)(param_1 + 0x30) * 4) == 0) {
    local_c = FUN_00744a10();
    if (local_c != -1) {
      iVar1 = FUN_007444f0(local_c);
      FUN_00768f90();
      FUN_00768960(iVar1,param_1,2);
      *(int *)(iVar1 + 0x130) = local_14;
      FUN_007473e0(local_14,*(undefined4 *)(iVar1 + 0x100));
      local_10 = FUN_00742540((int)*(short *)(iVar1 + 0x180),1);
      FUN_00743040(local_8,&local_14,0);
      iVar1 = FUN_004183b0();
      if (iVar1 != 0) {
        FUN_004181b0("VfxDemo::AuraMake");
        FUN_00747c70(in_ECX,FUN_007477e0);
        piVar2 = (int *)thunk_FUN_004181e0();
        piVar2[1] = 0;
        *piVar2 = local_c;
        *(undefined4 *)(in_ECX + 0x122c + local_14 * 4) = 1;
        return;
      }
      FUN_00744a90(&local_c);
      *(undefined4 *)(in_ECX + 0x122c + local_14 * 4) = 0;
    }
  }
  return;
}

