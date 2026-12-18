// rea decompile_all
// name: FUN_009baa30
// address: 0x9baa30
// body: available
// range: 0x9baa30-0x9bab20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009baa30(float *param_1,int param_2)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  float local_50 [4];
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
  float local_14;
  
  pfVar1 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar1 = *param_1;
    param_1 = param_1 + 1;
    pfVar1 = pfVar1 + 1;
  }
  FUN_009da0f0();
  iVar2 = 4;
  pfVar1 = (float *)(param_2 + 8);
  pfVar3 = (float *)(in_ECX + 8);
  do {
    iVar2 = iVar2 + -1;
    pfVar3[-2] = local_50[3] * pfVar1[1] +
                 *pfVar1 * local_50[2] + local_50[1] * pfVar1[-1] + local_50[0] * pfVar1[-2];
    pfVar3[-1] = local_34 * pfVar1[1] +
                 *pfVar1 * local_38 + local_3c * pfVar1[-1] + local_40 * pfVar1[-2];
    *pfVar3 = local_24 * pfVar1[1] +
              *pfVar1 * local_28 + local_2c * pfVar1[-1] + local_30 * pfVar1[-2];
    pfVar3[1] = local_14 * pfVar1[1] +
                *pfVar1 * local_18 + local_1c * pfVar1[-1] + local_20 * pfVar1[-2];
    pfVar1 = pfVar1 + 4;
    pfVar3 = pfVar3 + 4;
  } while (iVar2 != 0);
  return;
}

