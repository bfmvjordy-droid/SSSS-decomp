// rea decompile_all
// name: FUN_008ebaf2
// address: 0x8ebaf2
// body: available
// range: 0x8ebaf2-0x8ecc3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ebaf2(int *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int local_10;
  
  iVar8 = (int)param_1;
  *(float *)((int)param_1 + 0x120) = *(float *)(param_2 + 0x120) * *(float *)((int)param_1 + 0x120);
  pfVar10 = *(float **)(param_2 + 0x138);
  if (pfVar10 != (float *)0x0) {
    pfVar7 = *(float **)((int)param_1 + 0x138);
    if (pfVar7 == (float *)0x0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)((int)param_1 + 0x138) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x138);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      if (*pfVar10 != NAN) {
        if (*pfVar7 == NAN) {
          *pfVar7 = *pfVar10;
        }
        else {
          *pfVar7 = *pfVar7 * *pfVar10;
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x20);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x20);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 4);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x138);
        if (*(int *)(iVar6 + 4) == 0x7fffffff) {
          *(int *)(iVar6 + 4) = iVar5;
        }
        else {
          *(float *)(iVar6 + 4) = *(float *)(iVar6 + 4) + *(float *)(*(int *)(param_2 + 0x138) + 4);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x21);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x21);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 8);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x138) + 8) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x22);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x22);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 0xc);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x138) + 0xc) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x23);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x23);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 0x10);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x138) + 0x10) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x24);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x24);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 0x14);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x138) + 0x14) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x25);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x25);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 0x18);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x138) + 0x18) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x26);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x26);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x138) + 0x1c);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x138) + 0x1c) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x138) + 0x27);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x138) + 0x27);
      }
    }
  }
  pfVar10 = *(float **)(param_2 + 0x13c);
  if (pfVar10 != (float *)0x0) {
    pfVar7 = *(float **)((int)param_1 + 0x13c);
    if (pfVar7 == (float *)0x0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x30);
      *(undefined4 **)((int)param_1 + 0x13c) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x13c);
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      if (*pfVar10 != NAN) {
        if (*pfVar7 == NAN) {
          *pfVar7 = *pfVar10;
        }
        else {
          *pfVar7 = *pfVar7 + *pfVar10;
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x24);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x24);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 4);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x13c);
        if (*(int *)(iVar6 + 4) == 0x7fffffff) {
          *(int *)(iVar6 + 4) = iVar5;
        }
        else {
          *(float *)(iVar6 + 4) = *(float *)(iVar6 + 4) * *(float *)(*(int *)(param_2 + 0x13c) + 4);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x25);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x25);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 8);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x13c);
        if (*(int *)(iVar6 + 8) == 0x7fffffff) {
          *(int *)(iVar6 + 8) = iVar5;
        }
        else {
          *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) * *(float *)(*(int *)(param_2 + 0x13c) + 8);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x26);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x26);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 0xc);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x13c);
        if (*(int *)(iVar6 + 0xc) == 0x7fffffff) {
          *(int *)(iVar6 + 0xc) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0xc) =
               *(float *)(iVar6 + 0xc) * *(float *)(*(int *)(param_2 + 0x13c) + 0xc);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x27);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x27);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 0x10);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x13c) + 0x10) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x28);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x28);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 0x14);
      if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x13c) + 0x14) == 0x7fffffff))
      {
        *(int *)(*(int *)((int)param_1 + 0x13c) + 0x14) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x29);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x29);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 0x18);
      if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x13c) + 0x18) == 0x7fffffff))
      {
        *(int *)(*(int *)((int)param_1 + 0x13c) + 0x18) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x2a);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x2a);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 0x1c);
      if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x13c) + 0x1c) == 0x7fffffff))
      {
        *(int *)(*(int *)((int)param_1 + 0x13c) + 0x1c) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x2b);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x2b);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x13c) + 0x20);
      if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x13c) + 0x20) == 0x7fffffff))
      {
        *(int *)(*(int *)((int)param_1 + 0x13c) + 0x20) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x13c) + 0x2c);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x13c) + 0x2c);
      }
    }
  }
  pfVar10 = *(float **)(param_2 + 0x14c);
  if (pfVar10 != (float *)0x0) {
    pfVar7 = *(float **)((int)param_1 + 0x14c);
    if (pfVar7 == (float *)0x0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x34);
      *(undefined4 **)((int)param_1 + 0x14c) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x14c);
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      if (*pfVar10 != NAN) {
        if (*pfVar7 == NAN) {
          *pfVar7 = *pfVar10;
        }
        else {
          *pfVar7 = *pfVar7 + *pfVar10;
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x28);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x28);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 4);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 4) == 0x7fffffff) {
          *(int *)(iVar6 + 4) = iVar5;
        }
        else {
          *(float *)(iVar6 + 4) = *(float *)(iVar6 + 4) * *(float *)(*(int *)(param_2 + 0x14c) + 4);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x29);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x29);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 8);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 8) == 0x7fffffff) {
          *(int *)(iVar6 + 8) = iVar5;
        }
        else {
          *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) * *(float *)(*(int *)(param_2 + 0x14c) + 8);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x2a);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x2a);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0xc);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 0xc) == 0x7fffffff) {
          *(int *)(iVar6 + 0xc) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0xc) =
               *(float *)(iVar6 + 0xc) * *(float *)(*(int *)(param_2 + 0x14c) + 0xc);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x2b);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x2b);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0x10);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 0x10) == 0x7fffffff) {
          *(int *)(iVar6 + 0x10) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x10) =
               *(float *)(iVar6 + 0x10) * *(float *)(*(int *)(param_2 + 0x14c) + 0x10);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x2c);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x2c);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0x14);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 0x14) == 0x7fffffff) {
          *(int *)(iVar6 + 0x14) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x14) =
               *(float *)(iVar6 + 0x14) * *(float *)(*(int *)(param_2 + 0x14c) + 0x14);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x2d);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x2d);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0x18);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 0x18) == 0x7fffffff) {
          *(int *)(iVar6 + 0x18) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x18) =
               *(float *)(iVar6 + 0x18) * *(float *)(*(int *)(param_2 + 0x14c) + 0x18);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x2e);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x2e);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0x1c);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x14c) + 0x1c) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x2f);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x2f);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0x20);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x14c) + 0x20) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x30);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x30);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x14c) + 0x24);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x14c);
        if (*(int *)(iVar6 + 0x24) == 0x7fffffff) {
          *(int *)(iVar6 + 0x24) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x24) =
               *(float *)(iVar6 + 0x24) * *(float *)(*(int *)(param_2 + 0x14c) + 0x24);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x14c) + 0x31);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x14c) + 0x31);
      }
    }
  }
  pfVar10 = *(float **)(param_2 + 0x144);
  if (pfVar10 != (float *)0x0) {
    pfVar7 = *(float **)((int)param_1 + 0x144);
    if (pfVar7 == (float *)0x0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x20);
      *(undefined4 **)((int)param_1 + 0x144) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x144);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
      if (*(int *)(*(int *)(param_2 + 0x144) + 8) == 0) {
        *(undefined4 *)(*(int *)((int)param_1 + 0x144) + 0xc) = 0x7fffffff;
        *(undefined4 *)(*(int *)((int)param_1 + 0x144) + 0x10) = 0x7fffffff;
        *(undefined4 *)(*(int *)((int)param_1 + 0x144) + 0x14) = 0x7fffffff;
      }
    }
    else {
      if (*pfVar10 != NAN) {
        if (*pfVar7 == NAN) {
          *pfVar7 = *pfVar10;
        }
        else {
          *pfVar7 = 1.0 - (1.0 - *pfVar10) * (1.0 - *pfVar7);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x144) + 0x18);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x144) + 0x18);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x144) + 4);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x144);
        if (*(int *)(iVar6 + 4) == 0x7fffffff) {
          *(int *)(iVar6 + 4) = iVar5;
        }
        else {
          *(float *)(iVar6 + 4) = *(float *)(iVar6 + 4) * *(float *)(*(int *)(param_2 + 0x144) + 4);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x144) + 0x19);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x144) + 0x19);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x144) + 8);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x144) + 8) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x144) + 0x1a);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x144) + 0x1a);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x144) + 0xc);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x144);
        if (*(int *)(iVar6 + 0xc) == 0x7fffffff) {
          *(int *)(iVar6 + 0xc) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0xc) =
               *(float *)(iVar6 + 0xc) + *(float *)(*(int *)(param_2 + 0x144) + 0xc);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x144) + 0x1b);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x144) + 0x1b);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x144) + 0x10);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x144);
        if (*(int *)(iVar6 + 0x10) == 0x7fffffff) {
          *(int *)(iVar6 + 0x10) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x10) =
               *(float *)(*(int *)(param_2 + 0x144) + 0x10) + *(float *)(iVar6 + 0x10);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x144) + 0x1c);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x144) + 0x1c);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x144) + 0x14);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x144);
        if (*(int *)(iVar6 + 0x14) == 0x7fffffff) {
          *(int *)(iVar6 + 0x14) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x14) =
               *(float *)(iVar6 + 0x14) * *(float *)(*(int *)(param_2 + 0x144) + 0x14);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x144) + 0x1d);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x144) + 0x1d);
      }
    }
  }
  if (*(int **)(param_2 + 0x148) != (int *)0x0) {
    if (*(int **)((int)param_1 + 0x148) == (int *)0x0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x20);
      *(undefined4 **)((int)param_1 + 0x148) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x148);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
      if (*(int *)(*(int *)((int)param_1 + 0x148) + 8) == 0) {
        *(undefined4 *)(*(int *)((int)param_1 + 0x148) + 0xc) = 0x7fffffff;
        *(undefined4 *)(*(int *)((int)param_1 + 0x148) + 0x10) = 0x7fffffff;
        *(undefined4 *)(*(int *)((int)param_1 + 0x148) + 0x14) = 0x7fffffff;
      }
    }
    else {
      iVar5 = **(int **)(param_2 + 0x148);
      if (iVar5 != 0x7fffffff) {
        **(int **)((int)param_1 + 0x148) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x148) + 0x18);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x148) + 0x18);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x148) + 4);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x148) + 4) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x148) + 0x19);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x148) + 0x19);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x148) + 8);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x148) + 8) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x148) + 0x1a);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x148) + 0x1a);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x148) + 0xc);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x148) + 0xc) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x148) + 0x1b);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x148) + 0x1b);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x148) + 0x10);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x148) + 0x10) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x148) + 0x1c);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x148) + 0x1c);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x148) + 0x14);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x148) + 0x14) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x148) + 0x1d);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x148) + 0x1d);
      }
    }
  }
  if (*(int **)(param_2 + 0x140) != (int *)0x0) {
    piVar2 = *(int **)((int)param_1 + 0x140);
    if (piVar2 == (int *)0x0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x1c);
      *(undefined4 **)((int)param_1 + 0x140) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x140);
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      iVar5 = **(int **)(param_2 + 0x140);
      if (*(int *)(param_2 + 0xc) == 6) {
        if (iVar5 != 0x7fffffff) {
          *piVar2 = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x14);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x14);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 8);
        if (iVar5 != 0x7fffffff) {
          *(int *)(*(int *)((int)param_1 + 0x140) + 8) = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x16);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x16);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 4);
        if (iVar5 != 0x7fffffff) {
          *(int *)(*(int *)((int)param_1 + 0x140) + 4) = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x15);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x15);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 0xc);
        if (iVar5 != 0x7fffffff) {
          *(int *)(*(int *)((int)param_1 + 0x140) + 0xc) = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x17);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x17);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 0x10);
        if (iVar5 == 0x7fffffff) goto LAB_008ec430;
        *(int *)(*(int *)((int)param_1 + 0x140) + 0x10) = iVar5;
      }
      else {
        if ((iVar5 != 0x7fffffff) && (*piVar2 == 0x7fffffff)) {
          *piVar2 = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x14);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x14);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 8);
        if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x140) + 8) == 0x7fffffff)) {
          *(int *)(*(int *)((int)param_1 + 0x140) + 8) = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x16);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x16);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 4);
        if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x140) + 4) == 0x7fffffff)) {
          *(int *)(*(int *)((int)param_1 + 0x140) + 4) = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x15);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x15);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 0xc);
        if ((iVar5 != 0x7fffffff) && (*(int *)(*(int *)((int)param_1 + 0x140) + 0xc) == 0x7fffffff))
        {
          *(int *)(*(int *)((int)param_1 + 0x140) + 0xc) = iVar5;
          pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x17);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x17);
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x140) + 0x10);
        if ((iVar5 == 0x7fffffff) || (*(int *)(*(int *)((int)param_1 + 0x140) + 0x10) != 0x7fffffff)
           ) goto LAB_008ec430;
        *(int *)(*(int *)((int)param_1 + 0x140) + 0x10) = iVar5;
      }
      pbVar1 = (byte *)(*(int *)((int)param_1 + 0x140) + 0x18);
      *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x140) + 0x18);
    }
  }
