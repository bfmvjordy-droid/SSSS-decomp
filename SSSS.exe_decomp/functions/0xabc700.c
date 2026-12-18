// rea decompile_all
// name: FUN_00abc700
// address: 0xabc700
// body: available
// range: 0xabc700-0xabc871 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abc700(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int local_38;
  int local_2c;
  int local_28;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_18 [8];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_10 [12];
  
  local_28 = 0;
  if (0 < param_1[1]) {
    do {
      uVar1 = FUN_009bd4f0("hkRootLevelContainer");
      iVar2 = FUN_009ce570(uVar1);
      if (iVar2 == 0) {
        FUN_00e737c0(*param_1 + local_28 * 8,"namedVariants");
        FUN_00e73990();
        iVar2 = FUN_009dbca0();
        iVar3 = FUN_009bd910();
        piVar4 = (int *)FUN_00e73960(0);
        local_2c = 0;
        if (0 < piVar4[1]) {
          local_38 = 0;
          do {
            iVar7 = *piVar4;
            ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
            CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                      (local_18,(wchar_t *)(iVar7 + local_38),iVar2,(IAtlStringMgr *)"variant");
            ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
            CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                      (local_10,(wchar_t *)(iVar7 + local_38),iVar2,(IAtlStringMgr *)"className");
            piVar5 = (int *)FUN_00e73980(0);
            piVar6 = (int *)FUN_00e73840(0);
            if ((*piVar6 == 0) && (piVar5[1] == 0)) {
              iVar7 = 0;
              if (0 < param_1[1]) {
                piVar6 = (int *)*param_1;
                do {
                  if (*piVar6 == *piVar5) {
                    iVar7 = ((int *)*param_1)[iVar7 * 2 + 1];
                    goto LAB_00abc81e;
                  }
                  iVar7 = iVar7 + 1;
                  piVar6 = piVar6 + 2;
                } while (iVar7 < param_1[1]);
              }
              iVar7 = 0;
LAB_00abc81e:
              piVar5[1] = iVar7;
              (**(code **)(*param_2 + 0x18))(iVar7,piVar5 + 1);
            }
            local_38 = local_38 + iVar3;
            local_2c = local_2c + 1;
          } while (local_2c < piVar4[1]);
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < param_1[1]);
  }
  return;
}

