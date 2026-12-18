// rea decompile_all
// name: FUN_004dcde0
// address: 0x4dcde0
// body: available
// range: 0x4dcde0-0x4dcf92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dcde0(int param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined8 *puVar5;
  uint uVar6;
  int in_ECX;
  float10 fVar7;
  float fVar8;
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x20);
  if (*(float *)(iVar1 + 0x58) <= 0.0 && *(float *)(iVar1 + 0x58) != 0.0) {
    *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) | 0x10;
  }
  *(float *)(param_1 + 0xc) = -*(float *)(iVar1 + 0x5c) - *param_2;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x58);
  if (0.0 < *(float *)(iVar1 + 0x58)) {
    *(float *)(param_1 + 0x14) = 1.0 / *(float *)(iVar1 + 0x58);
  }
  FUN_004e3790(param_1,param_2 + 0x50,param_2 + 8);
  puVar5 = (undefined8 *)FUN_0041c140(local_20,*(undefined4 *)(iVar1 + 0x54));
  *(undefined8 *)(param_1 + 0x30) = *puVar5;
  *(undefined8 *)(param_1 + 0x38) = puVar5[1];
  fVar8 = param_2[0x55];
  fVar3 = param_2[0x56];
  fVar4 = param_2[0x57];
  *(float *)(param_1 + 0x30) = param_2[0x54] + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fVar8 + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = fVar3 + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = fVar4 + *(float *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  fVar7 = (float10)(**(code **)(*(int *)param_2[0x4e] + 0x10))();
  fVar8 = *(float *)(iVar1 + 100) * (float)fVar7 + *(float *)(iVar1 + 0x60);
  *(float *)(param_1 + 0x90) = fVar8;
  *(float *)(param_1 + 0x80) = *(float *)(iVar1 + 0x68) * fVar8;
  *(float *)(param_1 + 0x84) = *(float *)(iVar1 + 0x70) * *(float *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_004e38f0(param_1,iVar1,param_2 + 0x4c,param_2 + 8);
  fVar8 = param_2[3];
  uVar2 = *(uint *)(iVar1 + 0x78);
  *(uint *)(param_1 + 0x94) = uVar2;
  uVar6 = (uint)*(byte *)(param_1 + 0x97) * (int)fVar8 >> 8;
  if (0xfe < uVar6) {
    uVar6 = 0xff;
  }
  *(uint *)(param_1 + 0x94) = uVar2 & 0xffffff | uVar6 << 0x18;
  FUN_004e3a00(param_2 + 0x4c);
  if ((*(byte *)(in_ECX + 0xc) & 2) != 0) {
    FUN_004e3c30();
  }
  return;
}

