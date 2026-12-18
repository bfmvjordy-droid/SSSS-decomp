// rea decompile_all
// name: FUN_00c84c80
// address: 0xc84c80
// body: available
// range: 0xc84c80-0xc84e59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c84c80(int *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uStack_21;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar3 = param_2[1];
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    return;
  }
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_20 = iVar3;
  local_10 = iVar2;
  if (iVar3 == 0) {
    local_c = 0;
  }
  else {
    local_1c = iVar3 * 0xc;
    local_c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_1c);
    local_4 = local_1c / 0xc;
    if (local_4 != 0) goto LAB_00c84cfb;
  }
  local_4 = 0x80000000;
LAB_00c84cfb:
  local_8 = iVar3;
  if (0 < iVar3) {
    local_1c = 0;
    local_18 = 0;
    local_14 = iVar3;
    do {
      iVar2 = param_1[1];
      puVar5 = (undefined4 *)(local_18 + *param_2);
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          pcVar1 = (char *)FUN_00c848c0(&uStack_21,puVar5);
          iVar3 = local_20;
          if (*pcVar1 != '\0') {
            if (iVar4 != -1) {
              iVar2 = iVar2 + -1;
              param_1[1] = iVar2;
              if (iVar2 != iVar4) {
                puVar5 = (undefined4 *)(*param_1 + iVar4 * 0xc);
                iVar2 = (*param_1 + iVar2 * 0xc) - (int)puVar5;
                iVar4 = 3;
                do {
                  *puVar5 = *(undefined4 *)(iVar2 + (int)puVar5);
                  puVar5 = puVar5 + 1;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              goto LAB_00c84dbf;
            }
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      *(undefined4 *)(local_c + local_1c) = *puVar5;
      *(undefined4 *)(local_c + 4 + local_1c) = puVar5[1];
      *(undefined4 *)(local_c + 8 + local_1c) = puVar5[2];
      local_1c = local_1c + 0xc;
LAB_00c84dbf:
      local_18 = local_18 + 0xc;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    local_14 = 0;
    iVar2 = local_10;
  }
  iVar3 = (iVar3 - iVar2) + param_1[1];
  if ((int)(local_4 & 0x3fffffff) < iVar3) {
    iVar2 = (local_4 & 0x3fffffff) * 2;
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,&local_c,iVar2,0xc);
  }
  local_8 = iVar3;
  FUN_00c85400(&local_c);
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,(local_4 & 0x3fffffff) * 0xc);
  }
  return;
}

