// rea decompile_all
// name: FUN_0089def0
// address: 0x89def0
// body: available
// range: 0x89def0-0x89df5c inclusive
// range: 0x89df60-0x89e028 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0089def0(int param_1,uint *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int local_14;
  int local_10;
  uint local_c;
  
  iVar11 = *(int *)(param_1 + 0x10);
  local_c = *param_2 + 1;
  local_10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar11 + 0x200c),
                                        *(undefined1 *)(iVar11 + 0x200d)),
                               *(undefined1 *)(iVar11 + 0x200e)),*(undefined1 *)(iVar11 + 0x200f));
  local_14 = 0;
  if (local_10 == 0) {
    *param_2 = 0;
    return 0;
  }
  puVar8 = (undefined1 *)(iVar11 + 0x200f);
  puVar6 = (undefined1 *)(iVar11 + 0x200e);
  iVar10 = iVar11 + 0x200d;
  iVar11 = iVar11 + 0x200c;
  while( true ) {
    puVar9 = puVar8 + 8;
    puVar1 = (undefined1 *)(iVar10 + 8);
    uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar11 + 4),*(undefined1 *)(iVar10 + 4)),
                              puVar6[4]),puVar8[4]);
    puVar2 = (undefined1 *)(iVar11 + 8);
    puVar3 = puVar6 + 8;
    puVar8 = puVar8 + 0xc;
    puVar6 = puVar6 + 0xc;
    puVar4 = (undefined1 *)(iVar11 + 0xc);
    puVar5 = (undefined1 *)(iVar10 + 0xc);
    iVar11 = iVar11 + 0xc;
    iVar10 = iVar10 + 0xc;
    if (local_c < uVar7) {
      local_c = uVar7;
    }
    if ((local_c <= CONCAT31(CONCAT21(CONCAT11(*puVar2,*puVar1),*puVar3),*puVar9)) &&
       (local_14 = (CONCAT31(CONCAT21(CONCAT11(*puVar4,*puVar5),*puVar6),*puVar8) - uVar7) + local_c
       , local_14 != 0)) break;
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      *param_2 = 0;
      return local_14;
    }
  }
  *param_2 = local_c;
  return local_14;
}

