// rea decompile_all
// name: FUN_004c5720
// address: 0x4c5720
// body: available
// range: 0x4c5720-0x4c58ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


short FUN_004c5720(int param_1,float *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  short sVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  uint uVar9;
  float local_c;
  int local_8;
  
  pfVar3 = param_2;
  FUN_004c68e0(&local_c,param_2);
  param_2 = (float *)0x0;
  FUN_004c73c0(local_c,local_8,param_1);
  if (param_2 != (float *)0x0) {
    piVar5 = (int *)FUN_004c5ed0(&local_8);
    local_8 = *piVar5;
    uVar9 = 0;
    if (param_2 != (float *)0x0) {
      iVar1 = *(int *)(param_1 + 4);
      do {
        pfVar6 = *(float **)(iVar1 + -4 + (uint)*(ushort *)(local_8 + 0x10) * 4);
        if ((((*pfVar3 == *pfVar6) && (pfVar3[1] == pfVar6[1])) && (pfVar3[2] == pfVar6[2])) &&
           (pfVar3[3] == pfVar6[3])) {
          if (*(short *)(local_8 + 0x10) != 0) {
            return *(short *)(local_8 + 0x10);
          }
          break;
        }
        FUN_004c6a90();
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_2);
    }
  }
  if (DAT_026b5e20 == 0) {
    pfVar6 = (float *)0x0;
    puVar7 = malloc(0x30);
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = 0;
      puVar7[2] = 0;
      fVar8 = (float)(((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4));
      pfVar6 = (float *)((int)fVar8 + 0x10 + (int)puVar7);
      *puVar7 = 0xfffffff0;
      puVar7[3] = fVar8;
      pfVar6[-1] = fVar8;
    }
  }
  else {
    pfVar6 = (float *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  if (pfVar6 == (float *)0x0) {
    pfVar6 = (float *)0x0;
  }
  else {
    *pfVar6 = *pfVar3;
    pfVar6[1] = pfVar3[1];
    pfVar6[2] = pfVar3[2];
    pfVar6[3] = pfVar3[3];
  }
  puVar7 = *(undefined4 **)(param_1 + 8);
  param_2 = pfVar6;
  if ((&param_2 < puVar7) && (puVar2 = *(undefined4 **)(param_1 + 4), puVar2 <= &param_2)) {
    if (puVar7 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004c6080();
    }
    if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 8) =
           *(undefined4 *)(*(int *)(param_1 + 4) + ((int)&param_2 - (int)puVar2 >> 2) * 4);
    }
  }
  else {
    if (puVar7 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004c6080();
    }
    if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 8) = pfVar6;
    }
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  local_c = *pfVar3;
  sVar4 = (short)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  local_8 = CONCAT22(local_8._2_2_,sVar4);
  FUN_004c7890();
  FUN_004c7550(param_1 + 0x34);
  return sVar4;
}

