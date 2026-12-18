// rea decompile_all
// name: FUN_00480810
// address: 0x480810
// body: available
// range: 0x480810-0x4808eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00480810(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStack_44 [2];
  undefined1 auStack_42 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)auStack_44;
  uVar1 = *(uint *)(in_ECX + 0x1c);
  iVar4 = param_1 + 0x10;
  if (uVar1 < 4) {
    iVar2 = (uVar1 + 0x28) * 0x10;
    local_40 = *(undefined4 *)(iVar2 + iVar4);
    local_3c = *(undefined4 *)(iVar2 + 4 + iVar4);
    local_38 = *(undefined4 *)(iVar2 + iVar4 + 8);
    local_34 = *(undefined4 *)(iVar2 + iVar4 + 0xc);
  }
  else {
    FUN_004134b0(0x3f800000,0,0,0x3f800000);
  }
  (*(code *)(&PTR_FUN_01a80298)[uVar1])(&local_24,&local_40,in_ECX + 0xc);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6c0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = &LAB_00420001;
  puVar3[4] = uStack_2c;
  puVar3[5] = uStack_28;
  puVar3[6] = local_24;
  puVar3[7] = uStack_20;
  __security_check_cookie(uStack_1c ^ (uint)(auStack_44 + -8));
  return;
}

