// rea decompile_all
// name: FUN_00c71870
// address: 0xc71870
// body: available
// range: 0xc71870-0xc71b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c71870(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [8];
  undefined4 uStack_84;
  float fStack_80;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  *(float *)(in_ECX + 0xd0) = *param_1;
  *(float *)(in_ECX + 0xd4) = param_1[1];
  *(float *)(in_ECX + 0xd8) = param_1[2];
  *(float *)(in_ECX + 0xdc) = param_1[3];
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))
            (in_ECX + 0xa0,
             *(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x70) + 0xc) * 0.5 + param_2[5],&local_d0);
  fStack_3c = *param_2 - *param_1;
  fStack_38 = param_2[1] - param_1[1];
  fStack_34 = param_2[2] - param_1[2];
  fStack_30 = param_2[3] - param_1[3];
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  fStack_ac = fStack_3c;
  if (0.0 <= fStack_3c) {
    fStack_ac = 0.0;
  }
  fStack_b8 = fStack_38;
  if (0.0 <= fStack_38) {
    fStack_b8 = 0.0;
  }
  fStack_a8 = fStack_34;
  if (0.0 <= fStack_34) {
    fStack_a8 = 0.0;
  }
  fStack_b4 = fStack_30;
  if (0.0 <= fStack_30) {
    fStack_b4 = 0.0;
  }
  fStack_a4 = fStack_3c;
  if (fStack_3c < 0.0) {
    fStack_a4 = 0.0;
  }
  fStack_b0 = fStack_38;
  if (fStack_38 < 0.0) {
    fStack_b0 = 0.0;
  }
  fVar4 = fStack_34;
  if (fStack_34 < 0.0) {
    fVar4 = 0.0;
  }
  uStack_a0 = 0;
  fVar5 = fStack_30;
  if (fStack_30 < 0.0) {
    fVar5 = 0.0;
  }
  fStack_dc = fStack_dc + fStack_ac;
  fStack_d8 = fStack_d8 + fStack_b8;
  fStack_d4 = fStack_d4 + fStack_a8;
  local_d0 = local_d0 + fStack_b4;
  fStack_cc = fStack_cc + fStack_a4;
  fStack_c8 = fStack_c8 + fStack_b0;
  fStack_c4 = fStack_c4 + fVar4;
  fStack_c0 = fStack_c0 + fVar5;
  fStack_bc = fStack_30;
  FUN_00c7ecb0(&fStack_dc);
  fStack_2c = 1.1920929e-07;
  uStack_84 = 0;
  iVar1 = *(int *)(*(int *)(in_ECX + 8) + 0x70);
  FUN_00c5f3f0(iVar1);
  fStack_80 = param_2[5];
  uStack_24 = *(undefined4 *)(iVar1 + 0x70);
  fStack_28 = fStack_34 * fStack_34 + fStack_38 * fStack_38 + fStack_3c * fStack_3c;
  if (0.0 < fStack_28) {
    fStack_28 = SQRT(fStack_28);
  }
  else {
    fStack_28 = 0.0;
  }
  iVar1 = *(int *)(in_ECX + 0x154);
  fStack_2c = param_2[4];
  iVar2 = *(int *)(*(int *)(in_ECX + 8) + 0x78);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar3 = *(int **)(*(int *)(in_ECX + 0x150) + iVar1 * 4);
    (**(code **)(iVar2 + ((uint)*(byte *)(*(byte *)(*piVar3 + 8) + 0x1a0 +
                                         (uint)*(byte *)(*(int *)(in_ECX + 0x10) + 8) * 0x23 + iVar2
                                         ) * 5 + 0x2d0) * 4))
              ((int *)(in_ECX + 0x10),piVar3,auStack_8c,param_3,param_4);
  }
  return;
}

