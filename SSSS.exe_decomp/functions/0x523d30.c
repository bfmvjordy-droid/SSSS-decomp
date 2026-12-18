// rea decompile_all
// name: FUN_00523d30
// address: 0x523d30
// body: available
// range: 0x523d30-0x5240e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00523d30(float param_1,float param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uVar8;
  float local_c;
  
  iVar4 = FUN_005065b0();
  puVar3 = PTR_DAT_01ed7834;
  switch(param_1) {
  case 0.0:
    if (*(int *)(in_ECX + 0x194) == 1) {
      uVar8 = 0x99;
    }
    else {
      if (*(int *)(in_ECX + 0x194) == 2) {
        fVar1 = 0.0;
        goto LAB_00523d7c;
      }
      uVar8 = 0x98;
    }
    pfVar6 = (float *)FUN_005068c0(1,uVar8);
    fVar1 = *pfVar6;
LAB_00523d7c:
    fVar7 = (float10)FUN_00413450();
    if ((float10)fVar1 <= fVar7) {
      *(undefined4 *)(in_ECX + 400) = 0;
      return;
    }
    *(float *)(in_ECX + 400) = (float)((float10)fVar1 - fVar7);
    return;
  default:
    if (*(int *)(in_ECX + 0x194) == 1) {
      pfVar6 = (float *)FUN_005068c0(1,0x8c);
      param_1 = *pfVar6;
      pfVar6 = (float *)FUN_005068c0(1,0x99);
      local_c = *pfVar6;
      pfVar6 = (float *)FUN_005068c0(1,0x97);
      uVar8 = 0x95;
LAB_00523fc9:
      param_3 = (undefined4 *)*pfVar6;
      pfVar6 = (float *)FUN_005068c0(1,uVar8);
      fVar1 = *pfVar6;
    }
    else {
      if (*(int *)(in_ECX + 0x194) != 2) {
        pfVar6 = (float *)FUN_005068c0(1,0x8b);
        param_1 = *pfVar6;
        pfVar6 = (float *)FUN_005068c0(1,0x98);
        local_c = *pfVar6;
        pfVar6 = (float *)FUN_005068c0(1,0x96);
        uVar8 = 0x94;
        goto LAB_00523fc9;
      }
      pfVar6 = (float *)FUN_005068c0(1,0x8d);
      param_1 = *pfVar6;
      fVar1 = 0.0;
      local_c = 0.0;
      param_3 = (undefined4 *)0x0;
    }
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
    FUN_0041c120(param_1 * param_2);
    *(undefined4 *)(in_ECX + 0x124) = 0;
    *(undefined4 *)(in_ECX + 0x148) = 1;
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x14c) = 1;
    *(undefined4 *)(in_ECX + 0x130) = 0;
    if (0.0 < fVar1) {
      fVar2 = *(float *)(in_ECX + 400);
      if ((NAN(local_c) || NAN(fVar2)) || local_c < fVar2 == (local_c == fVar2)) {
        param_3 = (undefined4 *)
                  ((1.0 - *(float *)(in_ECX + 400) / local_c) * (fVar1 - (float)param_3) +
                  (float)param_3);
        fVar7 = (float10)FUN_00413450();
        *(float *)(in_ECX + 400) = (float)(fVar7 + (float10)*(float *)(in_ECX + 400));
      }
      if (0.0 <= (float)param_3) {
        if (1.0 < (float)param_3) {
          param_3 = (undefined4 *)0x3f800000;
        }
        *(float *)(in_ECX + 0x18c) = 1.0 - (float)param_3;
        return;
      }
      *(undefined4 *)(in_ECX + 0x18c) = 0x3f800000;
      return;
    }
    goto LAB_005240d0;
  case 2.8026e-45:
    uVar8 = 0;
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x148) = 1;
    if (iVar4 != 0) {
      uVar8 = 0xb1;
LAB_00523dd5:
      puVar5 = (undefined4 *)FUN_005068c0(1,uVar8);
      uVar8 = *puVar5;
    }
    break;
  case 4.2039e-45:
    if (iVar4 == 0) {
      *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)PTR_DAT_01ed7834;
      *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(puVar3 + 8);
      *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(puVar3 + 0xc);
    }
    else {
      FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
      pfVar6 = (float *)FUN_005068c0(1,0xb2);
      FUN_0041c120(-*pfVar6);
      *(undefined4 *)(in_ECX + 0x124) = 0;
    }
    uVar8 = 0;
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x148) = 1;
    if (iVar4 != 0) {
      uVar8 = 0xb3;
      goto LAB_00523dd5;
    }
    break;
  case 5.60519e-45:
    *(undefined4 *)(in_ECX + 0x120) = *param_3;
    *(undefined4 *)(in_ECX + 0x124) = param_3[1];
    *(undefined4 *)(in_ECX + 0x128) = param_3[2];
    *(undefined4 *)(in_ECX + 300) = param_3[3];
    FUN_00523b30();
    fVar7 = (float10)FUN_004133d0(*(float *)(in_ECX + 0x120) * *(float *)(in_ECX + 0x120) +
                                  *(float *)(in_ECX + 0x128) * *(float *)(in_ECX + 0x128));
    *(float *)(in_ECX + 0x120) = (float)((float10)*(float *)(in_ECX + 0xa0) * fVar7);
    *(float *)(in_ECX + 0x128) = (float)(fVar7 * (float10)*(float *)(in_ECX + 0xa8));
    pfVar6 = (float *)FUN_005068c0(1,0x9a);
    FUN_0041c120(*pfVar6 * param_2);
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x130) = 0;
    *(undefined4 *)(in_ECX + 0x148) = 1;
    *(undefined4 *)(in_ECX + 0x14c) = 1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x130) = uVar8;
  *(undefined4 *)(in_ECX + 0x14c) = 1;
LAB_005240d0:
  *(undefined4 *)(in_ECX + 0x18c) = 0xbf800000;
  return;
}

