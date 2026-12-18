// rea decompile_all
// name: FUN_00e0a070
// address: 0xe0a070
// body: available
// range: 0xe0a070-0xe0a11e inclusive
// range: 0xe0a12f-0xe0a34d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe0a11a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0a070(undefined1 *param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  int local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_214;
  undefined1 local_210 [524];
  
  FUN_00ee8d50(&local_244,*(undefined4 *)(param_2 + 0xc),&local_240,&local_230);
  if (local_244 == 0) {
    if (1e-06 < local_238 * local_238 + local_23c * local_23c + local_240 * local_240) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80(
                  "Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time."
                  );
      FUN_009b78c0(0xabba5dff,local_210,"Constraint\\Bilateral\\hkpConstraintUtils.cpp",0x83);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    iVar1 = *(int *)(param_2 + 0x18);
    iVar2 = *(int *)(param_2 + 0x14);
    local_260 = *(float *)(iVar1 + 0x120) +
                *(float *)(iVar1 + 0x110) * local_228 +
                *(float *)(iVar1 + 0x100) * local_22c + *(float *)(iVar1 + 0xf0) * local_230;
    local_25c = *(float *)(iVar1 + 0x124) +
                *(float *)(iVar1 + 0x114) * local_228 +
                *(float *)(iVar1 + 0x104) * local_22c + *(float *)(iVar1 + 0xf4) * local_230;
    local_258 = *(float *)(iVar1 + 0x128) +
                *(float *)(iVar1 + 0x118) * local_228 +
                *(float *)(iVar1 + 0x108) * local_22c + *(float *)(iVar1 + 0xf8) * local_230;
    local_214 = local_228 * *(float *)(iVar1 + 0x11c) +
                local_22c * *(float *)(iVar1 + 0x10c) + *(float *)(iVar1 + 0xfc) * local_230 +
                *(float *)(iVar1 + 300);
    fVar5 = local_260 -
            (*(float *)(iVar2 + 0x120) +
            *(float *)(iVar2 + 0x110) * local_238 +
            *(float *)(iVar2 + 0x100) * local_23c + local_240 * *(float *)(iVar2 + 0xf0));
    fVar4 = local_25c -
            (*(float *)(iVar2 + 0x124) +
            *(float *)(iVar2 + 0x114) * local_238 +
            *(float *)(iVar2 + 0x104) * local_23c + *(float *)(iVar2 + 0xf4) * local_240);
    fVar3 = local_258 -
            (*(float *)(iVar2 + 0x128) +
            *(float *)(iVar2 + 0x118) * local_238 +
            *(float *)(iVar2 + 0x108) * local_23c + *(float *)(iVar2 + 0xf8) * local_240);
    if (param_3 * param_3 < fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) {
      local_260 = (*(float *)(iVar1 + 0x120) - local_260) * param_4 + local_260;
      local_25c = (*(float *)(iVar1 + 0x124) - local_25c) * param_4 + local_25c;
      local_258 = (*(float *)(iVar1 + 0x128) - local_258) * param_4 + local_258;
      local_254 = param_4 * (*(float *)(iVar1 + 300) - local_214) + local_214;
      FUN_00c58820(&local_260);
      FUN_00c56270();
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x4c))(iVar1 + 0x1b0);
      FUN_00c56270();
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x50))(iVar1 + 0x1c0);
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

