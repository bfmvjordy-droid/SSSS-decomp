// rea decompile_all
// name: FUN_00934260
// address: 0x934260
// body: available
// range: 0x934260-0x9346c2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


size_t FUN_00934260(void *param_1,size_t param_2,undefined4 *param_3)

{
  float fVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  int local_4c [4];
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  undefined4 local_14;
  float fStack_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x568) == 0) {
    iVar3 = FUN_0093c520(*(undefined4 *)(in_ECX + 8));
    if ((iVar3 == 5) && (*(int *)(in_ECX + 0x2fc) != 0)) {
      *(undefined4 *)(in_ECX + 0x778) = 1;
      FUN_00931410();
      FUN_0091ebbb(0,
                   "E09092901M: Internal subtitle buffer is not allocated. Check if CriMvStreamingParameters::max_subtitle_size is adequate size."
                  );
    }
    if (*(int *)(in_ECX + 0x568) == 0) {
      return 0;
    }
  }
  iVar3 = FUN_00930b90(&DAT_01ffd4b8);
  if ((iVar3 != 5) || (*(int *)(in_ECX + 0x77c) == 1)) {
    return 0;
  }
  *param_3 = 0;
  if (param_1 != (void *)0x0) {
    memset(param_1,0,param_2);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0093ad30(*(int *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x524));
  }
  iVar3 = FUN_00931d00(&DAT_01ffd4b8);
  FUN_00932050(&local_14,&local_c,param_3);
  uVar2 = CONCAT44(fStack_10,local_14);
  uVar5 = (uint)fStack_10 & 0x80000000;
  fStack_10 = (float)((uint)local_8 & 0x80000000);
  local_14 = 0;
  local_8 = (float)(((-(float10)(longlong)((ulonglong)uVar5 << 0x20) +
                     (float10)(uVar2 & 0x7fffffffffffffff)) * (float10)1000.0) /
                   (-(float10)(longlong)((ulonglong)(uint)fStack_10 << 0x20) +
                   (float10)(CONCAT44(local_8,local_c) & 0x7fffffffffffffff)));
  if (iVar3 == 0) {
    FUN_0093ed60(*(undefined4 *)(in_ECX + 8),local_4c);
    if (local_4c[0] == 0) {
      if ((*(int *)(in_ECX + 0x528) == 0) || (*(int *)(in_ECX + 0x530) != *(int *)(in_ECX + 0x524)))
      {
        piVar6 = local_4c;
        piVar7 = (int *)(in_ECX + 0x528);
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        memset(param_1,0,param_2);
        return 0;
      }
      uVar5 = *(uint *)(in_ECX + 0x52c);
    }
    else {
      FUN_0093ec80(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x568),
                   *(undefined4 *)(in_ECX + 0x304),in_ECX + 0x528);
      uVar4 = local_28 + local_30 + (uint)CARRY4(local_2c,local_34);
      fVar8 = (float10)(float)(-(float10)(longlong)((ulonglong)(local_38 & 0x80000000) << 0x20) +
                              (float10)(CONCAT44(local_38,local_3c) & 0x7fffffffffffffff));
      fStack_10 = (float)(uVar4 & 0x80000000);
      uVar5 = *(uint *)(in_ECX + 0x52c);
      *(float *)(in_ECX + 0x560) =
           (float)(((-(float10)(longlong)((ulonglong)(local_30 & 0x80000000) << 0x20) +
                    (float10)(CONCAT44(local_30,local_34) & 0x7fffffffffffffff)) * (float10)1000.0)
                  / fVar8);
      local_14 = 0;
      *(float *)(in_ECX + 0x564) =
           (float)(((-(float10)(longlong)((ulonglong)(uint)fStack_10 << 0x20) +
                    (float10)(CONCAT44(uVar4,local_2c + local_34) & 0x7fffffffffffffff)) *
                   (float10)1000.0) / fVar8);
    }
    if (uVar5 <= param_2) {
      param_2 = uVar5;
    }
    memcpy(param_1,*(void **)(in_ECX + 0x568),param_2);
    return param_2;
  }
  if ((((*(int *)(in_ECX + 0x528) != 0) && (*(int *)(in_ECX + 0x530) == *(int *)(in_ECX + 0x524)))
      && (fVar1 = *(float *)(in_ECX + 0x560),
         (!NAN(fVar1) && !NAN(local_8)) && fVar1 < local_8 != (fVar1 == local_8))) &&
     (local_8 < *(float *)(in_ECX + 0x564))) {
    if (*(uint *)(in_ECX + 0x52c) <= param_2) {
      param_2 = *(uint *)(in_ECX + 0x52c);
    }
    memcpy(param_1,*(void **)(in_ECX + 0x568),param_2);
    return param_2;
  }
  FUN_0093ed60(*(undefined4 *)(in_ECX + 8),local_4c);
  if (local_4c[0] == 0) {
    piVar6 = local_4c;
    piVar7 = (int *)(in_ECX + 0x528);
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    memset(param_1,0,param_2);
    return 0;
  }
  uVar5 = local_28 + local_30 + (uint)CARRY4(local_2c,local_34);
  fVar8 = (float10)(float)(-(float10)(longlong)((ulonglong)(local_38 & 0x80000000) << 0x20) +
                          (float10)(CONCAT44(local_38,local_3c) & 0x7fffffffffffffff));
  fVar1 = (float)(((-(float10)(longlong)((ulonglong)(local_30 & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(local_30,local_34) & 0x7fffffffffffffff)) * (float10)1000.0) /
                 fVar8);
  local_14 = 0;
  fStack_10 = (float)(((-(float10)(longlong)((ulonglong)(uVar5 & 0x80000000) << 0x20) +
                       (float10)(CONCAT44(uVar5,local_2c + local_34) & 0x7fffffffffffffff)) *
                      (float10)1000.0) / fVar8);
  if ((NAN(fVar1) || NAN(local_8)) || fVar1 < local_8 == (fVar1 == local_8)) {
    memset(param_1,0,param_2);
    return 0;
  }
  FUN_0093ec80(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x568),
               *(undefined4 *)(in_ECX + 0x304),in_ECX + 0x528);
  *(float *)(in_ECX + 0x560) = fVar1;
  *(float *)(in_ECX + 0x564) = fStack_10;
  if (*(uint *)(in_ECX + 0x52c) <= param_2) {
    param_2 = *(uint *)(in_ECX + 0x52c);
  }
  memcpy(param_1,*(void **)(in_ECX + 0x568),param_2);
  return param_2;
}

