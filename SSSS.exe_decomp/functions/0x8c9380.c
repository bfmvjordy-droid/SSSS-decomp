// rea decompile_all
// name: FUN_008c9380
// address: 0x8c9380
// body: available
// range: 0x8c9380-0x8c9628 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c9380(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined2 *puVar4;
  int in_EAX;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 *in_ECX;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined2 *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  byte *local_c;
  
  local_20 = *in_ECX;
  local_1c = in_EAX * 0x18c + 0x28 + in_ECX[0x1c];
  puVar2 = in_ECX + in_EAX * 7 + 0xc;
  pcVar13 = (char *)puVar2[2];
  pcVar12 = pcVar13 + in_ECX[in_EAX * 7 + 0xc] * 0x34;
  local_18 = 0;
  puVar2[3] = 0;
  local_10 = pcVar12;
  if (in_EAX == 0) {
    local_c = (byte *)in_ECX[1];
    local_14 = FUN_0088f190(0x40,in_ECX[3]);
  }
  else {
    local_c = (byte *)in_ECX[3];
    local_14 = 0;
  }
  iVar5 = FUN_0088f110(*(undefined4 *)(local_1c + 0xcc),local_c);
  if (0x10 < iVar5) {
    iVar5 = 0x10;
  }
  local_1c = FUN_0088f190(iVar5,local_c);
  if (pcVar13 < pcVar12) {
    pcVar13 = pcVar13 + 1;
    do {
      if ((local_14 <= *(short *)(pcVar13 + 7)) &&
         ((*(int *)(pcVar13 + 0x17) == 0 || (local_14 * 3 <= *(short *)(pcVar13 + 7) * 2)))) {
        iVar5 = 0;
        if (0 < (int)puVar2[3]) {
          psVar7 = (short *)puVar2[5];
          do {
            iVar8 = (int)*(short *)(pcVar13 + 1) - (int)*psVar7;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if ((iVar8 < local_1c) && (*(char *)((int)psVar7 + 0xd) == *pcVar13)) {
              *(undefined4 *)(pcVar13 + 0xf) = *(undefined4 *)(psVar7 + 0x14);
              *(char **)(*(int *)(psVar7 + 0x16) + 0x10) = pcVar13 + -1;
              *(char **)(psVar7 + 0x16) = pcVar13 + -1;
              goto LAB_008c94ec;
            }
            iVar5 = iVar5 + 1;
            psVar7 = psVar7 + 0x18;
          } while (iVar5 < (int)puVar2[3]);
        }
        local_18 = FUN_008c7d60(puVar2,(int)*(short *)(pcVar13 + 1),(int)*pcVar13,local_20,&local_24
                               );
        puVar4 = local_24;
        if (local_18 != 0) {
          return local_18;
        }
        memset(local_24,0,0x30);
        pcVar12 = pcVar13 + -1;
        *(char **)(puVar4 + 0x14) = pcVar12;
        *(char **)(puVar4 + 0x16) = pcVar12;
        *puVar4 = *(undefined2 *)(pcVar13 + 1);
        *(char *)((int)puVar4 + 0xd) = *pcVar13;
        uVar6 = FUN_0088f110((int)*(short *)(pcVar13 + 1),local_c);
        *(undefined4 *)(puVar4 + 4) = uVar6;
        *(undefined4 *)(puVar4 + 2) = uVar6;
        *(char **)(pcVar13 + 0xf) = pcVar12;
LAB_008c94ec:
        pcVar12 = local_10;
      }
      pcVar1 = pcVar13 + 0x33;
      pcVar13 = pcVar13 + 0x34;
    } while (pcVar1 < pcVar12);
  }
  puVar9 = (undefined1 *)puVar2[5];
  puVar14 = puVar9 + puVar2[3] * 0x30;
  puVar10 = puVar9;
  if (puVar9 < puVar14) {
    do {
      iVar5 = *(int *)(puVar10 + 0x28);
      if (iVar5 != 0) {
        do {
          *(undefined1 **)(iVar5 + 0xc) = puVar10;
          iVar5 = *(int *)(iVar5 + 0x10);
        } while (iVar5 != *(int *)(puVar10 + 0x28));
      }
      puVar10 = puVar10 + 0x30;
    } while (puVar10 < puVar14);
    if (puVar9 < puVar14) {
      puVar9 = puVar9 + 0xc;
      do {
        local_c = *(byte **)(puVar9 + 0x1c);
        local_10 = (char *)0x0;
        local_14 = 0;
        do {
          if ((*local_c & 1) == 0) {
            local_14 = local_14 + 1;
          }
          else {
            local_10 = (char *)((int)local_10 + 1);
          }
          iVar5 = *(int *)(local_c + 0x18);
          if (((iVar5 == 0) || (*(undefined1 **)(iVar5 + 0xc) == (undefined1 *)0x0)) ||
             (*(undefined1 **)(iVar5 + 0xc) == puVar9 + -0xc)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          iVar8 = *(int *)(local_c + 0x14);
          if (((iVar8 != 0) && (*(int *)(iVar8 + 0xc) != 0)) || (bVar3)) {
            psVar7 = *(short **)(puVar9 + 0xc);
            if (bVar3) {
              psVar7 = *(short **)(puVar9 + 0x10);
              iVar8 = iVar5;
            }
            if (psVar7 == (short *)0x0) {
LAB_008c95c6:
              psVar7 = *(short **)(iVar8 + 0xc);
            }
            else {
              iVar5 = (int)*(short *)(puVar9 + -0xc) - (int)*psVar7;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              iVar11 = (int)*(short *)(local_c + 2) - (int)*(short *)(iVar8 + 2);
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (iVar11 < iVar5) goto LAB_008c95c6;
            }
            if (bVar3) {
              *(short **)(puVar9 + 0x10) = psVar7;
              *(byte *)(psVar7 + 6) = *(byte *)(psVar7 + 6) | 2;
            }
            else {
              *(short **)(puVar9 + 0xc) = psVar7;
            }
          }
          local_c = *(byte **)(local_c + 0x10);
        } while (local_c != *(byte **)(puVar9 + 0x1c));
        *puVar9 = 0;
        if ((0 < (int)local_10) && (local_14 <= (int)local_10)) {
          *puVar9 = 1;
        }
        if ((*(int *)(puVar9 + 0x10) != 0) && (*(int *)(puVar9 + 0xc) != 0)) {
          *(undefined4 *)(puVar9 + 0x10) = 0;
        }
        puVar10 = puVar9 + 0x24;
        puVar9 = puVar9 + 0x30;
        if (puVar14 <= puVar10) {
          return local_18;
        }
      } while( true );
    }
  }
  return local_18;
}

