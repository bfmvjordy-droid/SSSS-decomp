// rea decompile_all
// name: FUN_00e07c10
// address: 0xe07c10
// body: available
// range: 0xe07c10-0xe07dfc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e07c10(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  LPVOID pvVar4;
  float fVar5;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtSphere";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_40 = *(float *)(param_2 + 0x30);
  local_3c = *(float *)(param_2 + 0x34);
  local_38 = *(float *)(param_2 + 0x38);
  local_34 = *(float *)(param_2 + 0x3c);
  FUN_00e09180(&local_40,&local_50);
  fVar5 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
  fVar3 = 0.0;
  if (0.0 < fVar5) {
    local_24 = *(float *)(param_1 + 0x10);
    if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
      fVar3 = fVar5 * 0.5;
      fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
      fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
      fVar3 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar3;
    }
    fVar5 = -_DAT_01b056e0 * local_24;
    local_20 = local_40 + fVar5 * fVar3 * local_50;
    local_1c = local_4c * fVar3 * fVar5 + local_3c;
    local_18 = local_48 * fVar3 * fVar5 + local_38;
    local_14 = fVar5 * local_44 * fVar3 + local_34;
    local_24 = local_24 * 2.0943952 * local_24;
    local_30 = local_24 * local_50;
    local_2c = local_4c * local_24;
    local_28 = local_48 * local_24;
    local_24 = local_24 * local_44;
    FUN_00e090e0(&local_20,&local_30);
  }
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

