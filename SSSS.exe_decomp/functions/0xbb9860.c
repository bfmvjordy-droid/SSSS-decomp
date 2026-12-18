// rea decompile_all
// name: FUN_00bb9860
// address: 0xbb9860
// body: available
// range: 0xbb9860-0xbb99af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00bb9860(float *param_1)

{
  int *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_4c = DAT_01b05794;
  local_1c = 0;
  local_18 = 0;
  local_44 = DAT_01b0579c;
  local_14 = 0;
  local_50 = DAT_01b05790;
  local_3c = DAT_01b057a4;
  local_48 = DAT_01b05798;
  local_34 = DAT_01b057ac;
  local_40 = DAT_01b057a0;
  local_2c = DAT_01b057b4;
  local_38 = DAT_01b057a8;
  local_24 = DAT_01b057bc;
  local_30 = DAT_01b057b0;
  local_28 = DAT_01b057b8;
  (**(code **)(*in_ECX + 0x14))(&local_50,0,local_70);
  fVar1 = (float10)_DAT_01b056e0;
  fVar2 = ((float10)fStack_68 - (float10)fStack_78) * fVar1;
  fVar3 = fVar1 * (float10)(fStack_64 - fStack_74);
  fVar4 = (float10)_DAT_01b056e0;
  fVar1 = (float10)(float)(fVar1 * ((float10)fStack_6c - (float10)fStack_7c));
  if ((int)*param_1 < 0) {
    fVar1 = -fVar1;
  }
  if ((int)param_1[1] < 0) {
    fVar2 = -fVar2;
  }
  if ((int)param_1[2] < 0) {
    fVar3 = -fVar3;
  }
  return (fVar4 * ((float10)fStack_64 + (float10)fStack_74) + fVar3) * (float10)param_1[2] +
         (fVar1 + fVar4 * ((float10)fStack_6c + (float10)fStack_7c)) * (float10)*param_1 +
         (float10)param_1[1] * (((float10)fStack_78 + (float10)fStack_68) * fVar4 + fVar2);
}

