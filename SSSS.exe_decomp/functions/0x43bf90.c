// rea decompile_all
// name: FUN_0043bf90
// address: 0x43bf90
// body: available
// range: 0x43bf90-0x43c0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043bf90(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_60 [76];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_026b68dc;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f2701a;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_60 + 0x5c);
  ExceptionList = &local_10;
  if (param_1 == 0) {
    param_1 = *(int *)(DAT_026b68dc + 100);
  }
  local_14 = uVar2;
  FUN_0043bd50(local_60,DAT_026b68dc);
  local_8 = 0;
  if (*(int *)(iVar1 + 0x54) != 0) {
    uVar6 = 0;
    do {
      if (DAT_026b5e20 == 0) {
        puVar3 = (undefined4 *)0x0;
        puVar4 = malloc(0x30);
        if (puVar4 != (undefined4 *)0x0) {
          iVar5 = ((int)puVar4 + 0x1fU & 0xfffffff0) - (int)(puVar4 + 4);
          puVar3 = (undefined4 *)(iVar5 + 0x10 + (int)puVar4);
          *puVar4 = 0xfffffff0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = iVar5;
          puVar3[-1] = iVar5;
        }
      }
      else {
        puVar3 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0,uVar2);
      }
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &PTR_FUN_01a7eff4;
        puVar3[1] = FUN_0043bf60;
      }
      FUN_004a73b0(puVar3,param_1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar1 + 0x54));
  }
  *(undefined4 *)(iVar1 + 0x94) = 0;
  (**(code **)(**(int **)(iVar1 + 0x18) + 4))(local_60);
  local_8 = 0xffffffff;
  FUN_004a7290(local_60);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_60 + 0x5c));
  return;
}

