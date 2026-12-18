// rea decompile_all
// name: FUN_0076df40
// address: 0x76df40
// body: available
// range: 0x76df40-0x76e0d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076df40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 local_18;
  undefined2 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = FUN_00768f90();
  FUN_00745290();
  FUN_00732930();
  iVar1 = param_1;
  local_18 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x84) = 1;
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x68) == 0) {
    if (*(int *)(in_ECX + 0x7c) == *(int *)(param_1 + 0x38)) {
      return;
    }
    if (*(int *)(in_ECX + 0x68 + *(int *)(in_ECX + 0x78) * 4) != 0) {
      *(undefined4 *)(in_ECX + 0x68 + *(int *)(in_ECX + 0x78) * 4) = 2;
      FUN_0073cae0();
      FUN_0073c370(0,*(int *)(in_ECX + 0x78) + 900,0,0);
      *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
      if (3 < *(int *)(in_ECX + 0x78)) {
        *(undefined4 *)(in_ECX + 0x78) = 0;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar1 + 0x38);
  FUN_00739d40();
  if ((*(int *)(iVar1 + 0x38) != 1) &&
     (iVar2 = FUN_00739310(*(int *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c)), iVar2 == 0)) {
    return;
  }
  local_8 = FUN_00744a10();
  if (local_8 != -1) {
    local_10 = FUN_007444f0(local_8);
    FUN_00768960(local_10,iVar1,6);
    local_14 = FUN_00742540((int)*(short *)(local_10 + 0x180),1);
    FUN_00743040(&param_1,&local_18,0);
    iVar2 = FUN_004183b0();
    if (iVar2 == 0) {
      FUN_00744a90(&local_8);
      *(undefined4 *)(in_ECX + 0x68 + *(int *)(in_ECX + 0x78) * 4) = 0;
    }
    else {
      FUN_004181b0("VfxUI::GoldShineMake");
      FUN_0076de10(in_ECX,FUN_0076c470);
      piVar3 = (int *)thunk_FUN_004181e0();
      piVar3[1] = 0;
      *piVar3 = local_8;
      piVar3[5] = *(int *)(in_ECX + 0x78);
      piVar3[7] = *(int *)(iVar1 + 0x68);
      *(undefined4 *)(in_ECX + 0x68 + *(int *)(in_ECX + 0x78) * 4) = 1;
      if ((*(int *)(iVar1 + 0x68) != 0) &&
         (*(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1, 3 < *(int *)(in_ECX + 0x78))) {
        *(undefined4 *)(in_ECX + 0x78) = 0;
        return;
      }
    }
  }
  return;
}

