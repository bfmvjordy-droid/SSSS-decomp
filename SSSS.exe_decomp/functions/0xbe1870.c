// rea decompile_all
// name: FUN_00be1870
// address: 0xbe1870
// body: available
// range: 0xbe1870-0xbe1a9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be1870(undefined4 param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 *in_ECX;
  int iVar10;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  undefined1 auStack_25c [8];
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  int iStack_228;
  undefined1 auStack_224 [20];
  undefined1 local_210 [524];
  
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = hkpMoppModifier::vftable;
  *in_ECX = hkpRemoveTerminalsMoppModifier::vftable;
  in_ECX[2] = hkpRemoveTerminalsMoppModifier::vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  if (param_3[1] != 0) {
    piVar9 = (int *)(**(code **)(*param_2 + 0x14))(*(undefined4 *)*param_3,local_210);
    (**(code **)(*piVar9 + 0x14))(&DAT_01b05790,0,&fStack_288);
    if (1 < param_3[1]) {
      iVar10 = 1;
      do {
        piVar9 = (int *)(**(code **)(*param_2 + 0x14))
                                  (*(undefined4 *)(*param_3 + iVar10 * 4),auStack_224);
        (**(code **)(*piVar9 + 0x14))(&DAT_01b05790,0,auStack_25c);
        fVar1 = fStack_254;
        if (fStack_294 <= fStack_254) {
          fVar1 = fStack_294;
        }
        fVar2 = fStack_250;
        if (fStack_290 <= fStack_250) {
          fVar2 = fStack_290;
        }
        fVar3 = fStack_24c;
        if (fStack_28c <= fStack_24c) {
          fVar3 = fStack_28c;
        }
        fVar4 = fStack_248;
        if (fStack_288 <= fStack_248) {
          fVar4 = fStack_288;
        }
        fVar5 = fStack_244;
        if (fStack_244 < fStack_284) {
          fVar5 = fStack_284;
        }
        fVar6 = fStack_240;
        if (fStack_240 < fStack_280) {
          fVar6 = fStack_280;
        }
        fVar7 = fStack_23c;
        if (fStack_23c < fStack_27c) {
          fVar7 = fStack_27c;
        }
        fVar8 = fStack_238;
        if (fStack_238 < fStack_278) {
          fVar8 = fStack_278;
        }
        iVar10 = iVar10 + 1;
        fStack_294 = fVar1;
        fStack_290 = fVar2;
        fStack_28c = fVar3;
        fStack_288 = fVar4;
        fStack_284 = fVar5;
        fStack_280 = fVar6;
        fStack_27c = fVar7;
        fStack_278 = fVar8;
      } while (iVar10 < param_3[1]);
    }
    *(int **)(iStack_228 + 0x18) = param_3;
    FUN_00d24bd0(param_1,&fStack_294,iStack_228 + 8);
    *(undefined4 *)(iStack_228 + 0x18) = 0;
  }
  return;
}

