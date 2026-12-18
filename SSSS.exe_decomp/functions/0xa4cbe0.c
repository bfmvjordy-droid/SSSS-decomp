// rea decompile_all
// name: FUN_00a4cbe0
// address: 0xa4cbe0
// body: available
// range: 0xa4cbe0-0xa4cda4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a4cbe0(uint param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uStack_44;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  uVar1 = in_ECX[3];
  (**(code **)(*(int *)*in_ECX + 4))
            (*(uint *)(in_ECX[1] + 0xc + (param_1 >> ((byte)in_ECX[2] & 0x1f)) * 0x10) & 0xc0ffffff,
             param_2);
  if (1 < (int)((uVar1 & param_1) + 1)) {
    uVar3 = uVar1 & param_1;
    uVar1 = uStack_44;
    do {
      uStack_44 = uVar3;
      (**(code **)(*(int *)*in_ECX + 4))
                (*(uint *)(uVar1 + 0x1c + in_ECX[1]) & 0xc0ffffff,&fStack_38);
      fVar2 = fStack_38;
      if (*param_2 <= fStack_38) {
        fVar2 = *param_2;
      }
      *param_2 = fVar2;
      fVar2 = fStack_34;
      if (param_2[1] <= fStack_34) {
        fVar2 = param_2[1];
      }
      param_2[1] = fVar2;
      fVar2 = fStack_30;
      if (param_2[2] <= fStack_30) {
        fVar2 = param_2[2];
      }
      param_2[2] = fVar2;
      fVar2 = fStack_2c;
      if (param_2[3] <= fStack_2c) {
        fVar2 = param_2[3];
      }
      param_2[3] = fVar2;
      fVar2 = fStack_28;
      if (fStack_28 < param_2[4]) {
        fVar2 = param_2[4];
      }
      param_2[4] = fVar2;
      fVar2 = fStack_24;
      if (fStack_24 < param_2[5]) {
        fVar2 = param_2[5];
      }
      param_2[5] = fVar2;
      fVar2 = fStack_20;
      if (fStack_20 < param_2[6]) {
        fVar2 = param_2[6];
      }
      param_2[6] = fVar2;
      fVar2 = fStack_1c;
      if (fStack_1c < param_2[7]) {
        fVar2 = param_2[7];
      }
      param_2[7] = fVar2;
      uVar3 = uStack_44 - 1;
      uVar1 = uVar1 + 0x10;
    } while (uStack_44 - 1 != 0);
  }
  return;
}

