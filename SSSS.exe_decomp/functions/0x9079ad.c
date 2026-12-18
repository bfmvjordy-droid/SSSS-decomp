// rea decompile_all
// name: FUN_009079ad
// address: 0x9079ad
// body: available
// range: 0x9079ad-0x9079ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009079ad(int param_1,int param_2,int param_3,int param_4,char param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_20;
  int *local_1c;
  int iStack_18;
  int local_14;
  uint local_10;
  int iStack_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = DAT_01ff4b1c;
  if (DAT_01ff4b1c != (int *)0x0) {
    do {
      iVar1 = *local_1c;
      iStack_20 = (int)*(short *)(iVar1 + 0xc);
      uVar4 = 0;
      iStack_18 = 0;
      iStack_c = 0x7fffffff;
      iVar3 = 0;
      if (0 < iStack_20) {
        iVar3 = *(int *)(iVar1 + 0x1c);
        do {
          if (*(int *)(iVar3 + 8) != 0) {
            if (param_2 == *(int *)(iVar3 + 0x14)) {
              if (param_1 == *(int *)(iVar3 + 0x10)) {
                iVar2 = *(int *)(iVar3 + 0x18);
                if (iVar2 < iStack_c) {
                  uVar5 = param_4 - *(int *)(iVar3 + 0x1c);
                }
                else if ((iVar2 != iStack_c) ||
                        (uVar5 = param_4 - *(int *)(iVar3 + 0x1c), uVar5 < uVar4))
                goto LAB_00907a31;
                uVar4 = uVar5;
                iStack_18 = iVar3;
                iStack_c = iVar2;
              }
            }
          }
LAB_00907a31:
          iVar3 = iVar3 + 0x20;
          iStack_20 = iStack_20 + -1;
        } while (iStack_20 != 0);
        iVar3 = iStack_18;
      }
      if (local_8 == 0) {
        local_14 = iVar1;
        local_10 = uVar4;
        local_8 = iVar3;
      }
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x18) < *(int *)(local_8 + 0x18)) {
LAB_00907a63:
          local_14 = iVar1;
          local_10 = uVar4;
          local_8 = iVar3;
        }
        else if (*(int *)(iVar3 + 0x18) == *(int *)(local_8 + 0x18)) {
          if (local_10 < uVar4) goto LAB_00907a63;
        }
      }
      local_1c = (int *)local_1c[1];
    } while (local_1c != (int *)0x0);
    if (local_8 != 0) {
      if (param_5 == '\x01') {
        if (*(int *)(local_8 + 0x18) < param_3) goto LAB_00907aa7;
      }
      else if (*(int *)(local_8 + 0x18) <= param_3) {
LAB_00907aa7:
        *param_6 = local_14;
        return local_8;
      }
    }
  }
  return 0;
}

