// rea decompile_all
// name: FUN_00a09e90
// address: 0xa09e90
// body: available
// range: 0xa09e90-0xa09f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a09e90(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [76];
  
  FUN_00a00300(*(undefined4 *)(in_ECX + 0xc));
  local_5c = 0;
  local_58 = 0;
  local_54 = -0x80000000;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &local_5c;
  }
  FUN_00a04dd0(param_1);
  iVar2 = *(int *)(in_ECX + 0xc);
  if (*(short *)(iVar2 + 6) != 0) {
    puVar1 = (uint *)(iVar2 + 4);
    do {
      uVar3 = *puVar1;
      LOCK();
      if (uVar3 == *puVar1) {
        *puVar1 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
        uVar4 = uVar3;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar3);
  }
  FUN_0060bc10();
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00536040();
  }
  *(undefined1 **)(in_ECX + 0xc) = local_50;
  FUN_00a08840(iVar2,*param_1);
  FUN_00536040();
  local_58 = 0;
  if (-1 < local_54) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_5c,local_54 * 4);
  }
  local_5c = 0;
  local_54 = 0x80000000;
  FUN_00a04a40();
  return;
}

