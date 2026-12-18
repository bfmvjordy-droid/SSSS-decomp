// rea decompile_all
// name: FUN_008e752c
// address: 0x8e752c
// body: available
// range: 0x8e752c-0x8e775b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e752c(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = *(int *)(param_2 + 0x150);
  if (iVar6 != 0) {
    iVar2 = *(int *)(param_1 + 0x150);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(param_1 + 0x150) = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        return;
      }
      puVar7 = *(undefined4 **)(param_2 + 0x150);
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    else {
      if (*(int *)(iVar6 + 4) != 0x7fffffff) {
        if (*(int *)(iVar2 + 4) == 0x7fffffff) {
          *(int *)(iVar2 + 4) = *(int *)(iVar6 + 4);
        }
        else {
          *(float *)(iVar2 + 4) = *(float *)(iVar2 + 4) + *(float *)(iVar6 + 4);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x21);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x21);
      }
      iVar6 = *(int *)(*(int *)(param_2 + 0x150) + 8);
      if (iVar6 != 0x7fffffff) {
        iVar2 = *(int *)(param_1 + 0x150);
        if (*(int *)(iVar2 + 8) == 0x7fffffff) {
          *(int *)(iVar2 + 8) = iVar6;
        }
        else {
          *(float *)(iVar2 + 8) = *(float *)(iVar2 + 8) + *(float *)(*(int *)(param_2 + 0x150) + 8);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x22);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x22);
      }
      iVar6 = *(int *)(*(int *)(param_2 + 0x150) + 0xc);
      if (iVar6 != 0x7fffffff) {
        iVar2 = *(int *)(param_1 + 0x150);
        if (*(int *)(iVar2 + 0xc) == 0x7fffffff) {
          *(int *)(iVar2 + 0xc) = iVar6;
        }
        else {
          *(float *)(iVar2 + 0xc) =
               *(float *)(iVar2 + 0xc) * *(float *)(*(int *)(param_2 + 0x150) + 0xc);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x23);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x23);
      }
      iVar6 = *(int *)(*(int *)(param_2 + 0x150) + 0x10);
      if (iVar6 != 0x7fffffff) {
        *(int *)(*(int *)(param_1 + 0x150) + 0x10) = iVar6;
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x24);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x24);
      }
      iVar6 = *(int *)(*(int *)(param_2 + 0x150) + 0x14);
      if (iVar6 != 0x7fffffff) {
        *(int *)(*(int *)(param_1 + 0x150) + 0x14) = iVar6;
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x25);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x25);
      }
      iVar6 = *(int *)(*(int *)(param_2 + 0x150) + 0x18);
      if (iVar6 != 0x7fffffff) {
        iVar2 = *(int *)(param_1 + 0x150);
        if (*(int *)(iVar2 + 0x18) == 0x7fffffff) {
          *(int *)(iVar2 + 0x18) = iVar6;
        }
        else {
          *(float *)(iVar2 + 0x18) =
               *(float *)(iVar2 + 0x18) * *(float *)(*(int *)(param_2 + 0x150) + 0x18);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x26);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x26);
      }
      iVar6 = *(int *)(*(int *)(param_2 + 0x150) + 0x1c);
      if (iVar6 != 0x7fffffff) {
        *(int *)(*(int *)(param_1 + 0x150) + 0x1c) = iVar6;
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x27);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x27);
      }
      fVar3 = **(float **)(param_2 + 0x150);
      if (fVar3 != NAN) {
        pfVar4 = *(float **)(param_1 + 0x150);
        if (*pfVar4 == NAN) {
          *pfVar4 = fVar3;
        }
        else {
          *pfVar4 = *pfVar4 * **(float **)(param_2 + 0x150);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x150) + 0x20);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_2 + 0x150) + 0x20);
      }
    }
  }
  if (*(int *)(param_2 + 0x128) != 0x7fffffff) {
    *(int *)(param_1 + 0x128) = *(int *)(param_2 + 0x128);
    *(byte *)(param_1 + 0x135) = *(byte *)(param_1 + 0x135) | *(byte *)(param_2 + 0x135);
  }
  if (*(int *)(param_2 + 300) != 0x7fffffff) {
    *(int *)(param_1 + 300) = *(int *)(param_2 + 300);
    *(byte *)(param_1 + 0x136) = *(byte *)(param_1 + 0x136) | *(byte *)(param_2 + 0x136);
  }
  if (*(int *)(param_2 + 0x130) != 0x7fffffff) {
    *(int *)(param_1 + 0x130) = *(int *)(param_2 + 0x130);
    *(byte *)(param_1 + 0x137) = *(byte *)(param_1 + 0x137) | *(byte *)(param_2 + 0x137);
  }
  return;
}

