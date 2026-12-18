// rea decompile_all
// name: FUN_00df6cf0
// address: 0xdf6cf0
// body: available
// range: 0xdf6cf0-0xdf6eac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df6cf0(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28;
  uint local_24;
  uint local_20;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar6 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar6 + 8) != '\b') {
    if (*(char *)(iVar6 + 8) != '\t') {
      return;
    }
    iVar4 = *(int *)(iVar6 + 0x34);
    local_20 = param_3 | 0x80000000;
    local_28 = param_2;
    local_24 = param_3;
    if (iVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar4 + 0x10;
    }
    FUN_00be1870(*(undefined4 *)(iVar6 + 0x14),iVar2,&local_28);
    FUN_00be1740(*(undefined4 *)(iVar6 + 0x14));
    if (*(char *)(iVar4 + 8) != '\b') {
      FUN_00be1b00();
      local_24 = 0;
      if (-1 < (int)local_20) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 4);
      }
      goto LAB_00df6dc8;
    }
    FUN_00be1b00();
    local_24 = 0;
    if (-1 < (int)local_20) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 4);
    }
    local_28 = 0;
    local_20 = 0x80000000;
  }
  iVar6 = 0;
  if (0 < (int)param_3) {
    do {
      FUN_00bcde80(*(undefined4 *)(param_2 + iVar6 * 4));
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_3);
  }
LAB_00df6dc8:
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar4 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0xffffffff;
    if (0 < (int)param_3) {
      do {
        FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(param_2 + iVar4 * 4),1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_3);
    }
    uVar1 = *(ushort *)(param_1 + 0x50);
    iVar4 = *(int *)(param_1 + 0x58);
    if (uVar1 != 0) {
      puVar5 = (undefined4 *)(iVar3 + 0x18);
      do {
        iVar3 = FUN_009ddf50(*(undefined4 *)(iVar4 + iVar6 * 4),0);
        if (iVar3 != 0) {
          puVar5[-5] = 0x7fff0000;
          puVar5[-4] = 0x7fff0000;
          puVar5[-3] = 0;
          puVar5[-1] = 0;
          *puVar5 = 0;
        }
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 8;
      } while (iVar6 < (int)(uint)uVar1);
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  return;
}

