// rea decompile_all
// name: FUN_00bd1880
// address: 0xbd1880
// body: available
// range: 0xbd1880-0xbd1ac0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd1880(float *param_1,undefined1 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *in_ECX;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x40c;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  *in_ECX = hkpSampledHeightFieldShape::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x80000000;
  *(undefined1 *)((int)in_ECX + 0x35) = param_2;
  in_ECX[10] = param_1[4];
  in_ECX[0xb] = param_1[5];
  *(undefined1 *)(in_ECX + 0xd) = *(undefined1 *)(param_1 + 8);
  fVar2 = param_1[7];
  fVar3 = param_1[6];
  fVar1 = param_1[5];
  in_ECX[0x1c] = (float)(int)param_1[4] - 1.0;
  in_ECX[0x1d] = fVar2 - fVar3;
  in_ECX[0x1e] = (float)(int)fVar1 - 1.0;
  in_ECX[0x1f] = 0;
  in_ECX[0x1c] = *param_1 * (float)in_ECX[0x1c];
  in_ECX[0x1d] = (float)in_ECX[0x1d] * param_1[1];
  in_ECX[0x1e] = (float)in_ECX[0x1e] * param_1[2];
  in_ECX[0x1f] = param_1[3] * (float)in_ECX[0x1f];
  if (param_1[6] <= param_1[7]) {
    in_ECX[8] = param_1[6];
    in_ECX[9] = param_1[7];
    in_ECX[0xc] = (param_1[6] + param_1[7]) * 0.5 * param_1[1];
  }
  else {
    in_ECX[8] = 0xff7fffee;
    in_ECX[9] = 0x7f7fffee;
    in_ECX[0xc] = 0xbf800000;
    in_ECX[0x1d] = 0xbf800000;
  }
  in_ECX[0x10] = *param_1;
  in_ECX[0x11] = param_1[1];
  in_ECX[0x12] = param_1[2];
  in_ECX[0x13] = param_1[3];
  fVar1 = DAT_01b055f0;
  local_20 = *param_1;
  local_1c = param_1[1];
  local_18 = param_1[2];
  local_14 = DAT_01b055f0;
  if ((int)local_20 < 0) {
    fVar2 = -3.40282e+38;
  }
  else {
    fVar2 = 3.40282e+38;
  }
  if ((int)local_1c < 0) {
    local_28 = -3.40282e+38;
  }
  else {
    local_28 = 3.40282e+38;
  }
  if ((int)local_18 < 0) {
    fVar3 = -3.40282e+38;
  }
  else {
    fVar3 = 3.40282e+38;
  }
  if ((int)DAT_01b055f0 < 0) {
    local_24 = -3.40282e+38;
  }
  else {
    local_24 = 3.40282e+38;
  }
  if (local_20 != 0.0) {
    fVar2 = 1.0 / local_20;
  }
  in_ECX[0x14] = fVar2;
  if (local_1c != 0.0) {
    local_28 = 1.0 / local_1c;
  }
  in_ECX[0x15] = local_28;
  if (local_18 != 0.0) {
    fVar3 = 1.0 / local_18;
  }
  in_ECX[0x16] = fVar3;
  if (fVar1 == 0.0) {
    fVar1 = local_24;
  }
  else {
    fVar1 = 1.0 / fVar1;
  }
  in_ECX[0x17] = fVar1;
  FUN_00bd22a0(&local_24);
  in_ECX[0x18] = local_24 * (float)in_ECX[0x10];
  in_ECX[7] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = (float)in_ECX[0x12] * local_24;
  in_ECX[0x1b] = local_24 * (float)in_ECX[0x13];
  return;
}