LAB_008ec430:
  iVar5 = *(int *)(param_2 + 0x150);
  if (iVar5 != 0) {
    iVar6 = *(int *)((int)param_1 + 0x150);
    if (iVar6 == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)((int)param_1 + 0x150) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x150);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      if (*(int *)(iVar5 + 4) != 0x7fffffff) {
        if (*(int *)(iVar6 + 4) == 0x7fffffff) {
          *(int *)(iVar6 + 4) = *(int *)(iVar5 + 4);
        }
        else {
          *(float *)(iVar6 + 4) = *(float *)(iVar6 + 4) + *(float *)(iVar5 + 4);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x21);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x21);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x150) + 8);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x150);
        if (*(int *)(iVar6 + 8) == 0x7fffffff) {
          *(int *)(iVar6 + 8) = iVar5;
        }
        else {
          *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) + *(float *)(*(int *)(param_2 + 0x150) + 8);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x22);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x22);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x150) + 0xc);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x150);
        if (*(int *)(iVar6 + 0xc) == 0x7fffffff) {
          *(int *)(iVar6 + 0xc) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0xc) =
               *(float *)(iVar6 + 0xc) * *(float *)(*(int *)(param_2 + 0x150) + 0xc);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x23);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x23);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x150) + 0x10);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x150) + 0x10) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x24);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x24);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x150) + 0x14);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x150) + 0x14) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x25);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x25);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x150) + 0x18);
      if (iVar5 != 0x7fffffff) {
        iVar6 = *(int *)((int)param_1 + 0x150);
        if (*(int *)(iVar6 + 0x18) == 0x7fffffff) {
          *(int *)(iVar6 + 0x18) = iVar5;
        }
        else {
          *(float *)(iVar6 + 0x18) =
               *(float *)(iVar6 + 0x18) * *(float *)(*(int *)(param_2 + 0x150) + 0x18);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x26);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x26);
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x150) + 0x1c);
      if (iVar5 != 0x7fffffff) {
        *(int *)(*(int *)((int)param_1 + 0x150) + 0x1c) = iVar5;
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x27);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x27);
      }
      fVar3 = **(float **)(param_2 + 0x150);
      if (fVar3 != NAN) {
        pfVar10 = *(float **)((int)param_1 + 0x150);
        if (*pfVar10 == NAN) {
          *pfVar10 = fVar3;
        }
        else {
          *pfVar10 = *pfVar10 * **(float **)(param_2 + 0x150);
        }
        pbVar1 = (byte *)(*(int *)((int)param_1 + 0x150) + 0x20);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x20);
      }
    }
  }
  if (*(int *)(param_2 + 0x128) != 0x7fffffff) {
    *(int *)((int)param_1 + 0x128) = *(int *)(param_2 + 0x128);
    *(byte *)((int)param_1 + 0x135) = *(byte *)((int)param_1 + 0x135) | *(byte *)(param_2 + 0x135);
  }
  if (*(int *)(param_2 + 300) != 0x7fffffff) {
    *(int *)((int)param_1 + 300) = *(int *)(param_2 + 300);
    *(byte *)((int)param_1 + 0x136) = *(byte *)((int)param_1 + 0x136) | *(byte *)(param_2 + 0x136);
  }
  if (*(int *)(param_2 + 0x130) != 0x7fffffff) {
    *(int *)((int)param_1 + 0x130) = *(int *)(param_2 + 0x130);
    *(byte *)((int)param_1 + 0x137) = *(byte *)((int)param_1 + 0x137) | *(byte *)(param_2 + 0x137);
  }
  if (*(int *)(param_2 + 0x124) != 0x7fffffff) {
    *(int *)((int)param_1 + 0x124) = *(int *)(param_2 + 0x124);
    *(byte *)((int)param_1 + 0x134) = *(byte *)((int)param_1 + 0x134) | *(byte *)(param_2 + 0x134);
  }
  local_10 = 0;
  iVar5 = param_2 - (int)param_1;
  param_1 = (int *)((int)param_1 + 0x16c);
  do {
    piVar2 = param_1;
    piVar9 = (int *)(iVar5 + (int)param_1);
    if (*piVar9 != 0) {
      if (*param_1 == 0) {
        puVar4 = (undefined4 *)FUN_008e659f(0x28);
        *param_1 = (int)puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        puVar11 = (undefined4 *)*piVar9;
        for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      else {
        param_1 = (int *)0x0;
        do {
          pfVar10 = (float *)(*piVar9 + (int)param_1 * 4);
          fVar3 = *pfVar10;
          if (fVar3 != NAN) {
            pfVar7 = (float *)((int)param_1 * 4 + *piVar2);
            if (*pfVar7 == NAN) {
              *pfVar7 = fVar3;
            }
            else {
              *pfVar7 = *pfVar10 * *pfVar7;
            }
            pbVar1 = (byte *)(*piVar2 + 0x20 + (int)param_1);
            *pbVar1 = *pbVar1 | *(byte *)(*piVar9 + 0x20 + (int)param_1);
          }
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 < 8);
      }
    }
    local_10 = local_10 + 1;
    param_1 = piVar2 + 1;
  } while (local_10 < 8);
  FUN_008e7b54(iVar8);
  if (*(int *)(param_2 + 0x158) != 0) {
    iVar5 = 0;
    if (*(int *)(iVar8 + 0x158) == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(iVar8 + 0x158) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x158);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      do {
        pfVar10 = (float *)(*(int *)(param_2 + 0x158) + iVar5 * 4);
        fVar3 = *pfVar10;
        if (fVar3 != NAN) {
          pfVar7 = (float *)(*(int *)(iVar8 + 0x158) + iVar5 * 4);
          if (*pfVar7 == NAN) {
            *pfVar7 = fVar3;
          }
          else {
            *pfVar7 = *pfVar7 * *pfVar10;
          }
          pbVar1 = (byte *)(*(int *)(iVar8 + 0x158) + 0x20 + iVar5);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x158) + 0x20 + iVar5);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
    }
  }
  iVar5 = 0;
  if (*(int *)(param_2 + 0x15c) != 0) {
    if (*(int *)(iVar8 + 0x15c) == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(iVar8 + 0x15c) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x15c);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      do {
        pfVar10 = (float *)(*(int *)(param_2 + 0x15c) + iVar5 * 4);
        fVar3 = *pfVar10;
        if (fVar3 != NAN) {
          pfVar7 = (float *)(*(int *)(iVar8 + 0x15c) + iVar5 * 4);
          if (*pfVar7 == NAN) {
            *pfVar7 = fVar3;
          }
          else {
            *pfVar7 = *pfVar7 * *pfVar10;
          }
          pbVar1 = (byte *)(*(int *)(iVar8 + 0x15c) + 0x20 + iVar5);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x15c) + 0x20 + iVar5);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
    }
  }
  iVar5 = 0;
  if (*(int *)(param_2 + 0x154) != 0) {
    if (*(int *)(iVar8 + 0x154) == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(iVar8 + 0x154) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x154);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      do {
        pfVar10 = (float *)(*(int *)(param_2 + 0x154) + iVar5 * 4);
        fVar3 = *pfVar10;
        if (fVar3 != NAN) {
          pfVar7 = (float *)(*(int *)(iVar8 + 0x154) + iVar5 * 4);
          if (*pfVar7 == NAN) {
            *pfVar7 = fVar3;
          }
          else {
            *pfVar7 = *pfVar7 * *pfVar10;
          }
          pbVar1 = (byte *)(iVar5 + 0x20 + *(int *)(iVar8 + 0x154));
          *pbVar1 = *pbVar1 | *(byte *)(iVar5 + 0x20 + *(int *)(param_2 + 0x154));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
    }
  }
  iVar5 = 0;
  if (*(int *)(param_2 + 0x168) != 0) {
    if (*(int *)(iVar8 + 0x168) == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(iVar8 + 0x168) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x168);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      do {
        pfVar10 = (float *)(*(int *)(param_2 + 0x168) + iVar5 * 4);
        fVar3 = *pfVar10;
        if (fVar3 != NAN) {
          pfVar7 = (float *)(*(int *)(iVar8 + 0x168) + iVar5 * 4);
          if (*pfVar7 == NAN) {
            *pfVar7 = fVar3;
          }
          else {
            *pfVar7 = *pfVar7 * *pfVar10;
          }
          pbVar1 = (byte *)(*(int *)(iVar8 + 0x168) + 0x20 + iVar5);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x168) + 0x20 + iVar5);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
    }
  }
  iVar5 = 0;
  if (*(int *)(param_2 + 0x160) != 0) {
    if (*(int *)(iVar8 + 0x160) == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(iVar8 + 0x160) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar11 = *(undefined4 **)(param_2 + 0x160);
      for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      do {
        pfVar10 = (float *)(*(int *)(param_2 + 0x160) + iVar5 * 4);
        fVar3 = *pfVar10;
        if (fVar3 != NAN) {
          pfVar7 = (float *)(*(int *)(iVar8 + 0x160) + iVar5 * 4);
          if (*pfVar7 == NAN) {
            *pfVar7 = fVar3;
          }
          else {
            *pfVar7 = *pfVar7 * *pfVar10;
          }
          pbVar1 = (byte *)(*(int *)(iVar8 + 0x160) + 0x20 + iVar5);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x160) + 0x20 + iVar5);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
    }
  }
  iVar5 = 0;
  if (*(int *)(param_2 + 0x164) != 0) {
    if (*(int *)(iVar8 + 0x164) == 0) {
      puVar4 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(iVar8 + 0x164) = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar11 = *(undefined4 **)(param_2 + 0x164);
        for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar4 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar4 = puVar4 + 1;
        }
      }
    }
    else {
      do {
        pfVar10 = (float *)(*(int *)(param_2 + 0x164) + iVar5 * 4);
        fVar3 = *pfVar10;
        if (fVar3 != NAN) {
          pfVar7 = (float *)(*(int *)(iVar8 + 0x164) + iVar5 * 4);
          if (*pfVar7 == NAN) {
            *pfVar7 = fVar3;
          }
          else {
            *pfVar7 = *pfVar7 + *pfVar10;
          }
          pbVar1 = (byte *)(*(int *)(iVar8 + 0x164) + 0x20 + iVar5);
          *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x164) + 0x20 + iVar5);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
    }
  }
  return;
}

