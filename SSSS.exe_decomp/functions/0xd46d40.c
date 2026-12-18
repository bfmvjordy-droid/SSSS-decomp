// rea decompile_all
// name: FUN_00d46d40
// address: 0xd46d40
// body: available
// range: 0xd46d40-0xd46e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d46d40(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  float *pfVar3;
  undefined1 local_38 [24];
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  int local_4;
  
  if ((*(char *)(unaff_ESI + 2) == '\0') || (local_4 = *(int *)(unaff_ESI + 8), local_4 == 0)) {
    pfVar3 = (float *)*param_4;
    *(undefined1 *)(pfVar3 + 1) = 2;
    *pfVar3 = *pfVar3 + 1.1920929e-07;
    *(undefined1 *)pfVar3 = 3;
    *param_4 = pfVar3 + 4;
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_8 = *param_4;
  FUN_00eed3a0((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3,(float *)(param_2 + 0x30),param_1,
               local_8,local_20);
  iVar1 = param_4[2];
  local_c = *(float *)(*(short *)(unaff_ESI + 6) + iVar1);
  pfVar3 = (float *)(*(short *)(unaff_ESI + 6) + iVar1);
  if (*(char *)(*(short *)(unaff_ESI + 4) + iVar1) == '\0') {
    *(undefined1 *)(*(short *)(unaff_ESI + 4) + iVar1) = 1;
    local_c = *(float *)(unaff_ESI + 0x10);
  }
  local_1c = param_1;
  local_18 = *(undefined4 *)param_4[1];
  local_14 = ((undefined4 *)param_4[1])[1];
  local_10 = *(float *)(unaff_ESI + 0x10) - local_c;
  uVar2 = (uint)*(byte *)(unaff_ESI + 3);
  local_c = local_c - (*(float *)(param_3 + uVar2 * 0x10) *
                       (*(float *)(param_2 + 0x30) - *(float *)(param_3 + 0x30)) +
                       *(float *)(param_3 + 4 + uVar2 * 0x10) *
                       (*(float *)(param_2 + 0x34) - *(float *)(param_3 + 0x34)) +
                      *(float *)(param_3 + 8 + uVar2 * 0x10) *
                      (*(float *)(param_2 + 0x38) - *(float *)(param_3 + 0x38)));
  FUN_00eed150(local_4,local_20,local_38);
  FUN_00eed340(local_38,param_1,local_8,param_4);
  if (*(float *)(unaff_ESI + 0x10) != *pfVar3) {
    *pfVar3 = *(float *)(unaff_ESI + 0x10);
  }
  return;
}

