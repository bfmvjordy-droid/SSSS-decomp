// rea decompile_all
// name: FUN_008267d0
// address: 0x8267d0
// body: available
// range: 0x8267d0-0x82692b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008267d0(uint param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,uint param_10)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_c;
  int local_8;
  
  uVar4 = 0;
  iVar3 = FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
  piVar1 = DAT_01ff3c68;
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*DAT_01ff3c68 + 0x1c))(param_3);
    if (-1 < iVar3) {
      DAT_01ff1684 = param_4;
    }
    local_8 = 0;
    local_c = 1;
    do {
      if ((uVar4 < param_1) && (iVar3 = *(int *)(param_2 + uVar4 * 4), iVar3 != 0)) {
        FUN_00826540(uVar4,param_9 | 6,local_c,0,param_10);
        param_10 = param_10 & 0xfffcffff;
        local_c = 0;
        if (local_8 == 0) {
          local_8 = iVar3;
        }
      }
      else {
        (**(code **)(*piVar1 + 0x18))(uVar4,0,0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    if (local_8 != 0) {
      if (((*(uint *)(local_8 + 0x20) & 0x80000000) == 0) &&
         (**(int **)(local_8 + 0xa0 + *(int *)(local_8 + 0x80) * 4) != 0)) {
        uVar4 = 0;
        if ((param_5 & 1) != 0) {
          uVar4 = 5;
        }
        if ((param_5 & 6) != 0) {
          uVar4 = uVar4 | 10;
        }
        FUN_00825070(uVar4 | 8,param_6,param_7,param_8);
        return 0;
      }
      if (param_5 != 0) {
        uVar5 = param_5 & 0xfffffff9;
        uVar4 = uVar5;
        if (((param_5 & 6) != 0) && (param_3 != 0)) {
          uVar4 = uVar5 | 2;
          cVar2 = FUN_00824350(*(undefined4 *)(param_3 + 0x2c));
          if (cVar2 != '\0') {
            uVar4 = uVar5 | 6;
          }
        }
        (**(code **)(*piVar1 + 0xe0))(uVar4,param_6,param_7,param_8);
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

