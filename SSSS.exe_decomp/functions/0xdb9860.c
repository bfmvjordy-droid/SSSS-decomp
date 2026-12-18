// rea decompile_all
// name: FUN_00db9860
// address: 0xdb9860
// body: available
// range: 0xdb9860-0xdb9a43 inclusive
// range: 0xdb9a4f-0xdb9a55 inclusive
// range: 0xdb9a60-0xdb9be6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdb9a3f to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00db9860(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iStack_24c;
  int iStack_248;
  uint uStack_244;
  int iStack_240;
  int iStack_23c;
  undefined1 auStack_238 [8];
  int aiStack_230 [3];
  float afStack_224 [3];
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [512];
  
  if (param_2[1] == 1) {
    if ((*(char *)(*(int *)(in_ECX + 8) + 0x14) != '\0') && (*(int *)(in_ECX + 0x1c) == 0)) {
      (**(code **)(**(int **)(in_ECX + 0x24) + 0x18))(*(undefined4 *)(in_ECX + 0x2c));
    }
    piVar2 = (int *)FUN_00db9530(param_1,param_2);
    return piVar2;
  }
  if ((*(char *)(*(int *)(in_ECX + 8) + 0x14) != '\0') && (*(int *)(in_ECX + 0x14) == 0)) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x18))(*(undefined4 *)(in_ECX + 0x2c));
  }
  piVar2 = (int *)FUN_00db95c0();
  piVar2[0x1e] = param_2[1];
  *piVar2 = param_1;
  if (param_1 == 0) {
    *(int **)(in_ECX + 0x2c) = piVar2;
  }
  else {
    if (param_3 == 0) {
      *(int **)(param_1 + 0x70) = piVar2;
    }
    else {
      *(int **)(param_1 + 0x74) = piVar2;
    }
    piVar2[3] = *(int *)(param_1 + 0xc);
    piVar2[4] = *(int *)(param_1 + 0x10);
    piVar2[5] = *(int *)(param_1 + 0x14);
    piVar2[6] = *(int *)(param_1 + 0x18);
    piVar2[7] = *(int *)(param_1 + 0x1c);
    piVar2[8] = *(int *)(param_1 + 0x20);
  }
  iStack_240 = 0;
  FUN_00db8f70(param_1,aiStack_230,afStack_224);
  iStack_24c = 0;
  do {
    iStack_23c = aiStack_230[iStack_24c];
    iVar3 = iStack_23c * 0x20 + *(int *)(in_ECX + 0x34);
    if ((float)piVar2[0x1b] < afStack_224[iStack_24c] + *(float *)(iVar3 + 0x10))
    goto joined_r0x00db9a52;
    piVar1 = piVar2 + iStack_23c * 2 + 3;
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))
              (iVar3,iStack_23c,*param_2,param_2[1],piVar1,piVar1 + 1);
    uStack_244 = uStack_244 & 0xffffff00;
    if (1 < (int)param_2[1]) {
      FUN_00dba810(*param_2,0,param_2[1] + -1,uStack_244);
    }
    iStack_240 = iVar3;
    FUN_00db91e0(piVar2,iVar3,param_2,piVar1,param_4);
    if (piVar2[0x18] == 0) {
      FUN_009b79a0(auStack_200,0x200);
      FUN_009b7f80("Could not find splitting plane for child");
      FUN_009b78c0(0xabba2344,auStack_200,
                   "Collide\\Mopp\\Builder\\Splitter\\hkpMoppDefaultSplitter.cpp",0x305);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    iStack_24c = iStack_24c + 1;
  } while (iStack_24c < 3);
LAB_00db9a9b:
  iStack_24c = 3;
  if (3 < *(int *)(in_ECX + 0x30)) {
    iStack_248 = 0x60;
    do {
      iVar3 = *(int *)(in_ECX + 0x34) + iStack_248;
      if ((float)piVar2[0x1b] < *(float *)(iVar3 + 0x10)) break;
      (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))
                (iVar3,iStack_24c,*param_2,param_2[1],&iStack_23c,auStack_238);
      uStack_244 = uStack_244 & 0xffffff00;
      if (1 < (int)param_2[1]) {
        FUN_00dba810(*param_2,0,param_2[1] + -1,uStack_244);
      }
      iStack_240 = iVar3;
      FUN_00db91e0(piVar2,iVar3,param_2,&iStack_23c,param_4);
      iStack_248 = iStack_248 + 0x20;
      iStack_24c = iStack_24c + 1;
    } while (iStack_24c < *(int *)(in_ECX + 0x30));
  }
  FUN_00db8e80(param_2,piVar2);
  iVar3 = piVar2[0x18];
  if (iStack_240 != iVar3) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))
              (iVar3,*(undefined4 *)(iVar3 + 0x14),*param_2,param_2[1],&iStack_23c,&uStack_244);
  }
  FUN_00db9640(param_2,piVar2,param_4,auStack_218,auStack_20c);
  iVar3 = FUN_00db9860(piVar2,auStack_20c,1,param_4 + 1);
  piVar2[0x1d] = iVar3;
  iVar3 = FUN_00db9860(piVar2,auStack_218,0,param_4 + 1);
  piVar2[0x1c] = iVar3;
  if ((piVar2[0x1d] == 0) || (iVar3 == 0)) {
    *piVar2 = *(int *)(in_ECX + 0x10);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int **)(in_ECX + 0x10) = piVar2;
    return (int *)0x0;
  }
  return piVar2;
joined_r0x00db9a52:
  for (; iStack_24c < 3; iStack_24c = iStack_24c + 1) {
    iVar3 = aiStack_230[iStack_24c];
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x20))
              (iVar3 * 0x20 + *(int *)(in_ECX + 0x34),iVar3,*param_2,param_2[1],
               piVar2 + iVar3 * 2 + 3,piVar2 + iVar3 * 2 + 3 + 1);
  }
  goto LAB_00db9a9b;
}

