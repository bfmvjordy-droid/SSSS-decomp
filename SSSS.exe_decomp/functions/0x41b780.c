// rea decompile_all
// name: FUN_0041b780
// address: 0x41b780
// body: available
// range: 0x41b780-0x41b869 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041b780(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  undefined4 *puVar5;
  int in_ECX;
  float *pfVar6;
  
  if (in_ECX != -0xa64) {
    if (*(int *)(in_ECX + 0xa6c) == 0) {
      pfVar6 = (float *)0x0;
    }
    else {
      pfVar6 = (float *)(**(code **)(**(int **)(in_ECX + 0xa6c) + 0x14))(0x40,0x10);
    }
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_1[3];
    pfVar6[3] = *in_EAX;
    *pfVar6 = fVar1 - 0.5;
    pfVar6[1] = fVar2 - 0.5;
    pfVar6[2] = param_2;
    pfVar6[7] = in_EAX[1];
    pfVar6[4] = fVar3 - 0.5;
    pfVar6[5] = fVar2 - 0.5;
    pfVar6[6] = param_2;
    pfVar6[0xb] = in_EAX[2];
    pfVar6[8] = fVar3 - 0.5;
    pfVar6[9] = fVar4 - 0.5;
    pfVar6[10] = param_2;
    pfVar6[0xf] = in_EAX[3];
    pfVar6[0xc] = fVar1 - 0.5;
    pfVar6[0xd] = fVar4 - 0.5;
    pfVar6[0xe] = param_2;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0xa6c) + 0x10))(6,4);
    puVar5[5] = pfVar6;
    *puVar5 = 0x210006;
    puVar5[1] = 6;
    puVar5[2] = 2;
    puVar5[3] = 0;
    puVar5[4] = 0x10;
  }
  return;
}

