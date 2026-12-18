// rea decompile_all
// name: FUN_00e04320
// address: 0xe04320
// body: available
// range: 0xe04320-0xe04469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e04320(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (*(char *)(in_ECX + 0x38) != '\0') {
    iVar2 = *(int *)(in_ECX + 0x18);
    FUN_009daa20(iVar2 + 0xf0,iVar2 + 0x1c0);
    local_54 = (*(float *)(in_ECX + 0x30) -
               (*(float *)(in_ECX + 0x28) * local_48 +
               *(float *)(in_ECX + 0x24) * local_4c + *(float *)(in_ECX + 0x20) * local_50)) *
               *(float *)(in_ECX + 0x34);
    local_60 = *(float *)(in_ECX + 0x20) * local_54;
    local_5c = *(float *)(in_ECX + 0x24) * local_54;
    local_58 = *(float *)(in_ECX + 0x28) * local_54;
    local_54 = local_54 * *(float *)(in_ECX + 0x2c);
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x20))(&local_40);
    local_40 = local_40 * fStack_64;
    fStack_3c = fStack_3c * fStack_64;
    fStack_38 = fStack_38 * fStack_64;
    fStack_2c = fStack_2c * local_60;
    fStack_28 = fStack_28 * local_60;
    fStack_64 = fStack_24 * local_5c + fStack_34 * local_60 + fStack_44 * fStack_64;
    local_60 = fStack_20 * local_5c + fStack_30 * local_60 + local_40;
    local_58 = local_5c * fStack_18 + fStack_28 + fStack_38;
    local_5c = fStack_1c * local_5c + fStack_2c + fStack_3c;
    FUN_009daaf0(iVar2 + 0xf0,&fStack_64);
    uVar1 = *(undefined4 *)(param_1 + 8);
    FUN_00c56270();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x70))(uVar1,&fStack_64);
  }
  return;
}

