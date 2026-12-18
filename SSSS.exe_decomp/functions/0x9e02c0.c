// rea decompile_all
// name: FUN_009e02c0
// address: 0x9e02c0
// body: available
// range: 0x9e02c0-0x9e03d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e02c0(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  size_t _Size;
  void *pvVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t local_34 [6];
  void *local_1c;
  size_t local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  local_18[0] = param_2;
  local_18[2] = param_4;
  local_8 = param_6;
  iVar6 = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  iVar3 = in_ECX[1] + -1;
  local_18[1] = param_3;
  local_1c = param_1;
  local_18[3] = param_5;
  local_4 = 0;
  iVar4 = iVar3;
  if (param_1 != (void *)0x0) {
    pvVar1 = param_1;
    iVar5 = 0;
    do {
      iVar2 = FUN_009ce6a0(pvVar1);
      *(int *)((int)local_34 + iVar6) = iVar2;
      iVar4 = iVar4 + iVar2;
      iVar6 = (iVar5 + 1) * 4;
      pvVar1 = (void *)local_34[iVar5 + 7];
      iVar5 = iVar5 + 1;
    } while (pvVar1 != (void *)0x0);
  }
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4 + 1) {
    FUN_009afb80(&param_3,&PTR_vftable_01b0551c);
  }
  in_ECX[1] = iVar4 + 1;
  *(undefined1 *)(iVar4 + *in_ECX) = 0;
  if (param_1 != (void *)0x0) {
    iVar6 = 0;
    iVar4 = 0;
    do {
      _Size = *(size_t *)((int)local_34 + iVar6);
      memcpy((void *)(*in_ECX + iVar3),param_1,_Size);
      iVar6 = (iVar4 + 1) * 4;
      param_1 = (void *)local_34[iVar4 + 7];
      iVar3 = iVar3 + _Size;
      iVar4 = iVar4 + 1;
    } while (param_1 != (void *)0x0);
  }
  return;
}

