// rea decompile_all
// name: FUN_00c84ab0
// address: 0xc84ab0
// body: available
// range: 0xc84ab0-0xc84c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c84ab0(int *param_1,int *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uStack_21;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar4 = param_2[1];
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    return;
  }
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_20 = iVar4;
  local_10 = iVar3;
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_1c = iVar4 << 4;
    local_c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_1c);
    local_4 = (int)(local_1c + (local_1c >> 0x1f & 0xfU)) >> 4;
    if (local_4 != 0) goto LAB_00c84b24;
  }
  local_4 = 0x80000000;
LAB_00c84b24:
  local_8 = iVar4;
  if (0 < iVar4) {
    local_1c = 0;
    local_18 = 0;
    local_14 = iVar4;
    do {
      iVar3 = param_1[1];
      puVar6 = (undefined4 *)(local_18 + *param_2);
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          pcVar1 = (char *)FUN_00c848c0(&uStack_21,puVar6);
          iVar4 = local_20;
          if (*pcVar1 != '\0') {
            if (iVar5 != -1) {
              iVar3 = iVar3 + -1;
              param_1[1] = iVar3;
              if (iVar3 != iVar5) {
                puVar6 = (undefined4 *)(*param_1 + iVar5 * 0xc);
                iVar3 = (*param_1 + iVar3 * 0xc) - (int)puVar6;
                iVar5 = 3;
                do {
                  *puVar6 = *(undefined4 *)(iVar3 + (int)puVar6);
                  puVar6 = puVar6 + 1;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
              }
              goto LAB_00c84be6;
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      puVar2 = (undefined4 *)(local_c + local_1c);
      *puVar2 = *puVar6;
      puVar2[1] = puVar6[1];
      puVar2[2] = puVar6[2];
      local_1c = local_1c + 0x10;
      puVar2[3] = puVar6[3];
LAB_00c84be6:
      local_18 = local_18 + 0x10;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    local_14 = 0;
    iVar3 = local_10;
  }
  iVar4 = (iVar4 - iVar3) + param_1[1];
  if ((int)(local_4 & 0x3fffffff) < iVar4) {
    iVar3 = (local_4 & 0x3fffffff) * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,&local_c,iVar3,0x10);
  }
  local_8 = iVar4;
  FUN_00c855b0(&local_c);
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 4);
  }
  return;
}

