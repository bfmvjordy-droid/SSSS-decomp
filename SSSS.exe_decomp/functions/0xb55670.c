// rea decompile_all
// name: FUN_00b55670
// address: 0xb55670
// body: available
// range: 0xb55670-0xb559fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b55670(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  sbyte sVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_14;
  
  cVar4 = (char)param_2;
  iVar1 = param_1[(9 >> (cVar4 * '\x02' & 0x1fU) & 3U) + 2];
  piVar6 = param_1;
  uVar9 = param_2;
  while( true ) {
    piVar6[uVar9 + 2] = iVar1;
    if (param_3 != '\0') {
      FUN_00b52460(piVar6);
    }
    cVar5 = (char)uVar9;
    uVar9 = piVar6[(0x12 >> (cVar5 * '\x02' & 0x1fU) & 3U) + 5] & 3;
    piVar6 = (int *)(piVar6[(0x12 >> (cVar5 * '\x02' & 0x1fU) & 3U) + 5] & 0xfffffffc);
    if (piVar6 == (int *)0x0) break;
    if (uVar9 + (int)piVar6 == (int)param_1 + param_2) goto LAB_00b55738;
  }
  uVar9 = param_1[param_2 + 5];
  bVar3 = (byte)uVar9;
  while (uVar9 = uVar9 & 0xfffffffc, uVar9 != 0) {
    uVar14 = 9 >> (bVar3 & 3) * '\x02' & 3;
    *(int *)(uVar9 + 8 + uVar14 * 4) = iVar1;
    if (param_3 != '\0') {
      FUN_00b52460(uVar9);
    }
    uVar9 = *(uint *)(uVar9 + 0x14 + uVar14 * 4);
    bVar3 = (byte)uVar9;
  }
LAB_00b55738:
  uVar9 = param_1[param_2 + 5] & 3;
  piVar6 = (int *)(param_1[param_2 + 5] & 0xfffffffc);
  if (piVar6 != (int *)0x0) {
    sVar8 = (char)uVar9 * '\x02';
    uVar10 = 9 >> sVar8 & 3;
    uVar12 = 0x12 >> sVar8 & 3;
    uVar13 = piVar6[uVar10 + 5] & 3;
    uVar7 = piVar6[uVar10 + 5] & 0xfffffffc;
    uVar15 = piVar6[uVar12 + 5] & 3;
    local_14 = piVar6[uVar12 + 5] & 0xfffffffc;
    uVar14 = uVar7;
    uVar11 = uVar13;
    if (local_14 != 0) {
      uVar14 = local_14;
      uVar11 = uVar15;
      uVar15 = uVar13;
      local_14 = uVar7;
    }
    if (uVar14 != 0) {
      *(uint *)(uVar14 + 0x14 + uVar11 * 4) = local_14 + uVar15;
      if (local_14 != 0) {
        *(uint *)(local_14 + 0x14 + uVar15 * 4) = uVar11 + uVar14;
      }
      if ((DAT_0246d4b8 & 1) == 0) {
        DAT_0246d4b8 = DAT_0246d4b8 | 1;
        DAT_0246d4b0 = 0;
        DAT_0246d4b4 = 0;
      }
      piVar6[uVar10 + 5] = DAT_0246d4b4 + DAT_0246d4b0;
      if (DAT_0246d4b0 != 0) {
        *(uint *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = uVar10 + (int)piVar6;
      }
      if ((DAT_0246d4b8 & 1) == 0) {
        DAT_0246d4b8 = DAT_0246d4b8 | 1;
        DAT_0246d4b0 = 0;
        DAT_0246d4b4 = 0;
      }
      piVar6[uVar12 + 5] = DAT_0246d4b4 + DAT_0246d4b0;
      if (DAT_0246d4b0 != 0) {
        *(uint *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = uVar12 + (int)piVar6;
      }
    }
    uVar14 = piVar6[uVar9 + 5];
    if ((uVar14 & 0xfffffffc) != 0) {
      *(undefined4 *)((uVar14 & 0xfffffffc) + 0x14 + (uVar14 & 3) * 4) = 0;
    }
    piVar6[uVar9 + 5] = 0;
    iVar1 = *piVar6;
    piVar2 = (int *)piVar6[1];
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    if (piVar2 == (int *)0x0) {
      *(int *)(in_ECX + 0x1c) = iVar1;
    }
    else {
      *piVar2 = iVar1;
    }
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
    iVar1 = piVar6[0x14];
    piVar6 = (int *)(iVar1 + 0xc0c);
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      FUN_00b643a0(iVar1);
    }
  }
  uVar15 = param_1[(9 >> (cVar4 * '\x02' & 0x1fU) & 3U) + 5] & 3;
  uVar7 = param_1[(9 >> (cVar4 * '\x02' & 0x1fU) & 3U) + 5] & 0xfffffffc;
  uVar10 = param_1[(0x12 >> (cVar4 * '\x02' & 0x1fU) & 3U) + 5] & 3;
  uVar12 = param_1[(0x12 >> (cVar4 * '\x02' & 0x1fU) & 3U) + 5] & 0xfffffffc;
  uVar9 = uVar7;
  uVar14 = uVar10;
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar9 = uVar12;
    uVar14 = uVar15;
    uVar11 = uVar7;
    uVar15 = uVar10;
  }
  if (uVar9 != 0) {
    *(uint *)(uVar9 + 0x14 + uVar15 * 4) = uVar14 + uVar11;
    if (uVar11 != 0) {
      *(uint *)(uVar11 + 0x14 + uVar14 * 4) = uVar15 + uVar9;
    }
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0;
      DAT_0246d4b4 = 0;
    }
    uVar9 = 9 >> (cVar4 * '\x02' & 0x1fU) & 3;
    param_1[uVar9 + 5] = DAT_0246d4b4 + DAT_0246d4b0;
    if (DAT_0246d4b0 != 0) {
      *(uint *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = uVar9 + (int)param_1;
    }
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0;
      DAT_0246d4b4 = 0;
    }
    uVar9 = 0x12 >> (cVar4 * '\x02' & 0x1fU) & 3;
    param_1[uVar9 + 5] = DAT_0246d4b4 + DAT_0246d4b0;
    if (DAT_0246d4b0 != 0) {
      *(uint *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = uVar9 + (int)param_1;
    }
  }
  iVar1 = *param_1;
  piVar6 = (int *)param_1[1];
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = piVar6;
  }
  if (piVar6 == (int *)0x0) {
    *(int *)(in_ECX + 0x1c) = iVar1;
  }
  else {
    *piVar6 = iVar1;
  }
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
  iVar1 = param_1[0x14];
  piVar6 = (int *)(iVar1 + 0xc0c);
  *piVar6 = *piVar6 + -1;
  if (*piVar6 == 0) {
    FUN_00b643a0(iVar1);
  }
  return;
}

