// rea decompile_all
// name: FUN_00810510
// address: 0x810510
// body: available
// range: 0x810510-0x81070b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00810510(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_90;
  float local_8c;
  float local_88 [32];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_88 + 0x21));
  if ((~(byte)param_1 & 1) == 0) {
    pfVar1 = local_88;
  }
  else {
    pfVar1 = param_2;
    param_2 = local_88;
  }
  iVar4 = 1;
  local_90 = 0.25;
  *param_2 = 0.5;
  param_2[1] = 0.25;
  if (1 < param_1) {
    do {
      pfVar2 = pfVar1;
      local_90 = local_90 * 0.25;
      iVar5 = 1;
      *pfVar2 = (*param_2 * 2.0 + param_2[1] * 2.0) * 0.25;
      if (3 < iVar4) {
        iVar7 = 3;
        pfVar3 = param_2 + 2;
        pfVar1 = pfVar2;
        do {
          if (iVar5 < iVar4) {
            local_8c = *pfVar3;
          }
          else {
            local_8c = 0.0;
          }
          pfVar1[1] = (pfVar3[-1] * 2.0 + pfVar3[-2] + local_8c) * 0.25;
          if (iVar7 + -1 < iVar4) {
            local_8c = pfVar3[1];
          }
          else {
            local_8c = 0.0;
          }
          *(float *)(((int)pfVar2 - (int)param_2) + (int)pfVar3) =
               (*pfVar3 * 2.0 + pfVar3[-1] + local_8c) * 0.25;
          if (iVar7 < iVar4) {
            local_8c = pfVar3[2];
          }
          else {
            local_8c = 0.0;
          }
          pfVar1[3] = (pfVar3[1] * 2.0 + *pfVar3 + local_8c) * 0.25;
          if (iVar7 + 1 < iVar4) {
            local_8c = pfVar3[3];
          }
          else {
            local_8c = 0.0;
          }
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + 4;
          pfVar1[4] = (pfVar3[2] * 2.0 + pfVar3[1] + local_8c) * 0.25;
          pfVar3 = pfVar3 + 4;
          pfVar1 = pfVar1 + 4;
        } while (iVar5 <= iVar4 + -3);
      }
      iVar7 = iVar5 - iVar4;
      if (iVar5 <= iVar4) {
        pfVar1 = param_2 + iVar5 + -1;
        do {
          if (SBORROW4(iVar5,iVar4) == iVar7 < 0) {
            local_8c = 0.0;
          }
          else {
            local_8c = pfVar1[2];
          }
          iVar6 = iVar5 + 1;
          pfVar2[iVar5] = (pfVar1[1] * 2.0 + *pfVar1 + local_8c) * 0.25;
          iVar7 = iVar6 - iVar4;
          iVar5 = iVar6;
          pfVar1 = pfVar1 + 1;
        } while (iVar6 <= iVar4);
      }
      iVar4 = iVar4 + 1;
      pfVar2[iVar4] = local_90;
      pfVar1 = param_2;
      param_2 = pfVar2;
    } while (iVar4 < param_1);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_88 + 0x21));
  return;
}

