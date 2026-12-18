// rea decompile_all
// name: FUN_0090b68c
// address: 0x90b68c
// body: available
// range: 0x90b68c-0x90b73d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0090b68c(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 *param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_8;
  
  uVar1 = (param_6 >> 1) / param_4;
  local_8 = param_1;
  if ((int)param_4 <= (int)param_1) {
    local_8 = param_4;
  }
  param_1 = param_3;
  if ((int)uVar1 <= (int)param_3) {
    param_1 = uVar1;
  }
  param_6 = 0;
  if (0 < (int)param_1) {
    do {
      iVar4 = 0;
      if (0 < (int)local_8) {
        do {
          iVar2 = FUN_00e6bbf0();
          if (0x7fff < iVar2) {
            iVar2 = 0x7fff;
          }
          if (iVar2 < -0x8000) {
            iVar2 = -0x8000;
          }
          *(short *)param_5 = (short)iVar2;
          param_5 = (undefined4 *)((int)param_5 + 2);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)local_8);
      }
      if (iVar4 < (int)param_4) {
        uVar3 = param_4 - iVar4;
        puVar5 = param_5;
        for (uVar1 = uVar3 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (uVar1 = (uint)((uVar3 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined2 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 2);
        }
        param_5 = (undefined4 *)((int)param_5 + uVar3 * 2);
      }
      param_6 = param_6 + 1;
    } while ((int)param_6 < (int)param_1);
  }
  return param_1;
}

