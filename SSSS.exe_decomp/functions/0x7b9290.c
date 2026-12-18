// rea decompile_all
// name: FUN_007b9290
// address: 0x7b9290
// body: available
// range: 0x7b9290-0x7b93b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b9290(float param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_c;
  
  iVar3 = 3;
  if (*(int *)(in_ECX + 0x28) == 0) {
    iVar3 = *(int *)(in_ECX + 0x24);
  }
  if (param_2 == 0) {
    if (iVar3 == 0) {
      FUN_007b91d0(param_1);
    }
    if ((*(int *)(in_ECX + 0x14) != 0) && (-1 < *(int *)(in_ECX + 0x1c))) {
      fVar4 = (float10)FUN_00519730();
      fVar1 = *(float *)(in_ECX + 0x20);
      if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
        *(undefined4 *)(in_ECX + 0x20) = 0;
      }
      else {
        fVar5 = (float10)param_1 * (float10)30.0 + (float10)*(float *)(in_ECX + 0x20);
        *(float *)(in_ECX + 0x20) = (float)fVar5;
        if (fVar4 - (float10)1.0 <= fVar5) {
          *(float *)(in_ECX + 0x20) = (float)(fVar4 - (float10)1.0);
        }
      }
      local_c = (undefined4)(longlong)ROUND(*(float *)(in_ECX + 0x20) * 65536.0);
      FUN_007c2860();
      iVar2 = FUN_005053c0();
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_00505260(*(undefined4 *)(in_ECX + 0x20));
        local_c = (undefined4)(longlong)ROUND(fVar4 * (float10)65536.0);
      }
      FUN_00435bb0(*(undefined4 *)(in_ECX + 0x1c));
      FUN_00435c50(local_c);
      FUN_00435d60(0);
      if ((iVar3 == 2) || (iVar3 == 3)) {
        FUN_00422e20(*(undefined4 *)(in_ECX + 0x14));
      }
    }
  }
  return;
}

