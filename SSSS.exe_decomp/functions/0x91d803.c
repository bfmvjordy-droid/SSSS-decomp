// rea decompile_all
// name: FUN_0091d803
// address: 0x91d803
// body: available
// range: 0x91d803-0x91d95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0091d803(int param_1,int param_2,uint param_3,int *param_4,int *param_5,uint *param_6,
                int *param_7,int *param_8,int *param_9)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_8;
  
  if ((in_EAX < 2) || ((in_EAX * param_2 * 0x20) / (int)param_3 < 7)) {
    local_8 = 6;
  }
  else {
    local_8 = 8;
  }
  iVar1 = (int)(param_3 << 10) / param_1;
  iVar7 = (int)((iVar1 >> 0x1f & 7U) + iVar1) >> 3;
  iVar1 = FUN_00e6bbf0();
  uVar2 = FUN_00e6bbf0();
  if (local_8 == 6) {
    param_3 = uVar2;
  }
  else {
    param_3 = (int)uVar2 / 2 + (uVar2 & 1);
  }
  uVar6 = iVar1 - uVar2;
  iVar5 = (int)(((int)uVar6 >> 0x1f & 7U) + uVar6) >> 3;
  uVar3 = uVar6 & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  if (0 < (int)uVar3) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)uVar6 / iVar5;
    if (0 < (int)uVar6 % iVar5) {
      iVar4 = iVar4 + 1;
    }
  }
  *param_4 = iVar7;
  *param_5 = iVar1;
  *param_6 = param_3;
  *param_7 = uVar2 - param_3;
  *param_8 = iVar4;
  *param_9 = iVar5;
  iVar1 = iVar7 * param_1 * 8;
  return (int)(iVar1 + (iVar1 >> 0x1f & 0x3ffU)) >> 10;
}

