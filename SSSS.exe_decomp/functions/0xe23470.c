// rea decompile_all
// name: FUN_00e23470
// address: 0xe23470
// body: available
// range: 0xe23470-0xe23661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e23470(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  byte bVar9;
  int in_ECX;
  byte bVar10;
  int iVar11;
  int *piVar12;
  uint local_8;
  float *local_4;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtApplyVehicleForces";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  local_8 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x20);
  if (local_8 != 0) {
    local_4 = (float *)(in_ECX + 0x78);
    iVar11 = 0;
    do {
      fVar7 = ABS(local_4[-2]);
      fVar6 = ABS(local_4[-1]);
      fVar5 = ABS(*local_4);
      if (NAN(fVar6) || fVar6 < 0.001 == (fVar6 == 0.001)) {
        bVar10 = 0;
      }
      else {
        bVar10 = 2;
      }
      if (NAN(fVar5) || fVar5 < 0.001 == (fVar5 == 0.001)) {
        bVar9 = 0;
      }
      else {
        bVar9 = 4;
      }
      if ((byte)(bVar9 | bVar10 | (!NAN(fVar7) && fVar7 < 0.001 != (fVar7 == 0.001))) != 7) {
        iVar2 = *(int *)(param_1 + 0x4c);
        iVar3 = *(int *)(iVar2 + 0x24 + iVar11);
        FUN_00c56270();
        (**(code **)(*(int *)(iVar3 + 0xe0) + 0x60))(local_4 + -2,iVar2 + 0x50 + iVar11);
      }
      local_4 = local_4 + 4;
      iVar11 = iVar11 + 0xe0;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  iVar11 = *(int *)(param_1 + 0x18);
  FUN_00c56270();
  (**(code **)(*(int *)(iVar11 + 0xe0) + 0x50))(in_ECX + 0x10);
  FUN_00c56270();
  (**(code **)(*(int *)(iVar11 + 0xe0) + 0x4c))(in_ECX);
  iVar11 = in_ECX + 0x20;
  piVar12 = (int *)(in_ECX + 0x60);
  local_4 = (float *)0x2;
  do {
    iVar2 = *piVar12;
    if (iVar2 != 0) {
      FUN_00c56270();
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x50))(iVar11 + 0x20);
      iVar2 = *piVar12;
      FUN_00c56270();
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x4c))(iVar11);
    }
    piVar12 = piVar12 + 1;
    iVar11 = iVar11 + 0x10;
    local_4 = (float *)((int)local_4 + -1);
  } while (local_4 != (float *)0x0);
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}

