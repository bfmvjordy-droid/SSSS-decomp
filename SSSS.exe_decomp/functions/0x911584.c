// rea decompile_all
// name: FUN_00911584
// address: 0x911584
// body: available
// range: 0x911584-0x911686 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00911584(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  uVar3 = param_2 + 0xfU & 0xfffffff0;
  FUN_0091f259(uVar3,0x48);
  *(undefined4 *)(uVar3 + 0x10) = *param_1;
  *(undefined4 *)(uVar3 + 0x14) = param_1[1];
  uVar1 = FUN_0090ffb1(uVar3 + 0x48);
  *(undefined4 *)(uVar3 + 8) = uVar1;
  iVar4 = uVar3 + 0x2a4;
  FUN_0091f259(&local_24,0x1c);
  local_24 = *param_1;
  local_20 = param_1[1];
  iVar2 = FUN_0091a4fd(local_24);
  if (0 < iVar2) {
    uVar1 = FUN_0091ab2c(*param_1,iVar4,iVar2);
    iVar4 = iVar4 + iVar2;
    *(undefined4 *)(uVar3 + 0x34) = uVar1;
  }
  iVar2 = FUN_0091a21d(&local_24);
  if (0 < iVar2) {
    uVar1 = FUN_0091a221(&local_24,iVar4,iVar2);
    *(uint *)(uVar3 + 0x20) = *(uint *)(uVar3 + 0x20) & 0xfffffbff;
    *(undefined4 *)(uVar3 + 0x38) = uVar1;
    iVar4 = iVar4 + iVar2;
  }
  iVar2 = FUN_00917582(&local_24);
  if (0 < iVar2) {
    uVar1 = FUN_00917588(&local_24,iVar4,iVar2);
    *(undefined4 *)(uVar3 + 0x3c) = uVar1;
    iVar4 = iVar4 + iVar2;
  }
  iVar2 = FUN_009177bb(&local_24);
  if (0 < iVar2) {
    uVar1 = FUN_009179b6(&local_24,iVar4,iVar2);
    *(undefined4 *)(uVar3 + 0x40) = uVar1;
  }
  *(undefined4 *)(uVar3 + 0x24) = 0;
  *(undefined4 *)(uVar3 + 0x28) = 0;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

