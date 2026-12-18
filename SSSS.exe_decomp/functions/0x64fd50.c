// rea decompile_all
// name: FUN_0064fd50
// address: 0x64fd50
// body: available
// range: 0x64fd50-0x64fdf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064fd50(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int local_c;
  uint *local_8;
  
  puVar1 = param_1;
  iVar6 = 0;
  puVar2 = param_1;
  do {
    iVar4 = 0;
    puVar3 = puVar2;
    iVar8 = 0x20;
    do {
      iVar5 = iVar8;
      bVar9 = iVar4 == 0;
      puVar2 = puVar3 + 1;
      iVar4 = iVar4 + iVar6;
      iVar8 = iVar5 + -1;
      *puVar3 = (uint)bVar9;
      puVar3 = puVar2;
    } while (iVar8 != 0);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  local_8 = *(uint **)(in_ECX + 0x2c);
  if (local_8 != (uint *)0x0) {
    iVar5 = iVar5 + 0x1f;
    uVar7 = 1;
    local_c = 1;
    do {
      param_1 = param_1 + 0x21;
      puVar2 = param_1;
      for (iVar6 = local_c; iVar6 < 0x20; iVar6 = iVar6 + 1) {
        if ((*local_8 & uVar7) != 0) {
          puVar1[iVar5 + iVar6] = 1;
          *puVar2 = 1;
        }
        uVar7 = uVar7 * 2;
        if (uVar7 == 0) {
          local_8 = local_8 + 1;
          uVar7 = 1;
        }
        puVar2 = puVar2 + 0x20;
      }
      local_c = local_c + 1;
      iVar5 = iVar5 + 0x20;
    } while (iVar5 < 0x400);
  }
  return;
}

