// rea decompile_all
// name: FUN_00e3f510
// address: 0xe3f510
// body: available
// range: 0xe3f510-0xe3f659 inclusive
// range: 0xe3f660-0xe3f80c inclusive
// range: 0xe3f853-0xe3f85f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe3f808 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3f510(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int local_254;
  int iStack_250;
  int local_24c;
  int local_248;
  int iStack_244;
  undefined1 auStack_234 [12];
  int iStack_228;
  int iStack_224;
  undefined1 local_200 [512];
  
  local_24c = in_ECX + 0x14;
  iVar2 = FUN_009ddf10(param_1);
  if (*(int *)(in_ECX + 0x1c) < iVar2) {
    local_248 = FUN_00e3ee50(param_1);
    if (local_248 == 0) {
      FUN_009b79a0(local_200,0x200);
      pcVar8 = 
      "Saved file will not generate warnings (or asserts) on load but NULL pointers may cause runtime crashes."
      ;
      pcVar7 = "All saved pointers to this object will be set to NULL.\n";
      pcVar6 = ". Derived class will not be serialized unless added to class registry.\n";
      uVar4 = FUN_009bd4f0(". Derived class will not be serialized unless added to class registry.\n"
                           ,"All saved pointers to this object will be set to NULL.\n",
                           "Saved file will not generate warnings (or asserts) on load but NULL pointers may cause runtime crashes."
                          );
      FUN_009b7f80("Found an un-registered class derived from ");
      FUN_009b7f80(uVar4);
      FUN_009b7f80(pcVar6);
      FUN_009b7f80(pcVar7);
      FUN_009b7f80(pcVar8);
      FUN_009b78c0(0xabbaabba,local_200,"Packfile\\hkPackfileWriter.cpp",0x113);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    local_254 = param_1;
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0x10))(&local_254,&local_248);
    }
    if (local_254 == 0) {
      FUN_009dde90(&PTR_vftable_01b05524,param_1,0xffffffff);
      return;
    }
    iVar3 = FUN_00e3f0b0(local_254,local_248);
    iVar2 = local_24c;
    if ((iVar3 != 0) &&
       ((param_1 == local_254 || (iVar3 = FUN_009ddf10(local_254), *(int *)(iVar2 + 8) < iVar3)))) {
      FUN_009dde90(&PTR_vftable_01b05524,param_1,*(undefined4 *)(in_ECX + 0xc));
      if (local_254 != param_1) {
        FUN_009dde90(&PTR_vftable_01b05524,local_254,*(undefined4 *)(in_ECX + 0xc));
        FUN_009dde90(&PTR_vftable_01b05524,local_254,param_1);
      }
      FUN_00e3f250(local_254,local_248,param_1,param_2,param_5);
      FUN_00ad7dd0();
      FUN_00e3eed0(local_254,local_248,auStack_234,*(undefined1 *)(in_ECX + 0xcd));
      iStack_244 = 0;
      if (0 < iStack_224) {
        iStack_250 = 0;
        iVar2 = iStack_228;
        do {
          iVar3 = *(int *)(iStack_250 + 8 + iVar2);
          iVar1 = *(int *)(iStack_250 + 4 + iVar2);
          iVar5 = iStack_250;
          if ((iVar3 != 0) && (iVar1 != 0)) {
            if ((*(int *)(iStack_250 + 0xc + iVar2) != 0) &&
               (iVar2 = FUN_009ddf10(iVar1), *(int *)(in_ECX + 0x94) < iVar2)) {
              uVar4 = FUN_00e3efb0(param_5);
              uVar4 = FUN_009ddf50(local_254,uVar4);
              FUN_009dde90(&PTR_vftable_01b05524,iVar1,uVar4);
            }
            iVar5 = iStack_250;
            FUN_00e3f510(iVar1,iVar3,param_3,param_4,param_5);
            if ((local_254 != iVar1) &&
               (iStack_250 = FUN_009ddf50(iVar1,0xffffffff), iStack_250 != -1)) {
              FUN_00e402a0(local_254,&iStack_250);
            }
            iVar2 = iStack_228;
          }
          iStack_244 = iStack_244 + 1;
          iStack_250 = iVar5 + 0x10;
        } while (iStack_244 < iStack_224);
      }
      FUN_00e3f510(local_248,&DAT_022a2024,param_3,param_4,PTR_s___types___01ed65fc);
      FUN_00e51750();
      return;
    }
  }
  return;
}

