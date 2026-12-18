// rea decompile_all
// name: FUN_00c26720
// address: 0xc26720
// body: available
// range: 0xc26720-0xc2683a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c26720(float *param_1,byte *param_2,int param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  float *pfVar6;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  uVar4 = ~*(uint *)(param_3 + 0x30);
  if (*(int *)(param_3 + 0x38) < 3) {
    uVar5 = (uint)*param_2;
    fVar2 = (float)(&DAT_01b05790)[uVar5 * 4];
    fVar1 = (float)(&DAT_01b05794)[uVar5 * 4];
    fVar3 = (float)(&DAT_01b05798)[uVar5 * 4];
    if ((uVar4 & 1) != 0) {
      fVar2 = -fVar2;
    }
    if ((uVar4 & 2) != 0) {
      fVar1 = -fVar1;
    }
    if ((uVar4 & 4) != 0) {
      *param_1 = fVar2;
      param_1[1] = fVar1;
      param_1[2] = -fVar3;
      return;
    }
  }
  else if (*(int *)(param_3 + 0x38) < 7) {
    pfVar6 = (float *)((*param_2 - 2) * 0x10 + in_ECX);
    fVar2 = *pfVar6;
    if ((uVar4 & 1) != 0) {
      fVar2 = -fVar2;
    }
    fVar1 = pfVar6[1];
    if ((uVar4 & 2) != 0) {
      fVar1 = -fVar1;
    }
    fVar3 = pfVar6[2];
    if ((uVar4 & 4) != 0) {
      *param_1 = fVar2;
      param_1[1] = fVar1;
      param_1[2] = -fVar3;
      return;
    }
  }
  else if (param_4 != '\0') {
    fVar2 = *(float *)(param_3 + 0x20);
    fVar1 = *(float *)(param_3 + 0x24);
    fVar3 = *(float *)(param_3 + 0x28);
  }
  *param_1 = fVar2;
  param_1[1] = fVar1;
  param_1[2] = fVar3;
  return;
}

