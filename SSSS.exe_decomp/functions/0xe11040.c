// rea decompile_all
// name: FUN_00e11040
// address: 0xe11040
// body: available
// range: 0xe11040-0xe111cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e11040(undefined4 param_1,float param_2)

{
  float fVar1;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_50 = DAT_01b05790;
  local_84 = 0;
  local_80 = 0;
  local_44 = DAT_01b0579c;
  local_7c = 0;
  local_78 = 0;
  local_4c = DAT_01b05794;
  local_74 = 0;
  local_70 = 0;
  local_38 = DAT_01b057a8;
  local_6c = 0;
  local_68 = 0;
  local_40 = DAT_01b057a0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_48 = DAT_01b05798;
  local_54 = 0;
  local_9c = 0.0;
  local_2c = DAT_01b057b4;
  local_a0 = 0.0;
  local_34 = DAT_01b057ac;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_3c = DAT_01b057a4;
  local_28 = DAT_01b057b8;
  local_30 = DAT_01b057b0;
  local_24 = DAT_01b057bc;
  FUN_00e10280(param_1,&local_50,0,&local_a0);
  if (local_a0 == 0.0) {
    FUN_00e10280(param_1,&local_50,0x3c23d70a,&local_a0);
    if (local_a0 == 0.0) {
      return;
    }
  }
  local_a4 = param_2 / local_a0;
  fVar1 = local_a4 * local_9c;
  FUN_009cb140(&local_a4);
  local_9c = fVar1;
  FUN_00e11450(&local_a0);
  return;
}

