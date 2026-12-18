// rea decompile_all
// name: FUN_008a1b90
// address: 0x8a1b90
// body: available
// range: 0x8a1b90-0x8a1cfe inclusive
// range: 0x8a1d00-0x8a1d44 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a1b90(int *param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int local_c;
  
  iVar7 = *param_1;
  iVar2 = param_1[2];
  iVar10 = 0;
  if (iVar7 < 1) {
LAB_008a1be9:
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    *(undefined1 *)((int)param_1 + 0x12) = 1;
    return;
  }
  pcVar3 = (char *)param_1[3];
  do {
    pcVar6 = pcVar3 + iVar2;
    for (; pcVar3 < pcVar6; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 != '\0') {
        if (iVar7 <= iVar10) goto LAB_008a1be9;
        if (0 < iVar10) {
          iVar7 = iVar7 - iVar10;
          memmove((void *)param_1[3],(void *)(iVar10 * iVar2 + param_1[3]),iVar7 * iVar2);
          cVar9 = (char)iVar10;
          *param_2 = *param_2 - cVar9;
          param_2[3] = param_2[3] - cVar9;
          param_2[6] = param_2[6] - cVar9;
          *param_1 = *param_1 - iVar10;
        }
        pcVar3 = (char *)((iVar7 + -1) * iVar2 + param_1[3]);
        local_c = 0;
        if (iVar7 < 1) goto LAB_008a1c7d;
        pcVar11 = pcVar3 + iVar2;
        pcVar6 = pcVar3;
        goto joined_r0x008a1c55;
      }
    }
    iVar10 = iVar10 + 1;
    pcVar3 = pcVar6;
    if (iVar7 <= iVar10) {
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
      *(undefined1 *)((int)param_1 + 0x12) = 1;
      return;
    }
  } while( true );
joined_r0x008a1c55:
  if (pcVar3 < pcVar11) {
    if (*pcVar3 != '\0') goto LAB_008a1c70;
    pcVar3 = pcVar3 + 1;
    goto joined_r0x008a1c55;
  }
  local_c = local_c + 1;
  pcVar3 = pcVar6 + -iVar2;
  pcVar11 = pcVar11 + -iVar2;
  pcVar6 = pcVar3;
  if (iVar7 <= local_c) {
LAB_008a1c70:
    if (0 < local_c) {
      *param_2 = *param_2 - (char)local_c;
      iVar7 = iVar7 - local_c;
      *param_1 = *param_1 - local_c;
    }
LAB_008a1c7d:
    iVar7 = iVar2 * iVar7;
    do {
      pbVar8 = (byte *)param_1[3];
      for (pbVar4 = pbVar8; pbVar4 < pbVar8 + iVar7; pbVar4 = pbVar4 + iVar2) {
        if ((*pbVar4 & 0x80) != 0) goto LAB_008a1cfa;
      }
      pbVar4 = pbVar8 + iVar7;
      for (; pbVar8 < pbVar4; pbVar8 = pbVar8 + iVar2) {
        bVar5 = *pbVar8 * '\x02';
        pbVar12 = pbVar8;
        if (8 < param_1[1]) {
          iVar10 = (param_1[1] - 9U >> 3) + 1;
          do {
            pbVar1 = pbVar12 + 1;
            *pbVar12 = *pbVar1 >> 7 | bVar5;
            pbVar12 = pbVar12 + 1;
            iVar10 = iVar10 + -1;
            bVar5 = *pbVar1 * '\x02';
          } while (iVar10 != 0);
        }
        *pbVar12 = bVar5;
      }
      param_1[1] = param_1[1] + -1;
      param_2[2] = param_2[2] + '\x01';
      param_2[5] = param_2[5] + '\x01';
      param_2[1] = param_2[1] + -1;
    } while (0 < param_1[1]);
LAB_008a1cfa:
    iVar10 = param_1[1];
    do {
      iVar10 = iVar10 + -1;
      pbVar8 = (byte *)((iVar10 >> 3) + param_1[3]);
      pbVar4 = pbVar8 + iVar7;
      for (; pbVar8 < pbVar4; pbVar8 = pbVar8 + iVar2) {
        if ((*pbVar8 & (byte)(0x80 >> ((byte)iVar10 & 7))) != 0) {
          return;
        }
      }
      param_1[1] = iVar10;
      param_2[1] = param_2[1] + -1;
      iVar10 = param_1[1];
    } while (0 < iVar10);
    return;
  }
  goto joined_r0x008a1c55;
}

