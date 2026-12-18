// rea decompile_all
// name: FUN_00f045e0
// address: 0xf045e0
// body: available
// range: 0xf045e0-0xf04836 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00f045e0(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                   int *param_6,undefined4 param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  int local_c;
  int local_8;
  undefined1 local_4;
  char local_3;
  char local_2;
  char local_1;
  
  *param_1 = '\x01';
  pcVar6 = (char *)FUN_00f04400(&local_3,param_2,param_4,param_5,param_7);
  iVar2 = param_6[1];
  iVar10 = 0;
  *param_1 = *pcVar6 != '\0';
  local_8 = 0;
  if (0 < iVar2) {
    fVar11 = (float10)0.001;
    do {
      if (*param_1 == '\0') {
LAB_00f04661:
        cVar5 = '\0';
      }
      else {
        iVar9 = *param_6;
        sVar1 = **(short **)(iVar9 + 0x14 + iVar10);
        if ((**(short **)(iVar9 + 0x10 + iVar10) == sVar1) ||
           (sVar1 == **(short **)(iVar9 + iVar10 + 0x18))) goto LAB_00f04661;
        cVar5 = '\x01';
      }
      *param_1 = cVar5;
      local_1 = '\0';
      local_2 = '\0';
      local_3 = '\0';
      local_c = 0;
      if (0 < iVar2) {
        iVar9 = 0;
        do {
          if (local_c != local_8) {
            if (*param_1 == '\0') {
LAB_00f04766:
              cVar5 = '\0';
            }
            else {
              iVar3 = *param_6;
              if (((**(short **)(iVar10 + 0x10 + iVar3) == **(short **)(iVar9 + 0x10 + iVar3)) &&
                  (**(short **)(iVar10 + 0x14 + iVar3) == **(short **)(iVar9 + 0x14 + iVar3))) &&
                 (**(short **)(iVar10 + 0x18 + iVar3) == **(short **)(iVar9 + 0x18 + iVar3))) {
                fVar12 = ABS((float10)*(float *)(iVar10 + iVar3) -
                             (float10)*(float *)(iVar9 + iVar3));
                fVar13 = ABS((float10)*(float *)(iVar10 + 4 + iVar3) -
                             (float10)*(float *)(iVar9 + 4 + iVar3));
                fVar14 = ABS((float10)*(float *)(iVar10 + 8 + iVar3) -
                             (float10)*(float *)(iVar9 + 8 + iVar3));
                fVar15 = ABS((float10)*(float *)(iVar10 + 0xc + iVar3) -
                             (float10)*(float *)(iVar9 + 0xc + iVar3));
                if ((NAN(fVar13) || NAN(fVar11)) || fVar13 < fVar11 == (fVar13 == fVar11)) {
                  bVar8 = 0;
                }
                else {
                  bVar8 = 2;
                }
                if ((NAN(fVar14) || NAN(fVar11)) || fVar14 < fVar11 == (fVar14 == fVar11)) {
                  bVar7 = 0;
                }
                else {
                  bVar7 = 4;
                }
                if ((NAN(fVar15) || NAN(fVar11)) || fVar15 < fVar11 == (fVar15 == fVar11)) {
                  bVar4 = 0;
                }
                else {
                  bVar4 = 8;
                }
                if ((byte)(bVar4 | bVar7 | bVar8 |
                          ((!NAN(fVar12) && !NAN(fVar11)) && fVar12 < fVar11 != (fVar12 == fVar11)))
                    == 0xf) goto LAB_00f04766;
              }
              cVar5 = '\x01';
            }
            *param_1 = cVar5;
            if ((cVar5 == '\0') ||
               (pcVar6 = (char *)FUN_00f04320(&local_4,*param_6 + iVar10,iVar9 + *param_6,&local_1,
                                              &local_2,&local_3), fVar11 = extraout_ST0,
               *pcVar6 == '\0')) {
              cVar5 = '\0';
            }
            else {
              cVar5 = '\x01';
            }
            *param_1 = cVar5;
          }
          local_c = local_c + 1;
          iVar9 = iVar9 + 0x20;
        } while (local_c < iVar2);
      }
      if (((*param_1 == '\0') || (local_1 == '\0')) || ((local_2 == '\0' || (local_3 == '\0')))) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\x01';
      }
      *param_1 = cVar5;
      local_8 = local_8 + 1;
      iVar10 = iVar10 + 0x20;
    } while (local_8 < iVar2);
  }
  if (2 < *(int *)(param_4 + 4)) {
    if ((*param_1 != '\0') &&
       ((iVar2 - *(int *)(param_3 + 8) / 2) + -2 + *(int *)(param_4 + 4) == 0)) {
      *param_1 = '\x01';
      return param_1;
    }
    *param_1 = '\0';
  }
  return param_1;
}

