// rea decompile_all
// name: FUN_00d94980
// address: 0xd94980
// body: available
// range: 0xd94980-0xd94af4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d94980(int *param_1,byte param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  uint local_1c;
  int local_18;
  int local_14 [5];
  
  local_1c = local_1c & 0xffffff00;
  FUN_009dd5b0(local_1c);
  local_18 = 1 << (param_2 & 0x1f);
  _param_2 = 0;
  if ((int)(unaff_ESI[2] & 0x3fffffffU) < local_18) {
    FUN_009afb80(local_14,&PTR_vftable_01b05524);
  }
  iVar4 = param_1[1];
  local_14[0] = iVar4;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    FUN_009afb80(&local_1c,&PTR_vftable_01b05524,param_3,iVar2,4);
  }
  param_3[1] = iVar4;
  local_1c = 0;
  if (0 < iVar4) {
    do {
      uVar5 = local_1c;
      iVar2 = local_1c * 4;
      uVar3 = FUN_009dd8b0(*(uint *)(iVar2 + *param_1) & 0xfffffffe,_param_2);
      iVar4 = FUN_009dd1b0(uVar3);
      if (iVar4 == _param_2) {
        if (_param_2 == local_18) {
          iVar4 = local_18 + -1;
        }
        else {
          iVar1 = *param_1;
          if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524);
          }
          if (*unaff_ESI + unaff_ESI[1] * 4 != 0) {
            FUN_009bd060(iVar1 + iVar2);
          }
          unaff_ESI[1] = unaff_ESI[1] + 1;
          _param_2 = _param_2 + 1;
          uVar5 = local_1c;
        }
      }
      local_1c = uVar5 + 1;
      *(int *)(iVar2 + *param_3) = iVar4;
    } while ((int)local_1c < local_14[0]);
  }
  if (unaff_ESI[1] < (int)(unaff_ESI[2] & 0x3fffffffU)) {
    FUN_009afcb0(&PTR_vftable_01b05524);
  }
  FUN_009dd5f0();
  return;
}

