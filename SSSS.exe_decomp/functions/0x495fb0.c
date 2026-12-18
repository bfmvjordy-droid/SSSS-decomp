// rea decompile_all
// name: FUN_00495fb0
// address: 0x495fb0
// body: available
// range: 0x495fb0-0x496312 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00495fb0(int param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 *in_EAX;
  float fVar10;
  float fVar11;
  int local_8;
  
  iVar9 = param_1;
  if ((*param_2 < 0) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_00496bc0(*in_EAX);
    FUN_00496c30(in_EAX[1]);
    FUN_00496ca0(in_EAX[2]);
    FUN_00496d10(in_EAX[3]);
    *(int **)(param_1 + 0x80) = param_2;
    *(int **)(param_1 + 100) = param_2;
    *(int **)(param_1 + 0x48) = param_2;
    *(int **)(param_1 + 0x2c) = param_2;
    uVar6 = in_EAX[4];
    *(undefined4 *)(param_1 + 0x84) = uVar6;
    *(undefined4 *)(param_1 + 0x68) = uVar6;
    *(undefined4 *)(param_1 + 0x4c) = uVar6;
    *(undefined4 *)(param_1 + 0x30) = uVar6;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    if ((uint)in_EAX[5] < 4) {
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa8 + in_EAX[5] * 4);
    }
    *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(param_1 + 0x2a4);
    return;
  }
  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + *param_2 * 4);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    param_1 = 0;
    local_8 = 0;
  }
  else {
    piVar4 = *(int **)(iVar3 + 0x14);
    param_1 = *piVar4;
    local_8 = piVar4[1];
  }
  if ((*(uint *)(iVar9 + 0x2ac) & 0x1000) != 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar7 = (float)local_8;
    if (local_8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    iVar3 = *(int *)(iVar9 + 8);
    fVar10 = ABS(*(float *)(iVar3 + 0x2c) - *(float *)(iVar3 + 0x24));
    fVar11 = ABS(*(float *)(iVar3 + 0x28) - *(float *)(iVar3 + 0x30));
    if (fVar10 == 0.0) {
      *(float *)(iVar9 + 0x10) = -fVar1 * 0.5;
      fVar1 = fVar1 * 0.5;
    }
    else {
      *(float *)(iVar9 + 0x10) = fVar1 * (*(float *)(iVar3 + 0x24) / fVar10);
      fVar1 = fVar1 * (*(float *)(iVar3 + 0x2c) / fVar10);
    }
    *(float *)(iVar9 + 0x18) = fVar1;
    if (fVar11 == 0.0) {
      *(float *)(iVar9 + 0x14) = -fVar7 * 0.5;
      fVar11 = 0.5;
    }
    else {
      *(float *)(iVar9 + 0x14) = fVar7 * (*(float *)(iVar3 + 0x28) / fVar11);
      fVar11 = *(float *)(iVar3 + 0x30) / fVar11;
    }
    *(float *)(iVar9 + 0x1c) = fVar7 * fVar11;
  }
  uVar5 = *(uint *)(iVar9 + 0x2ac);
  if ((uVar5 & 0xc00) == 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar7 = (float)local_8;
    if (local_8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    fVar11 = (1.0 / fVar1) * (float)param_2[4];
    fVar10 = (1.0 / fVar1) * (float)param_2[6];
    fVar8 = (1.0 / fVar7) * (float)param_2[5];
    fVar1 = (1.0 / fVar7) * (float)param_2[7];
    *(float *)(iVar9 + 0x6c) = fVar11;
    *(float *)(iVar9 + 0x34) = fVar11;
    *(float *)(iVar9 + 0x88) = fVar10;
    *(float *)(iVar9 + 0x50) = fVar10;
    *(float *)(iVar9 + 0x54) = fVar8;
    *(float *)(iVar9 + 0x38) = fVar8;
  }
  else {
    if ((uVar5 & 0x400) != 0) {
      *(undefined4 *)(iVar9 + 0x6c) = 0;
      *(undefined4 *)(iVar9 + 0x34) = 0;
      *(undefined4 *)(iVar9 + 0x88) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0x8c) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0x70) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0x54) = 0;
      *(undefined4 *)(iVar9 + 0x38) = 0;
      goto LAB_004961ef;
    }
    if ((uVar5 & 0x800) == 0) goto LAB_004961ef;
    fVar1 = (float)param_2[4];
    *(float *)(iVar9 + 0x6c) = fVar1 / 255.0;
    *(float *)(iVar9 + 0x34) = fVar1 / 255.0;
    fVar1 = (float)param_2[6];
    *(float *)(iVar9 + 0x88) = fVar1 / 255.0;
    *(float *)(iVar9 + 0x50) = fVar1 / 255.0;
    fVar1 = (float)param_2[5];
    *(float *)(iVar9 + 0x54) = fVar1 / 255.0;
    *(float *)(iVar9 + 0x38) = fVar1 / 255.0;
    fVar1 = (float)param_2[7] / 255.0;
  }
  *(float *)(iVar9 + 0x8c) = fVar1;
  *(float *)(iVar9 + 0x70) = fVar1;
LAB_004961ef:
  FUN_004967c0();
  uVar6 = in_EAX[4];
  *(undefined4 *)(iVar9 + 0x84) = uVar6;
  *(undefined4 *)(iVar9 + 0x68) = uVar6;
  *(undefined4 *)(iVar9 + 0x4c) = uVar6;
  *(undefined4 *)(iVar9 + 0x30) = uVar6;
  *(int **)(iVar9 + 0xa0) = piVar2;
  if ((uint)in_EAX[5] < 4) {
    *(undefined4 *)(iVar9 + 0xa4) = *(undefined4 *)(iVar9 + 0xa8 + in_EAX[5] * 4);
  }
  iVar3 = param_2[1];
  *(byte *)(iVar9 + 0xbb) = ((byte)iVar3 & 1) * '\x02' | 1;
  *(byte *)(iVar9 + 0xba) = (byte)iVar3 & 2 | 1;
  uVar5 = param_2[3];
  *(char *)(iVar9 + 0xbc) = '\x02' - ((uVar5 & 2) != 0);
  *(char *)(iVar9 + 0xbd) = '\x02' - ((uVar5 & 1) != 0);
  *(undefined1 *)(iVar9 + 0xbe) = 0;
  *(undefined2 *)(iVar9 + 0xb8) = *(undefined2 *)(iVar9 + 0x2a0);
  return;
}

