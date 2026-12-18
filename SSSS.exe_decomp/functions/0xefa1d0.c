// rea decompile_all
// name: FUN_00efa1d0
// address: 0xefa1d0
// body: available
// range: 0xefa1d0-0xefa40c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efa1d0(float param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *local_8;
  float *local_4;
  
  pfVar2 = (float *)*param_2;
  iVar5 = param_2[1] - 1;
  pfVar8 = pfVar2;
  if (iVar5 < 0) {
LAB_00efa3bb:
    uVar7 = (int)((int)pfVar8 - *param_2) >> 4;
    *param_3 = uVar7;
    if ((int)(param_2[2] & 0x3fffffff) < (int)uVar7) {
      uVar1 = (param_2[2] & 0x3fffffff) * 2;
      if ((int)uVar1 <= (int)uVar7) {
        uVar1 = uVar7;
      }
      FUN_009afb80(&param_3,&PTR_vftable_01b05524,param_2,uVar1,0x10);
    }
    param_2[1] = uVar7;
    return;
  }
  local_4 = pfVar2 + -4;
  local_8 = pfVar2;
LAB_00efa203:
  pfVar3 = pfVar2;
  if ((float *)*param_2 <= local_4) {
    pfVar4 = local_4;
    do {
      if (*pfVar4 < *pfVar2 - 0.01) break;
      if ((*pfVar4 - *pfVar2) * (*pfVar4 - *pfVar2) +
          (pfVar4[1] - pfVar2[1]) * (pfVar4[1] - pfVar2[1]) +
          (pfVar4[2] - pfVar2[2]) * (pfVar4[2] - pfVar2[2]) < param_1) {
        iVar6 = iVar5 + -1;
        if (iVar6 < 0) goto LAB_00efa3a9;
        if (3 < iVar5) goto LAB_00efa28e;
        goto LAB_00efa369;
      }
      pfVar4 = pfVar4 + -4;
    } while ((float *)*param_2 <= pfVar4);
  }
  *pfVar8 = *pfVar2;
  pfVar8[1] = pfVar2[1];
  pfVar8[2] = pfVar2[2];
  local_8 = pfVar8 + 4;
  local_4 = local_4 + 4;
  pfVar8[3] = pfVar2[3];
  pfVar8 = local_8;
  goto LAB_00efa3a9;
  while( true ) {
    pfVar3 = pfVar2 + 4;
    if (param_1 <=
        (*pfVar4 - pfVar2[8]) * (*pfVar4 - pfVar2[8]) +
        (pfVar4[1] - pfVar2[9]) * (pfVar4[1] - pfVar2[9]) +
        (pfVar4[2] - pfVar2[10]) * (pfVar4[2] - pfVar2[10])) {
      iVar5 = iVar5 + -1;
      goto LAB_00efa3a9;
    }
    pfVar3 = pfVar2 + 8;
    if (param_1 <=
        (*pfVar4 - pfVar2[0xc]) * (*pfVar4 - pfVar2[0xc]) +
        (pfVar4[1] - pfVar2[0xd]) * (pfVar4[1] - pfVar2[0xd]) +
        (pfVar4[2] - pfVar2[0xe]) * (pfVar4[2] - pfVar2[0xe])) {
      iVar5 = iVar5 + -2;
      goto LAB_00efa3a9;
    }
    pfVar3 = pfVar2 + 0xc;
    if (param_1 <=
        (*pfVar4 - pfVar2[0x10]) * (*pfVar4 - pfVar2[0x10]) +
        (pfVar4[1] - pfVar2[0x11]) * (pfVar4[1] - pfVar2[0x11]) +
        (pfVar4[2] - pfVar2[0x12]) * (pfVar4[2] - pfVar2[0x12])) {
      iVar5 = iVar5 + -3;
      goto LAB_00efa3a9;
    }
    iVar6 = iVar6 + -4;
    pfVar2 = pfVar2 + 0x10;
    iVar5 = iVar5 + -4;
    if (iVar6 < 3) break;
LAB_00efa28e:
    pfVar3 = pfVar2;
    if (param_1 <=
        (*pfVar4 - pfVar2[4]) * (*pfVar4 - pfVar2[4]) +
        (pfVar4[1] - pfVar2[5]) * (pfVar4[1] - pfVar2[5]) +
        (pfVar4[2] - pfVar2[6]) * (pfVar4[2] - pfVar2[6])) goto LAB_00efa3a9;
  }
LAB_00efa369:
  pfVar3 = pfVar2;
  if (-1 < iVar6) {
    pfVar8 = pfVar2 + 6;
    do {
      if (param_1 <=
          (*pfVar4 - pfVar8[-2]) * (*pfVar4 - pfVar8[-2]) +
          (pfVar4[1] - pfVar8[-1]) * (pfVar4[1] - pfVar8[-1]) +
          (pfVar4[2] - *pfVar8) * (pfVar4[2] - *pfVar8)) break;
      pfVar2 = pfVar2 + 4;
      pfVar8 = pfVar8 + 4;
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    pfVar3 = pfVar2;
    pfVar8 = local_8;
  }
LAB_00efa3a9:
  pfVar2 = pfVar3 + 4;
  iVar5 = iVar5 + -1;
  if (iVar5 < 0) goto LAB_00efa3bb;
  goto LAB_00efa203;
}

