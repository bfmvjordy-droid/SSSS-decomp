// rea decompile_all
// name: FUN_007f8f20
// address: 0x7f8f20
// body: available
// range: 0x7f8f20-0x7f92eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f8f20(void)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  int in_ECX;
  float10 fVar9;
  float local_c;
  float local_8;
  
  FUN_007f2a50();
  FUN_007f84c0();
  FUN_007f7b00();
  local_8 = *(float *)(in_ECX + 0x630);
  local_c = *(float *)(in_ECX + 0x634);
  if (local_8 < 0.0) {
    if (*(char *)(in_ECX + 0x372) == '\0') {
      local_8 = 1.0;
    }
    else if ((*(uint *)(in_ECX + 0x5f8) & 0xffff) == 8) {
      local_8 = 0.0;
    }
    else {
      local_8 = 0.85;
    }
  }
  FUN_0085d610(*(undefined4 *)(in_ECX + 0x480),*(undefined4 *)(in_ECX + 0x484),
               *(undefined4 *)(in_ECX + 0x488));
  *(bool *)(*(int *)(in_ECX + 0xa8) + 0x140) = *(int *)(in_ECX + 0x62c) != 0;
  iVar2 = *(int *)(in_ECX + 0x62c);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x14c) = 0;
      FUN_0085ccb0(local_8,local_c);
    }
    else if ((iVar2 == 2) || (iVar2 == 3)) {
      if (*(char *)(in_ECX + 0xb30) == '\0') {
        if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
          FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x4831);
          FUN_007e7290(
                      "SetVignetteByOptics() requires proper SetDepthOfFieldParameters() and SetRenderScenePerspective() settings.\n"
                      );
        }
        *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x140) = 0;
      }
      else {
        *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x14c) = 1;
        if (*(int *)(in_ECX + 0x62c) == 2) {
          cVar6 = FUN_007ec950(*(undefined4 *)(in_ECX + 0x63c),*(undefined4 *)(in_ECX + 0x640),
                               *(undefined4 *)(in_ECX + 0x644),*(undefined4 *)(in_ECX + 0x648));
        }
        else {
          cVar6 = FUN_007f0a70(*(undefined4 *)(in_ECX + 0x650),*(undefined4 *)(in_ECX + 0x654));
        }
        if ((*(char *)(in_ECX + 0xb2f) != '\0') && (cVar7 = FUN_007ebbb0(), cVar7 != '\0')) {
          cVar6 = '\0';
        }
        local_c = 0.0;
        local_8 = -1.0;
        if (cVar6 != '\0') {
          FUN_0086f410(&local_c,&local_8);
          if ((*(char *)(in_ECX + 0xb4d) != '\0') && (local_8 < 0.0)) {
            local_8 = local_8 - *(float *)(in_ECX + 0xb50);
          }
          local_8 = ABS(local_8);
          if ((*(char *)(in_ECX + 0x64d) == '\0') && (*(char *)(in_ECX + 0xb2f) == '\0')) {
            local_8 = 0.0;
          }
        }
        FUN_0085ccd0(*(undefined4 *)(in_ECX + 0x638),local_c,local_8);
      }
    }
    else if (iVar2 == 4) {
      *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x14c) = 1;
      bVar3 = *(float *)(in_ECX + 0x660) < 0.0;
      if ((*(char *)(in_ECX + 0xb2f) != '\0') && (cVar6 = FUN_007ebbb0(), cVar6 != '\0')) {
        bVar3 = false;
      }
      fVar9 = (float10)_CItan();
      fVar1 = (float)fVar9;
      fVar1 = fVar1 / (*(float *)(in_ECX + 0x634) * (*(float *)(in_ECX + 0x480) - fVar1) + fVar1);
      fVar4 = fVar1 * *(float *)(in_ECX + 0x65c);
      fVar1 = fVar1 * *(float *)(in_ECX + 0x660);
      local_c = 0.0;
      local_8 = -1.0;
      if (!bVar3) {
        local_c = (fVar4 + fVar1) * 0.5;
        local_8 = (fVar1 - fVar4) * 0.5;
      }
      FUN_0085ccd0(*(undefined4 *)(in_ECX + 0x638),local_c,local_8);
    }
  }
  uVar8 = FUN_007eed40();
  FUN_0080c120();
  piVar5 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar5);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  FUN_00830700(*(undefined1 *)(in_ECX + 10));
  return uVar8;
}

