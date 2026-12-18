// rea decompile_all
// name: FUN_0089ddf0
// address: 0x89ddf0
// body: available
// range: 0x89ddf0-0x89deee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0089ddf0(int param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int local_c;
  
  iVar6 = *(int *)(param_1 + 0x10);
  iVar11 = iVar6 + 0x200d;
  puVar7 = (undefined1 *)(iVar6 + 0x200e);
  puVar9 = (undefined1 *)(iVar6 + 0x200f);
  puVar12 = (undefined1 *)(iVar6 + 0x200c);
  local_c = CONCAT31(CONCAT21(CONCAT11(*puVar12,*(undefined1 *)(iVar6 + 0x200d)),*puVar7),*puVar9);
  if (local_c != 0) {
    while( true ) {
      puVar10 = puVar9 + 8;
      puVar1 = (undefined1 *)(iVar11 + 8);
      uVar8 = CONCAT31(CONCAT21(CONCAT11(puVar12[4],*(undefined1 *)(iVar11 + 4)),puVar7[4]),
                       puVar9[4]);
      puVar2 = puVar12 + 8;
      puVar3 = puVar7 + 8;
      puVar9 = puVar9 + 0xc;
      puVar7 = puVar7 + 0xc;
      puVar4 = puVar12 + 0xc;
      puVar5 = (undefined1 *)(iVar11 + 0xc);
      puVar12 = puVar12 + 0xc;
      iVar11 = iVar11 + 0xc;
      if (param_2 < uVar8) break;
      if (param_2 <= CONCAT31(CONCAT21(CONCAT11(*puVar2,*puVar1),*puVar3),*puVar10)) {
        return param_2 + (CONCAT31(CONCAT21(CONCAT11(*puVar4,*puVar5),*puVar7),*puVar9) - uVar8);
      }
      local_c = local_c + -1;
      if (local_c == 0) {
        return 0;
      }
    }
  }
  return 0;
}

