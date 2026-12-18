// rea decompile_all
// name: FUN_00abd010
// address: 0xabd010
// body: available
// range: 0xabd010-0xabd1d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abd010(undefined4 param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  float *pfVar3;
  float10 fVar4;
  undefined1 local_2d;
  float local_2c;
  
  FUN_00e737c0(param_1,"anglesAreNotStoredInHavok30Format");
  pcVar1 = (char *)FUN_00e73800(&local_2d);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00e73860(0);
    if (*pcVar1 == '\0') {
      FUN_00e737c0(param_1,"coneMinAngle");
      FUN_00e737c0(param_1,"planeMaxAngle");
      FUN_00e737c0(param_1,"planeMinAngle");
      pcVar1 = (char *)FUN_00e73800(&local_2d);
      if (*pcVar1 != '\0') {
        pcVar1 = (char *)FUN_00e73800(&local_2d);
        if (*pcVar1 != '\0') {
          pcVar1 = (char *)FUN_00e73800(&local_2d);
          if (*pcVar1 != '\0') {
            puVar2 = (undefined1 *)FUN_00e73860(0);
            *puVar2 = 1;
            pfVar3 = (float *)FUN_00e73870(0);
            fVar4 = (float10)0;
            if (ABS((float10)*pfVar3) < (float10)1.0) {
              fVar4 = (float10)_CIacos();
            }
            else if ((float10)*pfVar3 <= fVar4) {
              fVar4 = (float10)3.1415927;
            }
            local_2c = (float)fVar4;
            pfVar3 = (float *)FUN_00e73870(0);
            *pfVar3 = local_2c;
            pfVar3 = (float *)FUN_00e73870(0);
            if (ABS(*pfVar3) < 1.0) {
              fVar4 = (float10)_CIasin();
            }
            else if (*pfVar3 <= 0.0) {
              fVar4 = (float10)-1.5707964;
            }
            else {
              fVar4 = (float10)1.5707964;
            }
            local_2c = (float)fVar4;
            pfVar3 = (float *)FUN_00e73870(0);
            *pfVar3 = local_2c;
            pfVar3 = (float *)FUN_00e73870(0);
            if (ABS(*pfVar3) < 1.0) {
              fVar4 = (float10)_CIasin();
            }
            else if (*pfVar3 <= 0.0) {
              fVar4 = (float10)-1.5707964;
            }
            else {
              fVar4 = (float10)1.5707964;
            }
            local_2c = (float)fVar4;
            pfVar3 = (float *)FUN_00e73870(0);
            *pfVar3 = local_2c;
          }
        }
      }
    }
  }
  return;
}

