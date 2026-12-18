// rea decompile_all
// name: FUN_00ed77a0
// address: 0xed77a0
// body: available
// range: 0xed77a0-0xed797c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00ed77a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char *pcVar10;
  int in_ECX;
  float fVar11;
  float *pfVar12;
  undefined4 unaff_ESI;
  int *piVar13;
  int *unaff_EDI;
  undefined4 local_8;
  int *local_4;
  
  piVar13 = (int *)(*(char *)(param_1 + 5) + param_1);
  local_8 = *piVar13;
  pfVar12 = (float *)(param_2 * 0x60 + *(int *)(in_ECX + 0xc));
  if (local_8 != 0) {
    param_2 = param_2 * 0x30;
    fVar11 = (float)(*(int *)(in_ECX + 4) + param_2);
    local_4 = piVar13;
    pcVar10 = (char *)(**(code **)(**(int **)(in_ECX + 8) + 4))((int)&param_1 + 3,fVar11,piVar13);
    if (*pcVar10 != '\0') {
      pfVar4 = (float *)piVar13[2];
      iVar5 = *(int *)(in_ECX + 4);
      fVar6 = *(float *)(iVar5 + (int)local_4) - pfVar4[0xc];
      fVar9 = *(float *)(iVar5 + 4 + (int)local_4) - pfVar4[0xd];
      fVar8 = *(float *)(iVar5 + 8 + (int)local_4) - pfVar4[0xe];
      fVar1 = pfVar4[4];
      fVar2 = pfVar4[5];
      fVar3 = pfVar4[6];
      fVar7 = pfVar4[10] * fVar8 + pfVar4[9] * fVar9 + pfVar4[8] * fVar6;
      *(float *)(in_ECX + 0x10) = fVar6 * *pfVar4 + pfVar4[1] * fVar9 + pfVar4[2] * fVar8;
      *(float *)(in_ECX + 0x14) = fVar8 * fVar3 + fVar9 * fVar2 + fVar1 * fVar6;
      *(float *)(in_ECX + 0x18) = fVar7;
      *(float *)(in_ECX + 0x1c) = fVar7;
      iVar5 = *(int *)(in_ECX + 4);
      fVar6 = *(float *)((int)local_4 + iVar5 + 0x10) - pfVar4[0xc];
      fVar9 = *(float *)((int)local_4 + iVar5 + 0x14) - pfVar4[0xd];
      fVar8 = *(float *)((int)local_4 + iVar5 + 0x18) - pfVar4[0xe];
      fVar1 = pfVar4[4];
      fVar2 = pfVar4[5];
      fVar3 = pfVar4[6];
      fVar7 = pfVar4[10] * fVar8 + pfVar4[9] * fVar9 + pfVar4[8] * fVar6;
      *(float *)(in_ECX + 0x20) = fVar6 * *pfVar4 + pfVar4[1] * fVar9 + pfVar4[2] * fVar8;
      *(float *)(in_ECX + 0x24) = fVar8 * fVar3 + fVar9 * fVar2 + fVar1 * fVar6;
      *(float *)(in_ECX + 0x28) = fVar7;
      *(float *)(in_ECX + 0x2c) = fVar7;
      *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)((int)local_4 + *(int *)(in_ECX + 4) + 0x24);
      *(undefined4 *)(in_ECX + 0x38) = unaff_ESI;
      *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)((int)local_4 + *(int *)(in_ECX + 4) + 0x28);
      pcVar10 = (char *)(**(code **)(*unaff_EDI + 0x18))
                                  ((int)&local_8 + 3,(float *)(in_ECX + 0x10),pfVar12);
      if (*pcVar10 != '\0') {
        fVar1 = pfVar12[1];
        fVar2 = pfVar12[2];
        pfVar12[0x14] = fVar11;
        fVar11 = *pfVar12;
        *pfVar12 = fVar11 * *pfVar4;
        pfVar12[1] = pfVar4[1] * fVar11;
        pfVar12[2] = pfVar4[2] * fVar11;
        pfVar12[3] = fVar11 * pfVar4[3];
        *pfVar12 = pfVar4[4] * fVar1 + *pfVar12;
        pfVar12[1] = fVar1 * pfVar4[5] + pfVar12[1];
        pfVar12[2] = fVar1 * pfVar4[6] + pfVar12[2];
        pfVar12[3] = pfVar4[7] * fVar1 + pfVar12[3];
        *pfVar12 = pfVar4[8] * fVar2 + *pfVar12;
        pfVar12[1] = pfVar4[9] * fVar2 + pfVar12[1];
        pfVar12[2] = pfVar4[10] * fVar2 + pfVar12[2];
        pfVar12[3] = fVar2 * pfVar4[0xb] + pfVar12[3];
      }
    }
  }
  return (float10)pfVar12[4];
}

