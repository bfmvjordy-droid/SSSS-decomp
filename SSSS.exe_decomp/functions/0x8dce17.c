// rea decompile_all
// name: FUN_008dce17
// address: 0x8dce17
// body: available
// range: 0x8dce17-0x8dd02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dce17(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int local_210;
  float local_208;
  undefined1 local_204 [252];
  float local_108 [8];
  undefined1 local_e8 [224];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_e8 + 0xe4);
  local_108[0] = 0.0;
  pfVar4 = local_108;
  for (iVar6 = 7; pfVar4 = pfVar4 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar4 = 0.0;
  }
  memset(local_e8,0,0xe0);
  local_208 = 0.0;
  memset(local_204,0,0xfc);
  iVar6 = param_1[1];
  if (iVar6 <= param_2) {
    param_2 = iVar6;
  }
  if (7 < param_3) {
    param_3 = 8;
  }
  iVar10 = 0;
  if (param_2 < 1) {
LAB_008dcee0:
    pfVar4 = local_108 + iVar10 * 8;
    for (uVar9 = (8 - iVar10) * 8 & 0x3ffffff8; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pfVar4 = 0.0;
      pfVar4 = pfVar4 + 1;
    }
  }
  else {
    pfVar4 = local_108;
    do {
      iVar7 = 0;
      if (param_3 < 1) {
LAB_008dcec6:
        pfVar5 = pfVar4 + iVar7;
        for (iVar8 = 8 - iVar7; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar5 = 0.0;
          pfVar5 = pfVar5 + 1;
        }
      }
      else {
        pfVar5 = *(float **)(param_4 + iVar10 * 4);
        pfVar11 = pfVar4;
        for (iVar7 = param_3; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar11 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar11 = pfVar11 + 1;
        }
        iVar7 = param_3;
        if (param_3 < 8) goto LAB_008dcec6;
      }
      iVar10 = iVar10 + 1;
      pfVar4 = pfVar4 + 8;
    } while (iVar10 < param_2);
    if (iVar10 < 8) goto LAB_008dcee0;
  }
  if (DAT_01ff3e98 == 8) {
    if (param_2 < 1) goto LAB_008dcfbb;
    pfVar4 = local_108 + 5;
    iVar10 = param_2;
    do {
      fVar2 = pfVar4[-1];
      fVar3 = *pfVar4;
      pfVar4[-1] = pfVar4[1];
      *pfVar4 = pfVar4[2];
      iVar10 = iVar10 + -1;
      pfVar4[1] = fVar2;
      pfVar4[2] = fVar3;
      pfVar4 = pfVar4 + 8;
    } while (iVar10 != 0);
  }
  if ((DAT_01ff3e98 < 8) && (0 < param_2)) {
    pfVar4 = local_108 + 5;
    iVar10 = param_2;
    do {
      pfVar4[-1] = pfVar4[1] * 0.70710677 + pfVar4[-1];
      *pfVar4 = pfVar4[2] * 0.70710677 + *pfVar4;
      iVar10 = iVar10 + -1;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4 = pfVar4 + 8;
    } while (iVar10 != 0);
  }
  if ((DAT_01ff3e98 < 6) && (0 < param_2)) {
    pfVar4 = local_108 + 2;
    do {
      pfVar4[-2] = pfVar4[2] * 0.70710677 + *pfVar4 * 0.70710677 + pfVar4[-2];
      pfVar4[-1] = pfVar4[3] * 0.70710677 + *pfVar4 * 0.70710677 + pfVar4[-1];
      *pfVar4 = 0.0;
      param_2 = param_2 + -1;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4 = pfVar4 + 8;
    } while (param_2 != 0);
  }
LAB_008dcfbb:
  if (0 < iVar6) {
    pfVar4 = &local_208;
    pfVar5 = local_108;
    local_210 = iVar6;
    do {
      iVar10 = 0;
      if (0 < DAT_01ff3e98) {
        pfVar11 = pfVar4;
        do {
          pfVar1 = pfVar5 + iVar10;
          iVar10 = iVar10 + 1;
          *pfVar11 = *pfVar1;
          pfVar11 = pfVar11 + iVar6;
        } while (iVar10 < DAT_01ff3e98);
      }
      pfVar5 = pfVar5 + 8;
      pfVar4 = pfVar4 + 1;
      local_210 = local_210 + -1;
    } while (local_210 != 0);
  }
  (**(code **)(*(int *)*param_1 + 0x40))
            ((int *)*param_1,DAT_01ff3e88,iVar6,DAT_01ff3e98,&local_208,DAT_01b03a14);
  __security_check_cookie(local_8 ^ (uint)(local_e8 + 0xe4));
  return;
}

