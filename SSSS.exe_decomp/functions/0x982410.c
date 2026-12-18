// rea decompile_all
// name: FUN_00982410
// address: 0x982410
// body: available
// range: 0x982410-0x98256c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00982410(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [18];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_50 + 0x13);
  piVar2 = &local_5c;
  if ((*(byte *)(param_1 + 0x71c) & 0xf) != 0) {
    iVar3 = *(int *)(param_1 + 0xc3c);
    local_60 = iVar3;
    if (*(int *)(param_1 + 0x5f8) == 0) {
      local_60 = iVar3 << 3;
    }
    iVar4 = iVar3;
    if (*(int *)(param_1 + 0x5f8) == 1) {
      iVar4 = iVar3 * 2;
    }
    iVar3 = iVar3 * param_3 + *(int *)(param_1 + 0xc30) + param_2;
    if ((*(uint *)(param_1 + 0x71c) & 1) != 0) {
      local_5c = param_1 + 0x780;
      piVar2 = local_50;
      local_58 = iVar3;
      local_54 = iVar4;
    }
    if ((*(uint *)(param_1 + 0x71c) & 2) != 0) {
      *piVar2 = param_1 + 0x800;
      piVar2[1] = iVar3 + 8;
      piVar2[2] = iVar4;
      piVar2 = piVar2 + 3;
    }
    if ((*(byte *)(param_1 + 0x71c) & 4) != 0) {
      *piVar2 = param_1 + 0x880;
      piVar2[1] = local_60 + iVar3;
      piVar2[2] = iVar4;
      piVar2 = piVar2 + 3;
    }
    if ((*(byte *)(param_1 + 0x71c) & 8) != 0) {
      *piVar2 = param_1 + 0x900;
      piVar2[1] = iVar3 + 8 + local_60;
      piVar2[2] = iVar4;
      piVar2 = piVar2 + 3;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x71c);
  if ((uVar1 & 0x30) != 0) {
    iVar3 = *(int *)(param_1 + 0xc40);
    iVar4 = (param_3 >> 1) * iVar3 + (param_2 >> 1);
    if ((uVar1 & 0x10) != 0) {
      *piVar2 = param_1 + 0x980;
      piVar2[1] = *(int *)(param_1 + 0xc34) + iVar4;
      piVar2[2] = iVar3;
      piVar2 = piVar2 + 3;
    }
    if ((uVar1 & 0x20) != 0) {
      *piVar2 = param_1 + 0xa00;
      piVar2[1] = *(int *)(param_1 + 0xc38) + iVar4;
      piVar2[2] = iVar3;
      piVar2 = piVar2 + 3;
    }
  }
  *piVar2 = 0;
  (**(code **)(DAT_0283e18c + (~(*(uint *)(param_1 + 0x5e8) >> 2) & 1) * 4))(&local_5c);
  __security_check_cookie(local_8 ^ (uint)(local_50 + 0x13));
  return;
}

