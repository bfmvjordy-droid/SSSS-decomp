// rea decompile_all
// name: FUN_00ca24c0
// address: 0xca24c0
// body: available
// range: 0xca24c0-0xca2602 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca24c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  ushort *puVar2;
  int in_ECX;
  int local_50;
  undefined1 *local_4c;
  uint local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  if (*(int *)(*(int *)(in_ECX + 0x24) + 0x10) != 0) {
    local_4c = local_40;
    local_48 = 0;
    local_44 = &DAT_80000010;
    puVar2 = *(ushort **)(*(int *)(in_ECX + 0x24) + 0x10);
    uVar1 = *puVar2;
    while (0x1e < uVar1) {
      if (local_48 == ((uint)local_44 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_4c,4);
      }
      *(ushort **)(local_4c + local_48 * 4) = puVar2;
      local_48 = local_48 + 1;
      puVar2 = *(ushort **)(puVar2 + 10);
      uVar1 = *puVar2;
    }
    local_50 = local_48 - 1;
    if (-1 < local_50) {
      do {
        switch(**(undefined2 **)(local_4c + local_50 * 4)) {
        case 0x1f:
          FUN_00ca2d40(param_1,param_2,param_3,param_4,param_5,param_6);
          break;
        case 0x20:
          FUN_00ca2c90(param_1,param_2,param_3,param_4,param_5,param_6);
          break;
        default:
          break;
        case 0x22:
          FUN_00ca2f40(param_1,param_2,param_3,param_4,param_5,param_6);
          break;
        case 0x24:
          FUN_00ca3440(param_1,param_2,param_3,param_4,param_5,param_6);
        }
        local_50 = local_50 + -1;
      } while (-1 < local_50);
    }
    local_48 = 0;
    if (-1 < (int)local_44) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,(int)local_44 * 4);
    }
  }
  return;
}

