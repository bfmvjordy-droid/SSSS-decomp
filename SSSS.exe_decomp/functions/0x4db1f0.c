// rea decompile_all
// name: FUN_004db1f0
// address: 0x4db1f0
// body: available
// range: 0x4db1f0-0x4db3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004db1f0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x20);
  if (*(float *)(iVar1 + 0x48) <= 0.0 && *(float *)(iVar1 + 0x48) != 0.0) {
    *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) | 0x10;
  }
  *(float *)(param_1 + 0xc) = -*(float *)(iVar1 + 0x4c) - *param_2;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x48);
  if (0.0 < *(float *)(iVar1 + 0x48)) {
    *(float *)(param_1 + 0x14) = 1.0 / *(float *)(iVar1 + 0x48);
  }
  FUN_004e1e00(param_1,param_2 + 0x50,param_2 + 8);
  puVar4 = (undefined8 *)FUN_0041c140(local_20,*(undefined4 *)(iVar1 + 0x44));
  *(undefined8 *)(param_1 + 0x30) = *puVar4;
  *(undefined8 *)(param_1 + 0x38) = puVar4[1];
  fVar7 = param_2[0x55];
  fVar2 = param_2[0x56];
  fVar3 = param_2[0x57];
  *(float *)(param_1 + 0x30) = param_2[0x54] + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fVar7 + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = fVar2 + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = fVar3 + *(float *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  fVar6 = (float10)(**(code **)(*(int *)param_2[0x4e] + 0x10))();
  fVar7 = *(float *)(iVar1 + 0x54) * (float)fVar6 + *(float *)(iVar1 + 0x50);
  *(float *)(param_1 + 0x90) = fVar7;
  *(float *)(param_1 + 0x80) = *(float *)(iVar1 + 0x58) * fVar7;
  *(float *)(param_1 + 0x84) = *(float *)(iVar1 + 0x60) * *(float *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_004e1f60(param_2 + 0x4c,*(ushort *)(in_ECX + 0xc) & 0x20);
  fVar7 = param_2[3];
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar1 + 0x74);
  uVar5 = (uint)*(byte *)(param_1 + 0x97) * (int)fVar7 >> 8;
  if (0xfe < uVar5) {
    uVar5 = 0xff;
  }
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xffffff | uVar5 << 0x18;
  FUN_004e2030(param_2 + 0x4c,*(ushort *)(in_ECX + 0xc) & 0x40);
  if ((*(byte *)(in_ECX + 0xc) & 2) != 0) {
    FUN_004e2290();
    if ((*(uint *)((int)param_2[0x61] + 4) & *(uint *)(*(int *)(in_ECX + 0x20) + 4) & 4) != 0) {
      if (((uint)param_2[0x60] & 2) != 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
        return;
      }
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
    }
  }
  return;
}

