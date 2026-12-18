// rea decompile_all
// name: FUN_00d329d0
// address: 0xd329d0
// body: available
// range: 0xd329d0-0xd32b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d329d0(byte *param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint local_4;
  
  local_4 = 0;
  uVar6 = 0;
  if (param_1[2] != 0) {
    uVar6 = (uint)param_1[2];
    pbVar4 = param_1;
    do {
      if ((*(byte *)(param_2 + 4) == pbVar4[4]) && (*(byte *)((int)param_2 + 9) == pbVar4[5])) {
        uVar5 = (uint)*(byte *)((int)param_2 + 9) + (uint)*(byte *)(param_2 + 4);
        iVar3 = uVar6 * 8;
        if ((((*param_2 == *(short *)(param_1 + (uint)(pbVar4[8] >> 3) + iVar3 + 4)) &&
             (param_2[1] == *(short *)(param_1 + (uint)(pbVar4[9] >> 3) + iVar3 + 4))) &&
            ((uVar5 < 3 || (param_2[2] == *(short *)(param_1 + (uint)(pbVar4[10] >> 3) + iVar3 + 4))
             ))) && ((uVar5 < 4 ||
                     (param_2[3] == *(short *)(param_1 + (uint)(pbVar4[0xb] >> 3) + iVar3 + 4))))) {
          if (local_4 != 0) {
            uVar1 = *(undefined4 *)(param_1 + local_4 * 8 + 4);
            uVar2 = *(undefined4 *)(param_1 + local_4 * 8 + 8);
            *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 4) = uVar1;
            *(undefined4 *)(param_1 + 8) = uVar2;
          }
          return 1;
        }
      }
      uVar6 = (uint)param_1[2];
      local_4 = local_4 + 1;
      pbVar4 = pbVar4 + 8;
    } while (local_4 < uVar6);
  }
  if ((((char)param_2[4] == '\x01') || (*(char *)((int)param_2 + 9) == '\x01')) &&
     (uVar5 = 0, uVar6 != 0)) {
    pbVar4 = param_1 + 4;
    do {
      if ((((*(byte *)(param_2 + 4) == 1) && (*pbVar4 == 1)) &&
          (*(short *)(param_1 + uVar6 * 8 + (pbVar4[4] >> 3) + 4) == *param_2)) ||
         (((*(char *)((int)param_2 + 9) == '\x01' && (pbVar4[1] == 1)) &&
          (*(short *)(param_1 + uVar6 * 8 + (pbVar4[*pbVar4 + 4] >> 3) + 4) ==
           param_2[*(byte *)(param_2 + 4)])))) {
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        return 2;
      }
      uVar5 = uVar5 + 1;
      pbVar4 = pbVar4 + 8;
    } while (uVar5 < uVar6);
  }
  return 0;
}

