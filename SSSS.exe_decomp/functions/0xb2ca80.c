// rea decompile_all
// name: FUN_00b2ca80
// address: 0xb2ca80
// body: available
// range: 0xb2ca80-0xb2ccba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2ca80(float param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *local_8;
  float *local_4;
  
  puVar1 = param_2;
  pfVar3 = (float *)*param_2;
  iVar6 = param_2[1] - 1;
  local_4 = pfVar3;
  if (iVar6 < 0) {
LAB_00b2cc6f:
    uVar8 = (int)((int)local_4 - *param_2) >> 4;
    *param_3 = uVar8;
    if ((int)(param_2[2] & 0x3fffffff) < (int)uVar8) {
      uVar2 = (param_2[2] & 0x3fffffff) * 2;
      if ((int)uVar2 <= (int)uVar8) {
        uVar2 = uVar8;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_2,uVar2,0x10);
    }
    puVar1[1] = uVar8;
    return;
  }
  local_8 = pfVar3 + -4;
LAB_00b2cab3:
  pfVar4 = pfVar3;
  if ((float *)*param_2 <= local_8) {
    pfVar5 = local_8;
    do {
      if (*pfVar5 < *pfVar3 - 0.01) break;
      if ((*pfVar5 - *pfVar3) * (*pfVar5 - *pfVar3) +
          (pfVar5[1] - pfVar3[1]) * (pfVar5[1] - pfVar3[1]) +
          (pfVar5[2] - pfVar3[2]) * (pfVar5[2] - pfVar3[2]) < param_1) {
        iVar7 = iVar6 + -1;
        if (iVar7 < 0) goto LAB_00b2cc5d;
        if (3 < iVar6) goto LAB_00b2cb42;
        goto LAB_00b2cc1d;
      }
      pfVar5 = pfVar5 + -4;
    } while ((float *)*param_2 <= pfVar5);
  }
  *local_4 = *pfVar3;
  local_4[1] = pfVar3[1];
  local_4[2] = pfVar3[2];
  local_8 = local_8 + 4;
  local_4[3] = pfVar3[3];
  local_4 = local_4 + 4;
  goto LAB_00b2cc5d;
  while( true ) {
    pfVar4 = pfVar3 + 4;
    if (param_1 <=
        (*pfVar5 - pfVar3[8]) * (*pfVar5 - pfVar3[8]) +
        (pfVar5[1] - pfVar3[9]) * (pfVar5[1] - pfVar3[9]) +
        (pfVar5[2] - pfVar3[10]) * (pfVar5[2] - pfVar3[10])) {
      iVar6 = iVar6 + -1;
      goto LAB_00b2cc5d;
    }
    pfVar4 = pfVar3 + 8;
    if (param_1 <=
        (*pfVar5 - pfVar3[0xc]) * (*pfVar5 - pfVar3[0xc]) +
        (pfVar5[1] - pfVar3[0xd]) * (pfVar5[1] - pfVar3[0xd]) +
        (pfVar5[2] - pfVar3[0xe]) * (pfVar5[2] - pfVar3[0xe])) {
      iVar6 = iVar6 + -2;
      goto LAB_00b2cc5d;
    }
    pfVar4 = pfVar3 + 0xc;
    if (param_1 <=
        (*pfVar5 - pfVar3[0x10]) * (*pfVar5 - pfVar3[0x10]) +
        (pfVar5[1] - pfVar3[0x11]) * (pfVar5[1] - pfVar3[0x11]) +
        (pfVar5[2] - pfVar3[0x12]) * (pfVar5[2] - pfVar3[0x12])) {
      iVar6 = iVar6 + -3;
      goto LAB_00b2cc5d;
    }
    iVar7 = iVar7 + -4;
    pfVar3 = pfVar3 + 0x10;
    iVar6 = iVar6 + -4;
    if (iVar7 < 3) break;
LAB_00b2cb42:
    pfVar4 = pfVar3;
    if (param_1 <=
        (*pfVar5 - pfVar3[4]) * (*pfVar5 - pfVar3[4]) +
        (pfVar5[1] - pfVar3[5]) * (pfVar5[1] - pfVar3[5]) +
        (pfVar5[2] - pfVar3[6]) * (pfVar5[2] - pfVar3[6])) goto LAB_00b2cc5d;
  }
LAB_00b2cc1d:
  pfVar4 = pfVar3;
  if (-1 < iVar7) {
    pfVar4 = pfVar3 + 6;
    do {
      if (param_1 <=
          (*pfVar5 - pfVar4[-2]) * (*pfVar5 - pfVar4[-2]) +
          (pfVar5[1] - pfVar4[-1]) * (pfVar5[1] - pfVar4[-1]) +
          (pfVar5[2] - *pfVar4) * (pfVar5[2] - *pfVar4)) break;
      pfVar3 = pfVar3 + 4;
      pfVar4 = pfVar4 + 4;
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    pfVar4 = pfVar3;
  }
LAB_00b2cc5d:
  pfVar3 = pfVar4 + 4;
  iVar6 = iVar6 + -1;
  if (iVar6 < 0) goto LAB_00b2cc6f;
  goto LAB_00b2cab3;
}

