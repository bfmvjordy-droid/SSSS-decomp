// rea decompile_all
// name: FUN_00998db1
// address: 0x998db1
// body: available
// range: 0x998db1-0x998e8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00998db1(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  iVar4 = DAT_0229fa34;
  puVar3 = DAT_0229f614;
  if (DAT_0229f614 == (uint *)0x0) {
    return 0;
  }
  if (DAT_0229f5e4 <= DAT_0229fa34) {
    FUN_0091ebbb(0,"E2009042400:BinderIdList overflow.");
    return 0;
  }
  local_8 = 0;
  while( true ) {
    uVar2 = DAT_01b046b0;
    iVar5 = FUN_009973c1(DAT_01b046b0);
    if (iVar5 == 0) break;
    FUN_0099733a();
    bVar1 = 1000 < local_8;
    local_8 = local_8 + 1;
    if (bVar1) {
      return 0;
    }
  }
  if (iVar4 == 0) {
    puVar7 = puVar3;
  }
  else {
    puVar7 = puVar3 + iVar4 * 2;
    if (uVar2 <= puVar7[-2]) {
      if (uVar2 < *puVar3) {
        local_c = 0;
      }
      else {
        iVar5 = iVar4 + -1;
        local_8 = 0;
        local_c = 0;
        if (-1 < iVar5) {
          do {
            iVar6 = (local_8 + iVar5) / 2;
            if (puVar3[iVar6 * 2] < uVar2) {
              if (uVar2 < puVar3[iVar6 * 2 + 2]) {
                local_c = iVar6 + 1;
                break;
              }
              local_8 = iVar6 + 1;
            }
            else {
              iVar5 = iVar6 + -1;
            }
          } while (local_8 <= iVar5);
        }
      }
      puVar7 = (uint *)FUN_00997355(local_c);
    }
  }
  *(uint *)(param_1 + 0x14) = uVar2;
  *puVar7 = uVar2;
  puVar7[1] = param_1;
  uVar8 = FUN_0099733a();
  DAT_0229fa34 = iVar4 + 1;
  return uVar8;
}

