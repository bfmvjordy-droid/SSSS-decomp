// rea decompile_all
// name: FUN_0085ac10
// address: 0x85ac10
// body: available
// range: 0x85ac10-0x85ad05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0085ac10(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *in_ECX;
  int iVar10;
  
  puVar8 = param_1;
  if (param_1 != in_ECX) {
    if (in_ECX[6] != 0) {
      FUN_007e9450(in_ECX[6] + -4);
      in_ECX[6] = 0;
    }
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[4] = 0;
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = param_1[4];
    uVar5 = param_1[5];
    *in_ECX = *param_1;
    in_ECX[1] = uVar1;
    in_ECX[2] = uVar2;
    in_ECX[3] = uVar3;
    in_ECX[4] = uVar4;
    in_ECX[5] = uVar5;
    if (param_1[6] != 0) {
      iVar6 = in_ECX[1];
      piVar9 = (int *)FUN_007e94b0(iVar6 * 0xc + 4,"..\\src\\Gpu\\GPUGlareDef.cpp",0xf3,0);
      iVar10 = 0;
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        *piVar9 = iVar6;
        piVar9 = piVar9 + 1;
      }
      in_ECX[6] = piVar9;
      param_1 = (undefined4 *)0x0;
      if (0 < (int)in_ECX[1]) {
        do {
          iVar6 = puVar8[6];
          iVar7 = in_ECX[6];
          *(undefined4 *)(iVar7 + iVar10) = *(undefined4 *)(iVar6 + iVar10);
          *(undefined4 *)(iVar7 + 4 + iVar10) = *(undefined4 *)(iVar6 + 4 + iVar10);
          *(undefined4 *)(iVar7 + 8 + iVar10) = *(undefined4 *)(iVar6 + 8 + iVar10);
          param_1 = (undefined4 *)((int)param_1 + 1);
          iVar10 = iVar10 + 0xc;
        } while ((int)param_1 < (int)in_ECX[1]);
      }
    }
  }
  return 0;
}

