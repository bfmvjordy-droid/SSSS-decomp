// rea decompile_all
// name: FUN_004cf9c0
// address: 0x4cf9c0
// body: available
// range: 0x4cf9c0-0x4cfab8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cf9c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int in_EAX;
  int in_ECX;
  float *pfVar3;
  int *local_40;
  undefined4 *local_3c;
  int local_38;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  
  if (in_EAX != 0) {
    local_3c = (undefined4 *)(in_ECX + 0x14);
    pfVar3 = (float *)(param_1 + 0x10);
    local_40 = (int *)(param_2 + 0x20);
    local_38 = in_EAX;
    do {
      if ((-1 < (int)local_3c[-3]) && (*local_40 == 0)) {
        cVar2 = FUN_004d0f20(param_4,*local_3c);
        if (cVar2 != '\0') {
          fVar1 = local_20 + 0.001;
          pfVar3[-4] = fVar1 * local_30 + pfVar3[-4];
          pfVar3[-3] = fVar1 * fStack_2c + pfVar3[-3];
          pfVar3[-2] = fVar1 * fStack_28 + pfVar3[-2];
          pfVar3[-1] = fVar1 * fStack_24 + pfVar3[-1];
          fVar1 = pfVar3[2] * fStack_28 + *pfVar3 * local_30 + pfVar3[1] * fStack_2c;
          *pfVar3 = *pfVar3 - fVar1 * local_30;
          pfVar3[1] = pfVar3[1] - fVar1 * fStack_2c;
          pfVar3[2] = pfVar3[2] - fVar1 * fStack_28;
          pfVar3[3] = pfVar3[3] - fVar1 * fStack_24;
          fVar1 = 1.0 - *(float *)(param_3 + 8);
          *pfVar3 = fVar1 * *pfVar3;
          pfVar3[1] = fVar1 * pfVar3[1];
          pfVar3[2] = fVar1 * pfVar3[2];
          pfVar3[3] = fVar1 * pfVar3[3];
        }
      }
      local_40 = local_40 + 0xc;
      local_3c = local_3c + 0xc;
      pfVar3 = pfVar3 + 8;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  return;
}

