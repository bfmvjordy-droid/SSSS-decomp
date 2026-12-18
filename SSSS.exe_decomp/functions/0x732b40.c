// rea decompile_all
// name: FUN_00732b40
// address: 0x732b40
// body: available
// range: 0x732b40-0x732b85 inclusive
// range: 0x732b90-0x732c22 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00732b40(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_8;
  
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  iVar3 = FUN_007444f0(*puVar2);
  iVar4 = FUN_00739d40();
  iVar1 = *(int *)(iVar3 + 0x130);
  iVar6 = 0;
  local_8 = 0;
  do {
    uVar5 = FUN_00742b00(*(undefined4 *)((&PTR_DAT_01afcf5c)[puVar2[7]] + iVar6));
    uVar5 = FUN_00425180(uVar5);
    FUN_004cfb30(puVar2[7] * 0x9d0 + *(int *)(iVar1 * 0xd0 + iVar4 + 0x104) + 0x50 + local_8,uVar5);
    local_8 = local_8 + 0x1f0;
    iVar6 = iVar6 + 0x14;
  } while (iVar6 < 100);
  *(int *)(iVar3 + 0x144) = *(int *)(iVar3 + 0x144) + -0x14;
  if (*(int *)(iVar3 + 0x144) < 1) {
    *(undefined4 *)(iVar4 + (puVar2[7] + 6 + puVar2[2] * 2) * 4) = 0;
    *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 4;
    FUN_00418190();
  }
  return;
}

