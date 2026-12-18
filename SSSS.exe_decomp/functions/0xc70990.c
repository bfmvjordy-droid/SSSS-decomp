// rea decompile_all
// name: FUN_00c70990
// address: 0xc70990
// body: available
// range: 0xc70990-0xc70ad7 inclusive
// range: 0xc70ae0-0xc70b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c70990(int *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  int in_ECX;
  int local_ac;
  undefined1 local_a1;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int *local_8c;
  int local_88;
  LPVOID local_84;
  undefined1 local_80 [8];
  undefined4 local_78;
  float local_74;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  local_84 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)local_84 + 4);
  if (puVar1 < *(undefined4 **)((int)local_84 + 0xc)) {
    *puVar1 = "TthkpAabbPhantom::linearCast";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)local_84 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  local_a0 = *param_2 - *(float *)(iVar2 + 0x30);
  local_9c = param_2[1] - *(float *)(iVar2 + 0x34);
  local_98 = param_2[2] - *(float *)(iVar2 + 0x38);
  local_94 = param_2[3] - *(float *)(iVar2 + 0x3c);
  local_78 = 0;
  local_20 = 1.1920929e-07;
  iVar2 = *(int *)(*(int *)(in_ECX + 8) + 0x70);
  FUN_00c5f3f0(iVar2);
  local_74 = param_2[5];
  local_18 = *(undefined4 *)(iVar2 + 0x70);
  local_2c = local_9c;
  local_30 = local_a0;
  local_28 = local_98;
  local_24 = local_94;
  local_1c = local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0;
  if (0.0 < local_1c) {
    local_1c = SQRT(local_1c);
  }
  else {
    local_1c = 0.0;
  }
  local_20 = param_2[4];
  local_88 = *(int *)(in_ECX + 0xc4);
  iVar2 = *(int *)(*(int *)(in_ECX + 8) + 0x78);
  local_ac = 0;
  if (0 < local_88) {
    local_8c = (int *)(*(int *)(*(int *)(in_ECX + 8) + 0x74) + 8);
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0xc0) + local_ac * 4);
      pcVar5 = (char *)(**(code **)(*local_8c + 4))(&local_a1,param_1,piVar3);
      if (((*piVar3 != 0) && (*pcVar5 != '\0')) && (piVar3 != param_1)) {
        (**(code **)(iVar2 + ((uint)*(byte *)(*(byte *)(*piVar3 + 8) + 0x1a0 +
                                             (uint)*(byte *)(*param_1 + 8) * 0x23 + iVar2) * 5 +
                             0x2d0) * 4))(param_1,piVar3,local_80,param_3,param_4);
      }
      local_ac = local_ac + 1;
    } while (local_ac < local_88);
  }
  puVar1 = *(undefined4 **)((int)local_84 + 4);
  if (puVar1 < *(undefined4 **)((int)local_84 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)local_84 + 4) = puVar1 + 3;
  }
  return;
}

