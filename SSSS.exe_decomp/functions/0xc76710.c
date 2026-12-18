// rea decompile_all
// name: FUN_00c76710
// address: 0xc76710
// body: available
// range: 0xc76710-0xc767dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c76710(uint param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined2 local_1c [2];
  int local_18;
  int local_14;
  int local_10;
  int *local_4;
  
  bVar1 = *(byte *)(*(int *)(in_ECX + 0x20) + (param_1 & 0xffff));
  iVar4 = *(int *)(in_ECX + 0x5c);
  iVar2 = *(int *)(in_ECX + 0x58);
  if (bVar1 == 0xff) {
    local_18 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x3c);
    local_18 = (uint)*(ushort *)(iVar3 + 6) * 0x20 + 0x30 +
               (uint)*(byte *)(iVar3 + 10) * (int)(short)(ushort)bVar1 + iVar3;
  }
  local_1c[0] = (undefined2)param_1;
  local_4 = param_2;
  local_14 = iVar2;
  local_10 = iVar4;
  FUN_00c75450(*(undefined4 *)(in_ECX + 0xc),local_1c);
  if (*(short *)(iVar2 + 0x204) != 0) {
    FUN_00c781e0(iVar2,local_1c);
  }
  if (*(short *)(iVar4 + 0x204) != 0) {
    FUN_00c781e0(iVar4,local_1c);
  }
  iVar4 = FUN_00c765e0(param_2,param_1);
  if (iVar4 == 0) {
    (**(code **)(*param_2 + 0x14))(in_ECX + 0x44);
  }
  return;
}

