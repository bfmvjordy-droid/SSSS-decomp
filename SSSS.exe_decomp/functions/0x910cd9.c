// rea decompile_all
// name: FUN_00910cd9
// address: 0x910cd9
// body: available
// range: 0x910cd9-0x910da4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00910cd9(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  float *pfVar4;
  int local_10;
  float local_8;
  
  local_8 = 0.0;
  if (param_2 != 0) {
    iVar3 = in_EAX * 4;
    pfVar4 = (float *)(param_1 + 0x28);
    param_5 = param_5 - (int)param_4;
    local_10 = param_2;
    do {
      FUN_00910bd0(*param_4 + iVar3);
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        if (local_8 <= *pfVar4) {
          local_8 = *pfVar4;
        }
      }
      else if ((iVar1 == 1) || (iVar1 == 2)) {
        local_8 = *pfVar4 + local_8;
      }
      FUN_0091f234(*(int *)(param_5 + (int)param_4) + iVar3,param_3 << 2,*param_4 + iVar3,
                   param_3 << 2);
      pfVar4 = pfVar4 + 4;
      param_4 = param_4 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if ((*(int *)(param_1 + 0x20) == 2) && (param_2 != 0)) {
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_8 = local_8 / fVar2;
  }
  *(float *)(param_1 + 0xa4) = local_8;
  return;
}

