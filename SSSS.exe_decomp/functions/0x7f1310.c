// rea decompile_all
// name: FUN_007f1310
// address: 0x7f1310
// body: available
// range: 0x7f1310-0x7f14b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_007f1310(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float local_8;
  
  iVar1 = *(int *)(in_ECX + 0xb0c);
  switch(iVar1) {
  case 0:
    fVar3 = (float10)_CItan();
    fVar2 = (float10)_CItan();
    local_8 = (0.7853982 - (float)fVar2 * -1.0) + (float)fVar3 * -1.0;
    break;
  case 1:
    _CItan();
    fVar3 = (float10)_CIlog();
    _CItan();
    fVar2 = (float10)_CIlog();
    local_8 = (0.7853982 - (float)fVar2 * -1.0) + (float)fVar3 * -1.0;
    break;
  case 2:
    fVar3 = (float10)_CItan();
    fVar2 = (float10)_CItan();
    local_8 = (0.7853982 - (1.0 / (float)fVar2) * 0.2) + (1.0 / (float)fVar3) * 0.2;
    break;
  case 3:
    local_8 = *(float *)(in_ECX + 0xb10);
    break;
  default:
    local_8 = 0.0;
  }
  if (iVar1 != 3) {
    local_8 = *(float *)(in_ECX + 0xb10) * local_8;
  }
  local_8 = *(float *)(in_ECX + 0xb14) + local_8;
  if (((iVar1 != 3) && (*(int *)(in_ECX + 0xac) != 0)) &&
     (fVar3 = (float10)FUN_00868fd0(), (float10)0.0 < fVar3)) {
    fVar3 = (float10)FUN_0086a280();
    local_8 = (float)((float10)local_8 - fVar3 * (float10)0.5);
  }
  return (float10)local_8;
}

