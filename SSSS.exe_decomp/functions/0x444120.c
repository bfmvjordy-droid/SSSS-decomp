// rea decompile_all
// name: FUN_00444120
// address: 0x444120
// body: available
// range: 0x444120-0x444248 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00444120(int *param_1,uint param_2,uint param_3,float param_4)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_c;
  int local_8;
  
  if (0x10000 < param_2) {
    param_2 = 0x10000;
  }
  if (0x10000 < param_3) {
    param_3 = 0x10000;
  }
  *param_1 = *(int *)(in_ECX + 0x34c);
  param_1[1] = *(int *)(in_ECX + 0x350);
  param_1[2] = *(int *)(in_ECX + 0x354);
  param_1[3] = *(int *)(in_ECX + 0x358);
  uVar2 = *(int *)(in_ECX + 0x360) - *(int *)(in_ECX + 0x35c) >> 4;
  uVar7 = 0;
  if (uVar2 != 0) {
    pfVar4 = (float *)(*(int *)(in_ECX + 0x35c) + 8);
    do {
      if (param_4 == *pfVar4) {
        param_1[2] = (int)param_4;
        break;
      }
      uVar7 = uVar7 + 1;
      pfVar4 = pfVar4 + 4;
    } while (uVar7 < uVar2);
  }
  iVar8 = *(int *)(in_ECX + 0x35c);
  param_4 = 9.18355e-41;
  local_8 = 0x10000;
  iVar5 = 0;
  local_c = 0;
  if (*(int *)(in_ECX + 0x360) - iVar8 >> 4 != 0) {
    do {
      if ((float)param_1[2] == *(float *)(iVar5 + 8 + iVar8)) {
        uVar2 = param_2 - *(int *)(iVar5 + iVar8);
        uVar3 = (int)uVar2 >> 0x1f;
        uVar7 = param_3 - *(int *)(iVar5 + 4 + iVar8);
        iVar6 = (uVar2 ^ uVar3) - uVar3;
        uVar2 = (int)uVar7 >> 0x1f;
        iVar1 = (uVar7 ^ uVar2) - uVar2;
        if (iVar6 <= (int)param_4) {
          if (iVar6 < (int)param_4) {
            local_8 = 0x10000;
            param_4 = (float)iVar6;
          }
          if (iVar1 < local_8) {
            *param_1 = *(int *)(iVar5 + iVar8);
            param_1[1] = *(int *)(iVar5 + 4 + iVar8);
            local_8 = iVar1;
          }
        }
      }
      iVar8 = *(int *)(in_ECX + 0x35c);
      local_c = local_c + 1;
      iVar5 = iVar5 + 0x10;
    } while (local_c < (uint)(*(int *)(in_ECX + 0x360) - iVar8 >> 4));
  }
  return;
}

