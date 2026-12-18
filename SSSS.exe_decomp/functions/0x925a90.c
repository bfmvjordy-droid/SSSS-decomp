// rea decompile_all
// name: FUN_00925a90
// address: 0x925a90
// body: available
// range: 0x925a90-0x925ac4 inclusive
// range: 0x925ad0-0x925b76 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00925a90(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int local_14;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  local_14 = 0;
  if (0 < iVar2) {
    iVar9 = *(int *)(param_1 + 0x94) * 0x100 - *(int *)(param_1 + 0x98);
    do {
      iVar3 = *(int *)(param_1 + 0x54 + local_14 * 4);
      iVar4 = *(int *)(iVar3 + 0x510);
      pbVar1 = (byte *)(iVar3 + 0x480);
      iVar6 = 0;
      if (iVar4 < 1) {
LAB_00925b48:
        memset(pbVar1 + iVar6,0,0x80 - iVar6);
      }
      else {
        pbVar8 = pbVar1;
        local_8 = iVar4;
        do {
          bVar5 = (pbVar8 + (iVar9 - (int)pbVar1))[(iVar3 + 0x400) - iVar9];
          if (bVar5 == 0) {
            *pbVar8 = bVar5;
          }
          else {
            iVar6 = ((int)(pbVar8 + (iVar9 - (int)pbVar1)) >> 8) - ((int)((uint)bVar5 * 5) >> 1);
            iVar7 = iVar6 + 1;
            if (iVar7 < 0) {
              bVar5 = 0xf;
            }
            else if (iVar7 < 0x39) {
              bVar5 = (&DAT_01857e85)[iVar6];
            }
            else {
              bVar5 = 1;
            }
            *pbVar8 = bVar5;
          }
          pbVar8 = pbVar8 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        if (iVar4 < 0x80) {
          iVar6 = iVar4;
          goto LAB_00925b48;
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < iVar2);
  }
  return 0;
}

