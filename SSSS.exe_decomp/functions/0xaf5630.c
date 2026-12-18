// rea decompile_all
// name: FUN_00af5630
// address: 0xaf5630
// body: available
// range: 0xaf5630-0xaf5824 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00af5630(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  short *psVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  if (((char)param_1[2] != (char)param_2[2]) ||
     (*(byte *)((int)param_1 + 9) != *(byte *)((int)param_2 + 9))) {
    return 0;
  }
  uVar10 = (uint)*(byte *)((int)param_1 + 9);
  switch((char)param_1[2]) {
  case '\x01':
  case '\x02':
    pcVar3 = (char *)*param_1;
    iVar7 = 0;
    if (uVar10 == 0) {
      return 1;
    }
    iVar11 = *param_2 - (int)pcVar3;
    while (*pcVar3 == pcVar3[iVar11]) {
      iVar7 = iVar7 + 1;
      pcVar3 = pcVar3 + 1;
      if ((int)uVar10 <= iVar7) {
        return 1;
      }
    }
    break;
  case '\x03':
  case '\x04':
    psVar4 = (short *)*param_1;
    iVar7 = 0;
    if (uVar10 == 0) {
      return 1;
    }
    iVar11 = *param_2 - (int)psVar4;
    while (*psVar4 == *(short *)(iVar11 + (int)psVar4)) {
      iVar7 = iVar7 + 1;
      psVar4 = psVar4 + 1;
      if ((int)uVar10 <= iVar7) {
        return 1;
      }
    }
    break;
  case '\x05':
  case '\x06':
  case '\a':
    param_1 = (int *)*param_1;
    iVar7 = 0;
    if (uVar10 == 0) {
      return 1;
    }
    iVar11 = *param_2 - (int)param_1;
    while (*param_1 == *(int *)(iVar11 + (int)param_1)) {
      iVar7 = iVar7 + 1;
      param_1 = param_1 + 1;
      if ((int)uVar10 <= iVar7) {
        return 1;
      }
    }
    break;
  case '\b':
    puVar9 = (uint *)*param_2;
    iVar7 = *param_1;
    fVar1 = *param_3 * DAT_01b05690;
    iVar11 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
    if (iVar11 < 0) {
      param_1 = (int *)0x0;
    }
    else {
      uVar8 = (uint)fVar1 & 0x7fffff | 0x800000;
      if (iVar11 < 0x18) {
        iVar11 = (int)uVar8 >> (0x17U - (char)iVar11 & 0x1f);
      }
      else {
        iVar11 = uVar8 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
      }
      param_1 = (int *)((((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^
                        (uint)fVar1) & 0x7fffffff ^ (uint)fVar1);
    }
    param_2 = (int *)0x0;
    if (uVar10 != 0) {
      iVar7 = iVar7 - (int)puVar9;
      do {
        uVar8 = *(uint *)(iVar7 + (int)puVar9);
        uVar12 = *puVar9;
        if (uVar8 != uVar12) {
          if (*param_3 == 0.0) {
            return 0;
          }
          iVar11 = 0;
          do {
            iVar2 = (uVar8 & 0xff) - (uVar12 & 0xff);
            uVar6 = iVar2 >> 0x1f;
            if ((int)param_1 < (int)(iVar2 + uVar6 ^ uVar6)) {
              return 0;
            }
            iVar11 = iVar11 + 1;
            uVar8 = uVar8 >> 8;
            uVar12 = uVar12 >> 8;
          } while (iVar11 < 4);
        }
        param_2 = (int *)((int)param_2 + 1);
        puVar9 = puVar9 + 1;
      } while ((int)param_2 < (int)uVar10);
    }
    return 1;
  case '\n':
    pfVar5 = (float *)*param_2;
    iVar7 = 0;
    if (uVar10 == 0) {
      return 1;
    }
    iVar11 = *param_1 - (int)pfVar5;
    while (ABS(*(float *)(iVar11 + (int)pfVar5) - *pfVar5) < *param_3) {
      iVar7 = iVar7 + 1;
      pfVar5 = pfVar5 + 1;
      if ((int)uVar10 <= iVar7) {
        return 1;
      }
    }
  }
  return 0;
}

