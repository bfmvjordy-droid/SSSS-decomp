// rea decompile_all
// name: FUN_00f04400
// address: 0xf04400
// body: available
// range: 0xf04400-0xf044fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00f04400(char *param_1,int *param_2,int *param_3,int *param_4,float param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  pcVar3 = param_1;
  iVar6 = 0;
  *param_1 = '\x01';
  param_1 = (char *)0x0;
  do {
    if (param_4[1] <= (int)param_1) {
      return pcVar3;
    }
    iVar8 = 0;
    if (*pcVar3 != '\0') {
      iVar1 = param_2[1];
      iVar7 = 0;
      do {
        if (iVar1 <= iVar8) break;
        iVar2 = *param_2;
        pfVar5 = (float *)(*param_4 + iVar6);
        if ((*pcVar3 == '\0') ||
           (param_5 <=
            pfVar5[2] * *(float *)(iVar2 + 8 + iVar7) +
            *pfVar5 * *(float *)(iVar2 + iVar7) + pfVar5[1] * *(float *)(iVar2 + 4 + iVar7) +
            pfVar5[3])) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x10;
        *pcVar3 = cVar4;
      } while (cVar4 != '\0');
    }
    iVar8 = 0;
    if (*pcVar3 != '\0') {
      iVar1 = param_3[1];
      iVar7 = 0;
      do {
        if (iVar1 <= iVar8) break;
        if (*pcVar3 == '\0') {
LAB_00f044d6:
          cVar4 = '\0';
        }
        else {
          iVar2 = *param_3;
          pfVar5 = (float *)(*param_4 + iVar6);
          if (param_5 <=
              pfVar5[2] * *(float *)(iVar2 + 8 + iVar7) +
              *(float *)(iVar2 + iVar7) * *pfVar5 +
              *(float *)(*param_4 + 4 + iVar6) * *(float *)(iVar2 + 4 + iVar7) + pfVar5[3])
          goto LAB_00f044d6;
          cVar4 = '\x01';
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x10;
        *pcVar3 = cVar4;
      } while (cVar4 != '\0');
    }
    param_1 = (char *)((int)param_1 + 1);
    iVar6 = iVar6 + 0x10;
    if (*pcVar3 == '\0') {
      return pcVar3;
    }
  } while( true );
}

