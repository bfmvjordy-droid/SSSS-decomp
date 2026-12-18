// rea decompile_all
// name: FUN_00b736e0
// address: 0xb736e0
// body: available
// range: 0xb736e0-0xb7374c inclusive
// range: 0xb73750-0xb737fa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00b736e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  byte bVar5;
  int *in_ECX;
  int iVar6;
  byte bVar7;
  
  pfVar2 = (float *)*param_1;
  iVar6 = 0;
  puVar1 = (undefined4 *)
           (*in_ECX +
           ((uint)((int)pfVar2[1] * 0x4037bad5 ^ (int)*pfVar2 * 0x402e2f4b ^
                  (int)pfVar2[2] * 0x728eebf3) % (uint)in_ECX[1]) * 0xc);
  iVar3 = puVar1[1];
  if (0 < iVar3) {
    puVar1 = (undefined4 *)*puVar1;
    param_1 = puVar1;
    while( true ) {
      pfVar4 = (float *)*param_1;
      if (pfVar2[1] == pfVar4[1]) {
        bVar7 = 2;
      }
      else {
        bVar7 = 0;
      }
      if (pfVar2[2] == pfVar4[2]) {
        bVar5 = 4;
      }
      else {
        bVar5 = 0;
      }
      if ((byte)(bVar5 | bVar7 | *pfVar2 == *pfVar4) == 7) break;
      param_1 = param_1 + 2;
      iVar6 = iVar6 + 1;
      if (iVar3 <= iVar6) {
        return (undefined4 *)0x0;
      }
    }
    if (iVar6 != -1) {
      return puVar1 + iVar6 * 2;
    }
  }
  return (undefined4 *)0x0;
}

