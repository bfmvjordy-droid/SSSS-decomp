// rea decompile_all
// name: FUN_008b36c0
// address: 0x8b36c0
// body: available
// range: 0x8b36c0-0x8b37ac inclusive
// range: 0x8b37b0-0x8b380f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b36c0(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  char *in_ECX;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined **local_8;
  
  pcVar1 = in_ECX + in_EAX;
  *param_2 = in_ECX;
  param_2[2] = pcVar1;
  param_2[3] = 0;
LAB_008b36e0:
  do {
    *param_2 = in_ECX;
    (*(code *)param_2[7])(param_2);
    if ((char *)*param_2 < pcVar1) {
      pcVar7 = (char *)*param_2 + -0x11;
    }
    else {
      pcVar7 = pcVar1 + -0x12;
    }
    for (; in_ECX < pcVar7; in_ECX = in_ECX + 1) {
      if (((*in_ECX == '%') && (iVar3 = strncmp(in_ECX,"%ADOBeginFontDict",0x11), iVar3 == 0)) &&
         (0 < *(int *)(param_1 + 300))) {
        param_2[0x18] = param_2[0x18] + 1;
      }
    }
    pcVar7 = (char *)*param_2;
    if (pcVar1 <= pcVar7) {
LAB_008b3806:
      return param_2[3];
    }
    (*(code *)param_2[8])(param_2);
    if ((pcVar1 <= (char *)*param_2) || (param_2[3] != 0)) goto LAB_008b3806;
    if ((*pcVar7 == '/') && (pcVar7 + 2 < pcVar1)) {
      pcVar6 = pcVar7 + 1;
      iVar3 = (int)*param_2 - (int)pcVar6;
      if (iVar3 - 1U < 0x15) {
        pcVar8 = "CIDFontName";
        local_8 = &PTR_s_CIDFontName_01844ef8;
        do {
          if (*pcVar6 == *pcVar8) {
            pcVar4 = pcVar8;
            do {
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            if (iVar3 == (int)pcVar4 - (int)(pcVar8 + 1)) {
              iVar5 = 1;
              if (1 < iVar3) {
                pcVar4 = pcVar7 + 2;
                while (*pcVar4 == pcVar4[(int)pcVar8 - (int)pcVar6]) {
                  iVar5 = iVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                  if (iVar3 <= iVar5) goto LAB_008b37bd;
                }
                if (iVar5 < iVar3) goto LAB_008b37e6;
              }
LAB_008b37bd:
              iVar3 = FUN_008b3440();
              param_2[3] = iVar3;
              if (iVar3 != 0) {
                return iVar3;
              }
              goto LAB_008b37d5;
            }
          }
LAB_008b37e6:
          pcVar8 = local_8[9];
          local_8 = local_8 + 9;
        } while (pcVar8 != (char *)0x0);
        in_ECX = (char *)*param_2;
        goto LAB_008b36e0;
      }
    }
LAB_008b37d5:
    in_ECX = (char *)*param_2;
  } while( true );
}

