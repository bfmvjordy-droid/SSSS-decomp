// rea decompile_all
// name: FUN_00a1f2a0
// address: 0xa1f2a0
// body: available
// range: 0xa1f2a0-0xa1f3e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a1f2a0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [76];
  
  iVar3 = FUN_00a1ec70();
  local_60 = 0;
  local_5c = 0;
  local_58 = -0x80000000;
  local_54 = 0;
  FUN_00a20620(0,*(undefined4 *)(iVar3 + 0x24),0);
  FUN_00a1f120(&local_60);
  FUN_00a00300(iVar3);
  if (*(short *)(iVar3 + 6) != 0) {
    do {
      uVar2 = *(uint *)(iVar3 + 4);
      LOCK();
      uVar4 = *(uint *)(iVar3 + 4);
      if (uVar2 == uVar4) {
        *(uint *)(iVar3 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar4 = uVar2;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  FUN_00a1ebf0(local_50,0);
  local_6c = 0;
  local_68 = 0;
  local_64 = -0x80000000;
  iVar5 = local_5c;
  while (iVar5 != 0) {
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    *(uint *)(local_60 + iVar5 * 4) = ~*(uint *)(local_60 + -4 + iVar1);
  }
  FUN_00a04ee0(&local_60,&local_6c);
  FUN_00a1ebf0(iVar3,local_6c);
  FUN_00536040();
  local_68 = 0;
  if (-1 < local_64) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 4);
  }
  local_6c = 0;
  local_64 = 0x80000000;
  FUN_00a04a40();
  local_5c = 0;
  if (-1 < local_58) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_60,local_58 * 4);
  }
  return;
}

