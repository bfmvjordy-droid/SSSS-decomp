// rea decompile_all
// name: FUN_009c15e0
// address: 0x9c15e0
// body: available
// range: 0x9c15e0-0x9c1d2f inclusive
// range: 0x9c1d77-0x9c1e09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9c1d26 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0x9c1d2b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c15e0(undefined4 param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  float10 fVar9;
  uint local_2b0;
  undefined1 *local_2ac;
  uint local_2a8;
  uint local_2a4;
  undefined2 local_2a0;
  undefined1 local_29e;
  undefined4 local_29c;
  int local_298;
  int local_294;
  int local_290;
  int local_28c;
  int *local_288;
  uint local_284;
  int *local_280;
  undefined4 local_27c;
  undefined1 *local_278;
  undefined4 local_26c;
  float local_264;
  int local_254;
  int local_248;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_22c;
  undefined4 local_220;
  undefined4 local_214;
  undefined1 local_210 [524];
  
  local_2a0 = 0;
  local_29e = 0;
  local_29c = 0;
  local_2ac = (undefined1 *)0x0;
  local_2a8 = 0;
  local_2a4 = 0x80000000;
  local_288 = in_ECX;
  FUN_009afb80(&local_284,&PTR_vftable_01b05520,&local_2ac,0x40,1);
  if (local_2a8 == (local_2a4 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05520,&local_2ac,1);
  }
  local_2ac[local_2a8] = 0;
  local_2a8 = local_2a8 + 1;
  FUN_009b8270(param_1,"StatisticsDumpInfo(num_threads=%i, num_spus=%i, num_frames=%i)\n",in_ECX[6],
               in_ECX[7],*(undefined4 *)(*in_ECX + 4));
  local_28c = 0;
  if (0 < in_ECX[1]) {
    local_294 = 0;
    do {
      local_280 = (int *)(*in_ECX + local_294);
      local_290 = 0;
      if (0 < local_280[1]) {
        local_298 = 0;
        do {
          puVar8 = (uint *)(*local_280 + local_298);
          FUN_009b8270(param_1,
                       "FrameInfo(heading=\'%s\', frame=%i, thread_id=%i, time_counter=%i)\n",
                       *puVar8 & 0xfffffffe,local_290,puVar8[6],puVar8[3]);
          uVar3 = puVar8[7] + in_ECX[3];
          uVar7 = puVar8[8] + in_ECX[3];
          local_2b0 = uVar3;
          local_284 = uVar7;
          local_278 = (undefined1 *)FUN_009ce1f0(&local_2b0,&local_2a0);
          if ((local_2a4 & 0x3fffffff) == 0) {
            local_2b0 = uVar3;
            FUN_009afb80(&local_27c,&PTR_vftable_01b05520,&local_2ac);
          }
          else {
            local_27c = 0;
            local_2b0 = uVar3;
          }
          local_2a8 = 1;
          *local_2ac = 0;
          if (local_2b0 < uVar7) {
            do {
              switch(*local_278) {
              case 0x45:
                iVar6 = FUN_009ce1f0();
                uVar5 = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_220 = FUN_009cdfc0(&local_2b0,&local_2a0);
                FUN_009ce010(&local_2b0,&local_2a0);
                local_2ac[local_2a8 - 3] = 0;
                local_2a8 = local_2a8 - 2;
                FUN_009b8270(param_1,"%sTimerEnd(\'%s\',%u,%u)\n",local_2ac,iVar6 + 2,uVar5,
                             local_220);
                break;
              case 0x46:
              case 0x4f:
              case 0x50:
              case 0x70:
                break;
              default:
                if ((int)local_2a4 < 0) {
                  return;
                }
                uVar2 = CONCAT44(local_2a4,local_2ac);
                goto LAB_009c1dd4;
              case 0x4c:
                local_254 = FUN_009ce1f0(&local_2b0);
                uVar5 = FUN_009cdfc0(&local_2b0,&local_2a0);
                uVar4 = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_248 = FUN_009ce1f0(&local_2b0,&local_2a0);
                FUN_009ce010(&local_2b0,&local_2a0);
                FUN_009b8270(param_1,"%sTimerBegin(\'%s\', %u, %u)\n",local_2ac,local_254 + 2,uVar5,
                             uVar4);
                FUN_009b8270(param_1,"%sTimerSplit(\'%s\', %u, %u)\n",local_2ac,local_248 + 2);
                goto LAB_009c1ad6;
              case 0x4d:
                iVar6 = FUN_009ce1f0(&local_2b0,&local_2a0);
                fVar9 = (float10)FUN_009cdf70(&local_2b0,&local_2a0);
                local_264 = (float)fVar9;
                FUN_009ce010(&local_2b0,&local_2a0);
                FUN_009b8270(param_1,"%sAddValue(%s,%f)\n",local_2ac,iVar6 + 1);
                break;
              case 0x4e:
                FUN_009ce1f0();
                FUN_009ce010(&local_2b0,&local_2a0);
                break;
              case 0x52:
              case 0x54:
                iVar6 = FUN_009ce1f0();
                uVar5 = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_22c = FUN_009cdfc0(&local_2b0,&local_2a0);
                FUN_009ce010(&local_2b0,&local_2a0);
                FUN_009b8270(param_1,"%sTimerBegin(\'%s\',%u,%u)\n",local_2ac,iVar6 + 2,uVar5,
                             local_22c);
                local_2ac[local_2a8 - 1] = 0x20;
                if (local_2a8 == (local_2a4 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05520);
                }
                local_2ac[local_2a8] = 0x20;
                local_2a8 = local_2a8 + 1;
                if (local_2a8 == (local_2a4 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05520);
                }
                local_2ac[local_2a8] = 0;
                local_2a8 = local_2a8 + 1;
                break;
              case 0x53:
                iVar6 = FUN_009ce1f0();
                uVar5 = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_214 = FUN_009cdfc0(&local_2b0,&local_2a0);
                FUN_009ce010(&local_2b0,&local_2a0);
                local_2ac[local_2a8 - 3] = 0;
                local_2a8 = local_2a8 - 2;
                FUN_009b8270(param_1,"%sTimerSplit(\'%s\', %u, %u)\n",local_2ac,iVar6 + 2,uVar5,
                             local_214);
LAB_009c1ad6:
                local_2ac[local_2a8 - 1] = 0x20;
                if (local_2a8 == (local_2a4 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05520);
                }
                local_2ac[local_2a8] = 0x20;
                local_2a8 = local_2a8 + 1;
                if (local_2a8 == (local_2a4 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05520);
                }
                local_2ac[local_2a8] = 0;
                local_2a8 = local_2a8 + 1;
                break;
              case 0x57:
                iVar6 = FUN_009ce1f0();
                uVar5 = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_23c = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_238 = FUN_009cdfa0(&local_2b0,&local_2a0);
                FUN_009ce010(&local_2b0,&local_2a0);
                local_2ac[local_2a8 - 3] = 0;
                local_2a8 = local_2a8 - 2;
                FUN_009b8270(param_1,"%sMultiTimerEnd(\'%s\',%u,%u,%u)\n",local_2ac,iVar6 + 2,uVar5,
                             local_23c,local_238);
                break;
              case 0x59:
                FUN_009ce1f0(&local_2b0);
                FUN_009ce010(&local_2b0,&local_2a0);
                local_2ac[local_2a8 - 1] = 0x20;
                if (local_2a8 == (local_2a4 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05520,&local_2ac);
                }
                local_2ac[local_2a8] = 0x20;
                local_2a8 = local_2a8 + 1;
                if (local_2a8 == (local_2a4 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05520,&local_2ac);
                }
                local_2ac[local_2a8] = 0;
                local_2a8 = local_2a8 + 1;
                FUN_009b8270(param_1,"%sMultiTimerBegin(\'%s\')\n");
                break;
              case 0x6c:
                iVar6 = FUN_009ce1f0();
                uVar5 = FUN_009cdfc0(&local_2b0,&local_2a0);
                local_26c = FUN_009cdfc0(&local_2b0,&local_2a0);
                FUN_009ce010(&local_2b0,&local_2a0);
                local_2ac[local_2a8 - 3] = 0;
                local_2a8 = local_2a8 - 2;
                FUN_009b8270(param_1,"%sTimerEnd(\'%s\', %u, %u)\n",local_2ac,iVar6 + 2,uVar5,
                             local_26c);
                break;
              case 0x6d:
                FUN_009ce1f0(&local_2b0,&local_2a0);
                FUN_009b79a0(local_210,0x200);
                FUN_009b7f80();
                iVar6 = FUN_009b7920(0x2347d504,local_210,
                                     "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Base/Monitor/hkMonitorStream.h"
                                     ,0x149);
                if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
            } while (local_2b0 < local_284);
          }
          local_298 = local_298 + 0x24;
          local_290 = local_290 + 1;
          in_ECX = local_288;
        } while (local_290 < local_280[1]);
      }
      local_294 = local_294 + 0xc;
      local_28c = local_28c + 1;
    } while (local_28c < in_ECX[1]);
  }
  if (-1 < (int)local_2a4) {
    uVar2 = CONCAT44(local_2a4,local_2ac);
LAB_009c1dd4:
    local_2a8 = 0;
    (**(code **)(PTR_vftable_01b05520 + 0x10))(uVar2 & 0x3fffffffffffffff);
  }
  return;
}

