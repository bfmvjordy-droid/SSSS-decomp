// rea decompile_all
// name: FUN_0095cab0
// address: 0x95cab0
// body: available
// range: 0x95cab0-0x95cb2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095cab0(int param_1)

{
  undefined2 uVar1;
  int in_EAX;
  undefined4 *puVar2;
  float *pfVar3;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar4;
  int local_8;
  
  fVar4 = (float10)0;
  puVar2 = *(undefined4 **)(in_EAX + 0x30);
  pfVar3 = *(float **)(in_EAX + 0x2c);
  local_8 = 6;
  do {
    if (param_1 < 0) {
      if ((float10)*pfVar3 <= fVar4) {
        if (fVar4 <= (float10)*pfVar3) {
          *(undefined2 *)*puVar2 = 0;
        }
        else {
          uVar1 = FUN_00e6bbf0();
          *(undefined2 *)*puVar2 = uVar1;
          fVar4 = extraout_ST1_00;
        }
      }
      else {
        uVar1 = FUN_00e6bbf0();
        *(undefined2 *)*puVar2 = uVar1;
        fVar4 = extraout_ST1;
      }
    }
    pfVar3 = pfVar3 + 0x40;
    puVar2 = puVar2 + 1;
    param_1 = param_1 * 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

