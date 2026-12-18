// rea decompile_all
// name: FUN_007d75e0
// address: 0x7d75e0
// body: available
// range: 0x7d75e0-0x7d7a6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007d75e0(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int local_8;
  
  local_8 = 0;
  puVar4 = param_1;
  do {
    uVar1 = 0x48;
    puVar3 = (uint *)((param_2 - (int)param_1) + (int)puVar4);
    puVar5 = puVar4;
    do {
      if (*puVar5 != *puVar3) {
        iVar2 = (*puVar5 & 0xff) - (uint)(byte)*puVar3;
        if (((iVar2 == 0) &&
            (iVar2 = (uint)*(byte *)((int)puVar5 + 1) - (uint)*(byte *)((int)puVar3 + 1), iVar2 == 0
            )) && (iVar2 = (uint)*(byte *)((int)puVar5 + 2) - (uint)*(byte *)((int)puVar3 + 2),
                  iVar2 == 0)) {
          iVar2 = (uint)*(byte *)((int)puVar5 + 3) - (uint)*(byte *)((int)puVar3 + 3);
        }
        if ((iVar2 >> 0x1f | 1U) != 0) {
          return 0;
        }
        break;
      }
      uVar1 = uVar1 - 4;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (3 < uVar1);
    local_8 = local_8 + 1;
    puVar4 = puVar4 + 0x12;
  } while (local_8 < 2);
  iVar2 = (uint)(byte)param_1[0x24] - (uint)*(byte *)(param_2 + 0x90);
  if ((((((iVar2 == 0) || ((iVar2 >> 0x1f | 1U) == 0)) &&
        ((iVar2 = (uint)*(byte *)((int)param_1 + 0x91) - (uint)*(byte *)(param_2 + 0x91), iVar2 == 0
         || ((iVar2 >> 0x1f | 1U) == 0)))) &&
       ((iVar2 = (uint)*(byte *)((int)param_1 + 0x92) - (uint)*(byte *)(param_2 + 0x92), iVar2 == 0
        || ((iVar2 >> 0x1f | 1U) == 0)))) &&
      (((iVar2 = (uint)*(byte *)((int)param_1 + 0x93) - (uint)*(byte *)(param_2 + 0x93), iVar2 == 0
        || ((iVar2 >> 0x1f | 1U) == 0)) &&
       (((iVar2 = (uint)(byte)param_1[0x25] - (uint)*(byte *)(param_2 + 0x94), iVar2 == 0 ||
         ((iVar2 >> 0x1f | 1U) == 0)) &&
        ((iVar2 = (uint)*(byte *)((int)param_1 + 0x95) - (uint)*(byte *)(param_2 + 0x95), iVar2 == 0
         || ((iVar2 >> 0x1f | 1U) == 0)))))))) &&
     ((((iVar2 = (uint)*(byte *)((int)param_1 + 0x96) - (uint)*(byte *)(param_2 + 0x96), iVar2 == 0
        || ((iVar2 >> 0x1f | 1U) == 0)) &&
       ((iVar2 = (uint)*(byte *)((int)param_1 + 0x97) - (uint)*(byte *)(param_2 + 0x97), iVar2 == 0
        || ((iVar2 >> 0x1f | 1U) == 0)))) &&
      ((((param_1[0x26] == *(uint *)(param_2 + 0x98) ||
         ((((iVar2 = (param_1[0x26] & 0xff) - (uint)*(byte *)(param_2 + 0x98), iVar2 == 0 &&
            (iVar2 = (uint)*(byte *)((int)param_1 + 0x99) - (uint)*(byte *)(param_2 + 0x99),
            iVar2 == 0)) &&
           (iVar2 = (uint)*(byte *)((int)param_1 + 0x9a) - (uint)*(byte *)(param_2 + 0x9a),
           iVar2 == 0)) &&
          (iVar2 = (uint)*(byte *)((int)param_1 + 0x9b) - (uint)*(byte *)(param_2 + 0x9b),
          iVar2 == 0)))) || ((iVar2 >> 0x1f | 1U) == 0)) &&
       (((iVar2 = (uint)(byte)param_1[0x27] - (uint)*(byte *)(param_2 + 0x9c), iVar2 == 0 ||
         ((iVar2 >> 0x1f | 1U) == 0)) &&
        ((iVar2 = (uint)*(byte *)((int)param_1 + 0x9d) - (uint)*(byte *)(param_2 + 0x9d), iVar2 == 0
         || ((iVar2 >> 0x1f | 1U) == 0)))))))))) {
    uVar1 = 8;
    puVar4 = (uint *)(param_2 + 0xa0);
    puVar5 = param_1 + 0x28;
    do {
      if (*puVar5 != *puVar4) {
        iVar2 = (*puVar5 & 0xff) - (uint)(byte)*puVar4;
        if (((iVar2 == 0) &&
            (iVar2 = (uint)*(byte *)((int)puVar5 + 1) - (uint)*(byte *)((int)puVar4 + 1), iVar2 == 0
            )) && (iVar2 = (uint)*(byte *)((int)puVar5 + 2) - (uint)*(byte *)((int)puVar4 + 2),
                  iVar2 == 0)) {
          iVar2 = (uint)*(byte *)((int)puVar5 + 3) - (uint)*(byte *)((int)puVar4 + 3);
        }
        if ((iVar2 >> 0x1f | 1U) != 0) {
          return 0;
        }
        break;
      }
      uVar1 = uVar1 - 4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (3 < uVar1);
    if (((((param_1[0x2a] == *(uint *)(param_2 + 0xa8)) ||
          (((((iVar2 = (param_1[0x2a] & 0xff) - (uint)*(byte *)(param_2 + 0xa8), iVar2 == 0 &&
              (iVar2 = (uint)*(byte *)((int)param_1 + 0xa9) - (uint)*(byte *)(param_2 + 0xa9),
              iVar2 == 0)) &&
             (iVar2 = (uint)*(byte *)((int)param_1 + 0xaa) - (uint)*(byte *)(param_2 + 0xaa),
             iVar2 == 0)) &&
            (iVar2 = (uint)*(byte *)((int)param_1 + 0xab) - (uint)*(byte *)(param_2 + 0xab),
            iVar2 == 0)) || ((iVar2 >> 0x1f | 1U) == 0)))) &&
         ((param_1[0x2b] == *(uint *)(param_2 + 0xac) ||
          ((((iVar2 = (param_1[0x2b] & 0xff) - (uint)*(byte *)(param_2 + 0xac), iVar2 == 0 &&
             (iVar2 = (uint)*(byte *)((int)param_1 + 0xad) - (uint)*(byte *)(param_2 + 0xad),
             iVar2 == 0)) &&
            ((iVar2 = (uint)*(byte *)((int)param_1 + 0xae) - (uint)*(byte *)(param_2 + 0xae),
             iVar2 == 0 &&
             (iVar2 = (uint)*(byte *)((int)param_1 + 0xaf) - (uint)*(byte *)(param_2 + 0xaf),
             iVar2 == 0)))) || ((iVar2 >> 0x1f | 1U) == 0)))))) &&
        ((param_1[0x2c] == *(uint *)(param_2 + 0xb0) ||
         ((((iVar2 = (param_1[0x2c] & 0xff) - (uint)*(byte *)(param_2 + 0xb0), iVar2 == 0 &&
            (iVar2 = (uint)*(byte *)((int)param_1 + 0xb1) - (uint)*(byte *)(param_2 + 0xb1),
            iVar2 == 0)) &&
           ((iVar2 = (uint)*(byte *)((int)param_1 + 0xb2) - (uint)*(byte *)(param_2 + 0xb2),
            iVar2 == 0 &&
            (iVar2 = (uint)*(byte *)((int)param_1 + 0xb3) - (uint)*(byte *)(param_2 + 0xb3),
            iVar2 == 0)))) || ((iVar2 >> 0x1f | 1U) == 0)))))) &&
       ((((((iVar2 = (uint)(byte)param_1[0x2f] - (uint)*(byte *)(param_2 + 0xbc), iVar2 == 0 ||
            ((iVar2 >> 0x1f | 1U) == 0)) &&
           ((iVar2 = (uint)*(byte *)((int)param_1 + 0xbd) - (uint)*(byte *)(param_2 + 0xbd),
            iVar2 == 0 || ((iVar2 >> 0x1f | 1U) == 0)))) &&
          ((iVar2 = (uint)*(byte *)((int)param_1 + 0xbe) - (uint)*(byte *)(param_2 + 0xbe),
           iVar2 == 0 || ((iVar2 >> 0x1f | 1U) == 0)))) &&
         ((iVar2 = (uint)*(byte *)((int)param_1 + 0xbf) - (uint)*(byte *)(param_2 + 0xbf),
          iVar2 == 0 || ((iVar2 >> 0x1f | 1U) == 0)))) &&
        ((((iVar2 = (uint)(byte)param_1[0x30] - (uint)*(byte *)(param_2 + 0xc0), iVar2 == 0 ||
           ((iVar2 >> 0x1f | 1U) == 0)) &&
          ((iVar2 = (uint)(byte)param_1[0x31] - (uint)*(byte *)(param_2 + 0xc4), iVar2 == 0 ||
           ((iVar2 >> 0x1f | 1U) == 0)))) &&
         (((iVar2 = (uint)*(byte *)((int)param_1 + 0xe9) - (uint)*(byte *)(param_2 + 0xe9),
           iVar2 == 0 || ((iVar2 >> 0x1f | 1U) == 0)) &&
          ((iVar2 = (uint)*(byte *)((int)param_1 + 0xea) - (uint)*(byte *)(param_2 + 0xea),
           iVar2 == 0 || ((iVar2 >> 0x1f | 1U) == 0)))))))))) {
      return 1;
    }
  }
  return 0;
}

