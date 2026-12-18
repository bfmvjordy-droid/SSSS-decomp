// rea decompile_all
// name: FUN_005f2d70
// address: 0x5f2d70
// body: available
// range: 0x5f2d70-0x5f2ddc inclusive
// range: 0x5f2de0-0x5f2e62 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005f2d70(undefined4 *param_1,float *param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar2 = PTR_DAT_01ed7834;
  *param_1 = *(undefined4 *)PTR_DAT_01ed7834;
  param_1[1] = *(undefined4 *)(puVar2 + 4);
  param_1[2] = *(undefined4 *)(puVar2 + 8);
  param_1[3] = *(undefined4 *)(puVar2 + 0xc);
  *param_2 = 0.0;
  iVar5 = 0;
  uVar6 = 4;
  param_1 = (undefined4 *)0x0;
  FUN_00506da0(4);
  iVar3 = FUN_00506c10(uVar6);
  if (iVar3 != 0) {
    FUN_00607c90();
    FUN_005f0d50();
    uVar6 = FUN_00515250();
    iVar1 = *(int *)(iVar3 + 8);
    if (0 < iVar1) {
      do {
        pfVar4 = (float *)FUN_005223f0(iVar3,uVar6,iVar5);
        if (pfVar4 != (float *)0x0) {
          if (pfVar4[3] == 1.4013e-45) {
            FUN_004134e0(*pfVar4,pfVar4[1],pfVar4[2],0);
            param_1 = (undefined4 *)0x1;
          }
          else if (pfVar4[3] == 4.2039e-45) {
            *param_2 = pfVar4[2] * pfVar4[2] + *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1];
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
      return param_1;
    }
  }
  return 0;
}

