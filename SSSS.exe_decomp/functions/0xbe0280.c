// rea decompile_all
// name: FUN_00be0280
// address: 0xbe0280
// body: available
// range: 0xbe0280-0xbe064b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be0280(undefined4 param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float local_6c;
  float local_68 [7];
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
  uint local_14;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcTriangle";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_68[2] = param_2[4] - *param_2;
  local_68[3] = param_2[5] - param_2[1];
  local_68[4] = param_2[6] - param_2[2];
  local_68[5] = DAT_01b055f0;
  if (local_68[2] == 0.0) {
    local_68[2] = 0.0;
  }
  if (local_68[3] == 0.0) {
    local_68[3] = 0.0;
  }
  if (local_68[4] == 0.0) {
    local_68[4] = 0.0;
  }
  if (DAT_01b055f0 == 0.0) {
    local_68[5] = 0.0;
  }
  if ((int)local_68[2] < 0) {
    local_68[6] = -3.40282e+38;
  }
  else {
    local_68[6] = 3.40282e+38;
  }
  if ((int)local_68[3] < 0) {
    local_6c = -3.40282e+38;
  }
  else {
    local_6c = 3.40282e+38;
  }
  if ((int)local_68[4] < 0) {
    local_48 = -3.40282e+38;
  }
  else {
    local_48 = 3.40282e+38;
  }
  if (local_68[2] != 0.0) {
    local_68[6] = (float)((int)((int)local_68[2] + 0x7f800000U ^ (uint)local_68[2]) >> 0x1f &
                         0x7f000000U - (int)local_68[2]);
    local_68[6] = (2.0 - local_68[6] * local_68[2]) * local_68[6];
    local_68[6] = (2.0 - local_68[6] * local_68[2]) * local_68[6];
    local_68[6] = (2.0 - local_68[6] * local_68[2]) * local_68[6];
  }
  if (local_68[3] == 0.0) {
    local_4c = local_6c;
  }
  else {
    local_4c = (float)((int)((int)local_68[3] + 0x7f800000U ^ (uint)local_68[3]) >> 0x1f &
                      0x7f000000U - (int)local_68[3]);
    local_4c = local_4c * (2.0 - local_68[3] * local_4c);
    local_4c = (2.0 - local_68[3] * local_4c) * local_4c;
    local_4c = (2.0 - local_68[3] * local_4c) * local_4c;
  }
  if (local_68[4] != 0.0) {
    local_48 = (float)((int)((int)local_68[4] + 0x7f800000U ^ (uint)local_68[4]) >> 0x1f &
                      0x7f000000U - (int)local_68[4]);
    local_48 = local_48 * (2.0 - local_68[4] * local_48);
    local_48 = (2.0 - local_68[4] * local_48) * local_48;
    local_48 = local_48 * (2.0 - local_68[4] * local_48);
  }
  if (local_68[3] < 0.0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  if (local_68[4] < 0.0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 4;
  }
  local_30 = local_68[2];
  local_2c = local_68[3];
  local_28 = local_68[4];
  local_24 = local_68[5];
  local_68[0] = param_3[4];
  local_20 = local_68[6];
  local_1c = local_4c;
  local_68[1] = 0.0001;
  local_14 = uVar5 | uVar6 | (uint)(0.0 <= local_68[2]) | 0x3f000000;
  local_3c = param_2[1];
  local_40 = *param_2;
  local_38 = param_2[2];
  local_34 = param_2[3];
  local_18 = local_48;
  iVar4 = FUN_00bdfe30(in_ECX + 0x40,local_68 + 1,local_68 + 6,local_68);
  if (iVar4 != 0) {
    param_3[4] = local_68[0];
    *param_3 = local_68[6];
    param_3[1] = local_4c;
    param_3[2] = local_48;
    param_3[3] = local_44;
    param_3[(int)param_3[0x10] + 8] = -NAN;
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(bool *)param_1 = iVar4 != 0;
  return;
}

