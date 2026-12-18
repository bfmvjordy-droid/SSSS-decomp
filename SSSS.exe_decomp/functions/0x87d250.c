// rea decompile_all
// name: FUN_0087d250
// address: 0x87d250
// body: available
// range: 0x87d250-0x87d610 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0087d250(void)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_28 [16];
  undefined4 *local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  local_c = 0;
  if ((*(char *)(in_ECX + 0x3c) != '\0') && (local_c = FUN_0087cef0(0), local_c == 0)) {
    iVar6 = *(int *)(in_ECX + 0x38) % 0x11;
    *(undefined4 *)(in_ECX + 0x5c + iVar6 * 4) = *(undefined4 *)(in_ECX + 0x40);
    iVar5 = *(int *)(in_ECX + 0x30);
    FUN_0087cf90(0);
    *(undefined4 *)(in_ECX + 0x1b0 + iVar6 * 4) = *(undefined4 *)(iVar5 + 0x50);
    iVar5 = *(int *)(in_ECX + 0x30);
    FUN_0087cf90(0);
    local_18 = (undefined4 *)((iVar6 + 10) * 0x10 + in_ECX);
    *local_18 = *(undefined4 *)(iVar5 + 0x40);
    local_18[1] = *(undefined4 *)(iVar5 + 0x44);
    local_18[2] = *(undefined4 *)(iVar5 + 0x48);
    local_18[3] = *(undefined4 *)(iVar5 + 0x4c);
    if (*(int *)(in_ECX + 0x20) == 1) {
      fVar8 = (-(float10)*(float *)(in_ECX + 0x49c + iVar6 * 4) *
              (float10)*(float *)(in_ECX + 0x458 + iVar6 * 4)) /
              (((float10)*(float *)(in_ECX + 0x49c + iVar6 * 4) -
               (float10)*(float *)(in_ECX + 0x458 + iVar6 * 4)) *
               (float10)(*(float *)(in_ECX + 0xa4 + iVar6 * 0x10) * 255.0 * 0.00390625 +
                        *(float *)(in_ECX + 0xa8 + iVar6 * 0x10) * 255.0 * 1.5258789e-05) -
              (float10)*(float *)(in_ECX + 0x49c + iVar6 * 4));
    }
    else {
      local_10 = *(float *)(in_ECX + 0x1b0 + iVar6 * 4);
      local_8 = *(float *)(in_ECX + 0x414 + iVar6 * 4);
      local_14 = *(float *)(in_ECX + 0x3d0 + iVar6 * 4);
      fVar8 = (float10)FUN_0082bf10(*(undefined4 *)(in_ECX + 0x4e8),local_10,local_8,0x3f800000);
      fVar8 = fVar8 / (float10)local_14;
    }
    *(float *)(in_ECX + 500 + iVar6 * 4) = (float)fVar8;
    local_8 = *(float *)(in_ECX + 0x4e4);
    iVar7 = (*(int *)(in_ECX + 0x38) + 1) % 0x11;
    iVar2 = *(int *)(in_ECX + 0x20);
    iVar5 = in_ECX + 500 + iVar6 * 4;
    *(float *)(in_ECX + 0x348 + iVar6 * 4) =
         (*(float *)(in_ECX + 0x1b0 + iVar6 * 4) - *(float *)(in_ECX + 0x348 + iVar7 * 4)) * local_8
         + *(float *)(in_ECX + 0x348 + iVar7 * 4);
    if (iVar2 == 1) {
      fVar8 = (float10)FUN_0087d9e0(in_ECX + 0x38c + iVar7 * 4,iVar5,&local_8);
    }
    else {
      fVar8 = (float10)FUN_0087db20(in_ECX + 0x38c + iVar7 * 4,iVar5,&local_8);
    }
    *(float *)(in_ECX + 0x38c + iVar6 * 4) = (float)fVar8;
    puVar4 = (undefined4 *)FUN_00857e10(local_28,in_ECX + 0x238 + iVar7 * 0x10,local_18,&local_8);
    *(undefined4 *)(in_ECX + 0x238 + iVar6 * 0x10) = *puVar4;
    iVar5 = in_ECX + 0x238 + iVar6 * 0x10;
    *(undefined4 *)(iVar5 + 4) = puVar4[1];
    *(undefined4 *)(iVar5 + 8) = puVar4[2];
    *(undefined4 *)(iVar5 + 0xc) = puVar4[3];
    piVar1 = (int *)(in_ECX + 0x38);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(undefined4 *)(in_ECX + 0x38) = 0x10;
    }
    *(undefined1 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x4e0) + 2;
  if (iVar5 < 0) {
    iVar5 = 0x10;
  }
  iVar6 = (iVar5 + *(int *)(in_ECX + 0x38)) % 0x11;
  iVar5 = *(int *)(in_ECX + 0x4e0) + 1;
  if (iVar5 < 0) {
    iVar5 = 0x10;
  }
  iVar5 = (iVar5 + *(int *)(in_ECX + 0x38)) % 0x11;
  fVar3 = (float)*(int *)(in_ECX + 0x5c + iVar5 * 4);
  if (*(int *)(in_ECX + 0x5c + iVar5 * 4) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_18 = (undefined4 *)((float)*(int *)(in_ECX + 0x40) / fVar3);
  local_8 = 0.0;
  if ((0.0 <= (float)local_18) && (local_8 = (float)local_18, 1.0 < (float)local_18)) {
    local_8 = 1.0;
  }
  if (*(int *)(in_ECX + 0x20) == 1) {
    fVar8 = (float10)FUN_0087db20(in_ECX + 0x348 + iVar6 * 4,in_ECX + 0x348 + iVar5 * 4,&local_8);
    *(float *)(in_ECX + 0x48) = (float)fVar8;
    fVar8 = (float10)FUN_0087db20(in_ECX + 0x38c + iVar6 * 4,in_ECX + 0x38c + iVar5 * 4,&local_8);
  }
  else {
    *(float *)(in_ECX + 0x48) =
         (float)(((float10)*(float *)(in_ECX + 0x348 + iVar5 * 4) -
                 (float10)*(float *)(in_ECX + 0x348 + iVar6 * 4)) * (float10)local_8 +
                (float10)*(float *)(in_ECX + 0x348 + iVar6 * 4));
    fVar8 = ((float10)*(float *)(in_ECX + 0x38c + iVar5 * 4) -
            (float10)*(float *)(in_ECX + 0x38c + iVar6 * 4)) * (float10)local_8 +
            (float10)*(float *)(in_ECX + 0x38c + iVar6 * 4);
  }
  *(float *)(in_ECX + 0x44) = (float)fVar8;
  puVar4 = (undefined4 *)
           FUN_00857e10(local_28,in_ECX + 0x238 + iVar6 * 0x10,in_ECX + 0x238 + iVar5 * 0x10,
                        &local_8);
  *(undefined4 *)(in_ECX + 0x4c) = *puVar4;
  *(undefined4 *)(in_ECX + 0x50) = puVar4[1];
  *(undefined4 *)(in_ECX + 0x54) = puVar4[2];
  *(undefined4 *)(in_ECX + 0x58) = puVar4[3];
  if (*(int *)(in_ECX + 0x20) != 1) {
    local_10 = *(float *)(in_ECX + 0x3d0 + iVar6 * 4) +
               local_8 * (*(float *)(in_ECX + 0x3d0 + iVar5 * 4) -
                         *(float *)(in_ECX + 0x3d0 + iVar6 * 4));
    local_18 = (undefined4 *)
               ((*(float *)(in_ECX + 0x414 + iVar5 * 4) - *(float *)(in_ECX + 0x414 + iVar6 * 4)) *
                local_8 + *(float *)(in_ECX + 0x414 + iVar6 * 4));
    local_14 = *(float *)(in_ECX + 0x48);
    fVar8 = (float10)FUN_0082bf10(*(undefined4 *)(in_ECX + 0x4e8),local_14,local_18,0x3f800000);
    *(float *)(in_ECX + 0x44) = (float)(fVar8 / (float10)local_10);
  }
  return local_c & (-1 < (int)local_c) - 1;
}

