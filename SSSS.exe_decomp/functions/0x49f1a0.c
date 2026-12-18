// rea decompile_all
// name: FUN_0049f1a0
// address: 0x49f1a0
// body: available
// range: 0x49f1a0-0x49f3d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049f1a0(int param_1,int *param_2)

{
  float fVar1;
  int *in_EAX;
  undefined4 uVar2;
  uint uVar3;
  char *_Str2;
  uint uVar4;
  char *_Str1;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  
  uVar2 = (**(code **)(*in_EAX + 0x18))();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = (**(code **)(*in_EAX + 0x1c))();
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = 1;
  uVar8 = 0;
  uVar3 = (**(code **)*param_2)();
  if (uVar3 != 0) {
    do {
      _Str2 = (char *)(**(code **)(*param_2 + 4))(uVar8);
      uVar9 = 0;
      uVar4 = (**(code **)*in_EAX)();
      if (uVar4 != 0) {
        do {
          _Str1 = (char *)(**(code **)(*in_EAX + 4))(uVar9);
          iVar5 = _stricmp(_Str1,_Str2);
          if (iVar5 == 0) goto LAB_0049f225;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar4);
      }
      uVar9 = 0xffffffff;
LAB_0049f225:
      *(uint *)(*(int *)(param_1 + 4) + uVar8 * 4) = uVar9;
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar8 * 4) = 0x3f800000;
      if (uVar8 != *(uint *)(*(int *)(param_1 + 4) + uVar8 * 4)) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar3);
  }
  iVar5 = (**(code **)(*param_2 + 0x14))();
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  iVar6 = (**(code **)(*in_EAX + 0x14))();
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  uVar8 = 0;
  uVar3 = (**(code **)*param_2)();
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  pfVar10 = (float *)(iVar5 + 8);
  do {
    iVar5 = *(int *)(*(int *)(param_1 + 4) + uVar8 * 4);
    fVar11 = (float10)FUN_004133b0(pfVar10[-1] * pfVar10[-1] + pfVar10[-2] * pfVar10[-2] +
                                   *pfVar10 * *pfVar10);
    if (iVar5 < 0) {
      fVar1 = (float)fVar11 / 1.0;
    }
    else {
      pfVar7 = (float *)(iVar5 * 0x30 + iVar6);
      fVar12 = (float10)FUN_004133b0(pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7 +
                                     pfVar7[2] * pfVar7[2]);
      if ((float)fVar12 == 0.0) {
        fVar1 = 1.0;
      }
      else {
        fVar1 = (float)fVar11 / (float)fVar12;
      }
    }
    *(float *)(*(int *)(param_1 + 8) + uVar8 * 4) = fVar1;
    uVar8 = uVar8 + 1;
    pfVar10 = pfVar10 + 0xc;
  } while (uVar8 < uVar3);
  *(undefined4 *)(param_1 + 0x18) = 1;
  return;
}

