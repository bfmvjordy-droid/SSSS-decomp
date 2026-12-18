// rea decompile_all
// name: FUN_009ec310
// address: 0x9ec310
// body: available
// range: 0x9ec310-0x9ec347 inclusive
// range: 0x9ec350-0x9ec4f6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009ec416) */

void FUN_009ec310(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar3 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  if (0 < param_4) {
    do {
      uVar1 = *(undefined4 *)(param_3 + iVar3 * 4);
      iVar2 = FUN_00a06c90(uVar1,param_2);
      if (iVar2 == 1) {
        if (local_8 == (local_4 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_c,4);
        }
        *(undefined4 *)(local_c + local_8 * 4) = uVar1;
        local_8 = local_8 + 1;
      }
      else if (iVar2 == 2) {
        if (local_20 == (local_1c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_24,4);
        }
        *(undefined4 *)(local_24 + local_20 * 4) = uVar1;
        local_20 = local_20 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_4);
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  FUN_00a07cf0(&local_24,&local_18,0,1);
  *param_6 = local_14;
  local_14 = 0;
  FUN_00a07cf0(&local_c,&local_18,0,1);
  *param_5 = local_14;
  local_14 = 0;
  if ((local_10 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
  }
  local_18 = 0;
  local_10 = 0x80000000;
  local_20 = 0;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,local_1c * 4);
  }
  local_1c = 0x80000000;
  local_24 = 0;
  local_8 = 0;
  if ((local_4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}

