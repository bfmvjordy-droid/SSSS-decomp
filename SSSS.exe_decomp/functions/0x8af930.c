// rea decompile_all
// name: FUN_008af930
// address: 0x8af930
// body: available
// range: 0x8af930-0x8afb2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008af930(void)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  uint in_EAX;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint *in_EDX;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int local_18;
  undefined **local_c;
  
  pcVar1 = (char *)(in_EAX + in_ECX);
  *in_EDX = in_EAX;
  in_EDX[2] = (uint)pcVar1;
  in_EDX[3] = 0;
  (*(code *)in_EDX[7])();
  pcVar8 = (char *)*in_EDX;
  while (pcVar8 < pcVar1) {
    pcVar8 = (char *)*in_EDX;
    if (((*pcVar8 == 'F') && (pcVar8 + 0x19 < pcVar1)) &&
       (iVar4 = strncmp(pcVar8,"FontDirectory",0xd), iVar4 == 0)) {
      (*(code *)in_EDX[8])();
      (*(code *)in_EDX[7])();
      local_c = (undefined **)*in_EDX;
      pcVar8 = (char *)local_c;
      if (local_c < pcVar1) {
        do {
          if (((*pcVar8 == 'k') && (pcVar8 + 5 < pcVar1)) &&
             (iVar4 = strncmp(pcVar8,"known",5), iVar4 == 0)) {
            if (pcVar8 < pcVar1) {
              (*(code *)in_EDX[8])();
              (*(code *)in_EDX[0xe])();
              if (local_18 == 3) {
                local_c = (undefined **)*in_EDX;
              }
            }
            goto LAB_008afa16;
          }
          (*(code *)in_EDX[8])();
          if (in_EDX[3] != 0) goto LAB_008afaff;
          (*(code *)in_EDX[7])();
          pcVar8 = (char *)*in_EDX;
        } while (pcVar8 < pcVar1);
        *in_EDX = (uint)local_c;
      }
      else {
LAB_008afa16:
        *in_EDX = (uint)local_c;
      }
    }
    else if ((*pcVar8 == '/') && (pcVar8 + 2 < pcVar1)) {
      piVar9 = (int *)(pcVar8 + 1);
      *in_EDX = (uint)piVar9;
      (*(code *)in_EDX[8])();
      if (in_EDX[3] != 0) break;
      uVar7 = (int)*in_EDX - (int)piVar9;
      if ((uVar7 - 1 < 0x15) && ((char *)*in_EDX < pcVar1)) {
        local_c = &PTR_s_version_018447f0;
        do {
          piVar6 = (int *)*local_c;
          if ((piVar6 != (int *)0x0) && ((char)*piVar9 == (char)*piVar6)) {
            piVar5 = piVar6;
            do {
              iVar4 = *piVar5;
              piVar5 = (int *)((int)piVar5 + 1);
            } while ((char)iVar4 != '\0');
            piVar2 = piVar9;
            uVar3 = uVar7;
            if (uVar7 == (int)piVar5 - ((int)piVar6 + 1)) {
              for (; 3 < uVar3; uVar3 = uVar3 - 4) {
                if (*piVar2 != *piVar6) goto LAB_008afadb;
                piVar6 = piVar6 + 1;
                piVar2 = piVar2 + 1;
              }
              if ((uVar3 == 0) ||
                 (((char)*piVar6 == (char)*piVar2 &&
                  ((uVar3 < 2 ||
                   ((*(char *)((int)piVar6 + 1) == *(char *)((int)piVar2 + 1) &&
                    ((uVar3 < 3 || (*(char *)((int)piVar6 + 2) == *(char *)((int)piVar2 + 2)))))))))
                 )) {
                uVar7 = FUN_008af8b0();
                in_EDX[3] = uVar7;
                if (uVar7 != 0) {
                  return uVar7;
                }
                break;
              }
            }
          }
LAB_008afadb:
          local_c = local_c + 9;
        } while ((int)local_c < 0x1844ac0);
      }
    }
    else {
      (*(code *)in_EDX[8])();
      if (in_EDX[3] != 0) break;
    }
    (*(code *)in_EDX[7])();
    pcVar8 = (char *)*in_EDX;
  }
LAB_008afaff:
  return in_EDX[3];
}

