// rea decompile_all
// name: FUN_009fc260
// address: 0x9fc260
// body: available
// range: 0x9fc260-0x9fc511 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fc260(void)

{
  uint uVar1;
  uint *puVar2;
  int in_ECX;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_b4;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_84 [2];
  int local_7c;
  int local_74;
  longlong local_70;
  double local_68;
  undefined8 local_60;
  undefined8 local_58;
  double local_50;
  undefined1 local_40 [60];
  
  FUN_009f5650();
  local_98 = *(uint *)(in_ECX + 0x18) >> 0xb | *(uint *)(in_ECX + 0x1c) << 0x15;
  local_94 = *(int *)(in_ECX + 0x10) << 0x15 | *(uint *)(in_ECX + 0x1c) >> 0xb;
  local_a0 = 0;
  local_9c = *(uint *)(in_ECX + 0x18) << 0x15;
  FUN_009fb5f0(&local_a0);
  FUN_009f5390(&local_b4);
  FUN_009f5a20(local_40,&local_b4);
  local_a0 = ~local_b0 + 1;
  local_9c = ~uStack_ac + (uint)(0xfffffffe < ~local_b0);
  uVar1 = (uint)(local_a0 == 0 && local_9c == 0);
  local_84[0] = (int)local_a4 >> 0x1f & 0xf;
  local_94 = ~local_a4 + (uint)CARRY4(~local_a8,uVar1);
  local_98 = ~local_a8 + uVar1;
  if (local_84[0] != 0xf) {
    local_94 = local_a4;
    local_98 = local_a8;
    local_a0 = local_b0;
    local_9c = uStack_ac;
  }
  FUN_009f8750(&local_b0);
  if ((int)uStack_ac <= (int)local_b0) {
    local_b0 = uStack_ac;
  }
  uVar1 = local_b0;
  if ((int)local_a8 <= (int)local_b0) {
    uVar1 = local_a8;
  }
  local_b4 = FUN_009f5060();
  local_b4 = local_b4 + -0x36;
  if ((int)(uVar1 - 0xf) < local_b4) {
    local_b4 = uVar1 - 0xf;
  }
  uVar3 = __allshl();
  local_7c = (int)((ulonglong)uVar3 >> 0x20);
  uVar4 = __allshl();
  local_74 = (int)((ulonglong)uVar4 >> 0x20);
  local_70 = __allshl();
  FUN_009f9820(&local_a0,local_b4);
  local_50 = (double)(local_70 << 4);
  local_60 = (double)CONCAT44(local_7c << 4 | (uint)uVar3 >> 0x1c,(uint)uVar3 << 4);
  local_a4 = local_94 << 4 | local_98 >> 0x1c;
  local_58 = (double)CONCAT44(local_74 << 4 | (uint)uVar4 >> 0x1c,(uint)uVar4 << 4);
  local_b0 = (local_a0 & 0xfffffff) >> 0x15 | (local_9c << 4 | local_a0 >> 0x1c) << 7;
  uStack_ac = (local_98 << 4 | local_9c >> 0x1c) << 7 | (local_9c & 0xfffffff) >> 0x15;
  local_60 = (double)(longlong)local_60 * 1.1102230246251565e-16;
  local_58 = (double)(longlong)local_58 * 1.1102230246251565e-16;
  local_50 = (double)(longlong)local_50 * 1.1102230246251565e-16;
  local_68 = (double)CONCAT44(uStack_ac,local_b0) * 3.725290298461914e-09;
  if ((local_84[0] & 8) != 0) {
    local_68 = -local_68;
  }
  puVar2 = (uint *)FUN_009f5410(local_84);
  uVar1 = *puVar2;
  if ((uVar1 & 1) != 0) {
    local_60 = -local_60;
  }
  if ((uVar1 & 2) != 0) {
    local_58 = -local_58;
  }
  if ((uVar1 & 4) != 0) {
    local_50 = -local_50;
  }
  *(double *)(in_ECX + 0x20) = local_60;
  *(double *)(in_ECX + 0x28) = local_58;
  *(double *)(in_ECX + 0x30) = local_50;
  *(double *)(in_ECX + 0x38) = local_68;
  return;
}

