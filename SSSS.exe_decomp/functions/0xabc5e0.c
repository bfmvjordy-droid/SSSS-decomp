// rea decompile_all
// name: FUN_00abc5e0
// address: 0xabc5e0
// body: available
// range: 0xabc5e0-0xabc6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abc5e0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_EDX;
  int local_24;
  int local_20;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_10 [8];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_8 [8];
  
  FUN_00e737c0(*param_1 + in_EDX * 8,"namedVariants");
  FUN_00e73990();
  iVar1 = FUN_009dbca0();
  iVar2 = FUN_009bd910();
  piVar3 = (int *)FUN_00e73960(0);
  local_24 = 0;
  if (0 < piVar3[1]) {
    local_20 = 0;
    do {
      iVar6 = *piVar3;
      ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
      CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                (local_10,(wchar_t *)(iVar6 + local_20),iVar1,(IAtlStringMgr *)"variant");
      ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
      CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                (local_8,(wchar_t *)(iVar6 + local_20),iVar1,(IAtlStringMgr *)"className");
      piVar4 = (int *)FUN_00e73980(0);
      piVar5 = (int *)FUN_00e73840(0);
      if ((*piVar5 == 0) && (piVar4[1] == 0)) {
        iVar6 = 0;
        if (0 < param_1[1]) {
          piVar5 = (int *)*param_1;
          do {
            if (*piVar5 == *piVar4) {
              iVar6 = ((int *)*param_1)[iVar6 * 2 + 1];
              goto LAB_00abc6b5;
            }
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 2;
          } while (iVar6 < param_1[1]);
        }
        iVar6 = 0;
LAB_00abc6b5:
        piVar4[1] = iVar6;
        (**(code **)(*param_2 + 0x18))(iVar6,piVar4 + 1);
      }
      local_20 = local_20 + iVar2;
      local_24 = local_24 + 1;
    } while (local_24 < piVar3[1]);
  }
  return;
}

