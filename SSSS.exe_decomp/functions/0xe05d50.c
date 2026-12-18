// rea decompile_all
// name: FUN_00e05d50
// address: 0xe05d50
// body: available
// range: 0xe05d50-0xe05f26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e05d50(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  float fVar13;
  LPVOID pvVar14;
  int in_ECX;
  float *pfVar15;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_44 = in_ECX;
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar9 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar9 = "TtDashpot";
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar14 + 4) = puVar9 + 3;
  }
  iVar10 = *(int *)(in_ECX + 0x18);
  local_48 = *(float *)(param_1 + 8) * 151.0;
  iVar11 = *(int *)(in_ECX + 0x1c);
  FUN_009dab80(iVar10 + 0xf0,in_ECX + 0x20);
  FUN_009dab80(iVar11 + 0xf0,in_ECX + 0x30);
  pfVar15 = (float *)(in_ECX + 0x50);
  fVar1 = *(float *)(iVar10 + 0x1b0);
  fVar2 = *(float *)(iVar11 + 0x1b0);
  fVar3 = *(float *)(iVar10 + 0x1b4);
  fVar4 = *(float *)(iVar11 + 0x1b4);
  fVar5 = *(float *)(iVar10 + 0x1b8);
  fVar6 = *(float *)(iVar11 + 0x1b8);
  fVar7 = *(float *)(iVar10 + 0x1bc);
  fVar8 = *(float *)(iVar11 + 0x1bc);
  fVar13 = *(float *)(local_44 + 0x40) * local_48;
  *pfVar15 = fVar13 * (local_30 - local_40);
  *(float *)(in_ECX + 0x54) = (local_2c - local_3c) * fVar13;
  *(float *)(in_ECX + 0x58) = (local_28 - local_38) * fVar13;
  *(float *)(in_ECX + 0x5c) = (local_24 - local_34) * fVar13;
  fVar13 = *(float *)(local_44 + 0x44) * local_48;
  *pfVar15 = *pfVar15 + (fVar1 - fVar2) * fVar13;
  *(float *)(in_ECX + 0x54) = (fVar3 - fVar4) * fVar13 + *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x58) = (fVar5 - fVar6) * fVar13 + *(float *)(in_ECX + 0x58);
  *(float *)(in_ECX + 0x5c) = (fVar7 - fVar8) * fVar13 + *(float *)(in_ECX + 0x5c);
  local_20 = -*pfVar15;
  local_1c = -*(float *)(in_ECX + 0x54);
  local_18 = -*(float *)(in_ECX + 0x58);
  local_14 = -*(float *)(in_ECX + 0x5c);
  FUN_00c56270();
  (**(code **)(*(int *)(iVar10 + 0xe0) + 0x60))(&local_20,&local_30);
  FUN_00c56270();
  (**(code **)(*(int *)(iVar11 + 0xe0) + 0x60))(pfVar15,&local_48);
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar9 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar9 = &DAT_0186626c;
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar14 + 4) = puVar9 + 3;
  }
  return;
}

