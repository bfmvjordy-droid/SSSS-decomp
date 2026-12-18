// rea decompile_all
// name: FUN_00e333f0
// address: 0xe333f0
// body: available
// range: 0xe333f0-0xe335c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe3359e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e333f0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  bool bVar4;
  uint *puVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_22c;
  uint local_21c;
  undefined1 local_200 [512];
  
  FUN_00e33290(param_1 + 8);
  local_22c = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + local_22c * 4);
      uVar6 = *(uint *)(iVar2 + 0x1c) | *(uint *)(iVar2 + 0x10);
      bVar4 = (int)*(uint *)(iVar2 + 0x10) < 1;
      iVar9 = 0;
      if (0 < (int)uVar6) {
        do {
          if (*(char *)(iVar2 + 8) == '\x01') {
            if (bVar4) {
              iVar1 = *(int *)(iVar2 + 0x18);
              local_21c = *(uint *)(iVar1 + iVar9 * 4);
              uVar7 = *(uint *)(iVar1 + 4 + iVar9 * 4);
              uVar8 = *(uint *)(iVar1 + 8 + iVar9 * 4);
            }
            else {
              iVar1 = *(int *)(iVar2 + 0xc);
              local_21c = (uint)*(ushort *)(iVar1 + iVar9 * 2);
              uVar7 = (uint)*(ushort *)(iVar1 + 2 + iVar9 * 2);
              uVar8 = (uint)*(ushort *)(iVar1 + 4 + iVar9 * 2);
            }
            iVar9 = iVar9 + 3;
LAB_00e334fb:
            if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x14),0x10);
            }
            puVar5 = (uint *)(*(int *)(param_1 + 0x18) * 0x10 + *(int *)(param_1 + 0x14));
            *puVar5 = local_21c;
            puVar5[1] = uVar7;
            puVar5[2] = uVar8;
            puVar5[3] = param_2;
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          }
          else {
            if (*(char *)(iVar2 + 8) != '\x02') {
              FUN_009b79a0(local_200,0x200);
              FUN_009b7f80("Unsupported index buffer type - Ignoring");
              FUN_009b78c0(0xabbaa883,local_200,"Mesh\\hkxMeshSection.cpp",0x9b);
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            if (1 < iVar9) {
              if (iVar9 == 2) {
                if (bVar4) {
                  puVar5 = *(uint **)(iVar2 + 0x18);
                  local_21c = *puVar5;
                  uVar7 = puVar5[1];
                  uVar8 = puVar5[2];
                  iVar9 = 3;
                }
                else {
                  puVar3 = *(ushort **)(iVar2 + 0xc);
                  local_21c = (uint)*puVar3;
                  uVar7 = (uint)puVar3[1];
                  uVar8 = (uint)puVar3[2];
                  iVar9 = 3;
                }
              }
              else {
                iVar1 = *(int *)(param_1 + 0x14) + -0x10 + *(int *)(param_1 + 0x18) * 0x10;
                local_21c = *(uint *)(iVar1 + 8);
                uVar7 = *(uint *)(iVar1 + 4);
                if (bVar4) {
                  uVar8 = *(uint *)(*(int *)(iVar2 + 0x18) + iVar9 * 4);
                  iVar9 = iVar9 + 1;
                }
                else {
                  uVar8 = (uint)*(ushort *)(*(int *)(iVar2 + 0xc) + iVar9 * 2);
                  iVar9 = iVar9 + 1;
                }
              }
              goto LAB_00e334fb;
            }
            iVar9 = iVar9 + 1;
          }
        } while (iVar9 < (int)uVar6);
      }
      local_22c = local_22c + 1;
    } while (local_22c < *(int *)(in_ECX + 0x10));
  }
  return;
}

