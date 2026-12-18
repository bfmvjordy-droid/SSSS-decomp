// rea decompile_all
// name: FUN_00abc160
// address: 0xabc160
// body: available
// range: 0xabc160-0xabc332 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abc160(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  wchar_t *pwVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_4d;
  int local_4c;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_38 [8];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_30 [8];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_28 [24];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_10 [12];
  
  FUN_00e737c0(param_2,"qFormat");
  FUN_00e737c0(param_1,"qFormat");
  FUN_00e737c0(param_2,"totalBlockSize");
  pcVar2 = (char *)FUN_00e73800(&local_4d);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00e73800(&local_4d);
    if (*pcVar2 != '\0') {
      pcVar2 = (char *)FUN_00e73800(&local_4d);
      if (*pcVar2 != '\0') {
        FUN_00e73990();
        iVar3 = FUN_009dbca0();
        pcVar2 = "bitWidth";
        pwVar4 = (wchar_t *)FUN_00e73810();
        ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
        CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                  (local_30,pwVar4,iVar3,(IAtlStringMgr *)pcVar2);
        FUN_00e73990();
        iVar5 = FUN_009dbca0();
        pcVar2 = "maxBitWidth";
        iVar3 = iVar5;
        pwVar4 = (wchar_t *)FUN_00e73810();
        ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
        CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                  (local_38,pwVar4,iVar3,(IAtlStringMgr *)pcVar2);
        pcVar2 = (char *)FUN_00e73800(&local_4d);
        if (*pcVar2 != '\0') {
          pcVar2 = (char *)FUN_00e73800(&local_4d);
          if (*pcVar2 != '\0') {
            puVar6 = (undefined1 *)FUN_00e73900(0);
            puVar7 = (undefined1 *)FUN_00e73900(0);
            *puVar7 = *puVar6;
          }
        }
        FUN_00e737c0(param_2,"blockSize");
        pcVar2 = "preserved";
        iVar3 = iVar5;
        pwVar4 = (wchar_t *)FUN_00e73810();
        ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
        CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                  (local_28,pwVar4,iVar3,(IAtlStringMgr *)pcVar2);
        pcVar2 = (char *)FUN_00e73900(0);
        cVar1 = *pcVar2;
        pcVar2 = (char *)FUN_00e73900(0);
        local_4c = (int)*pcVar2;
        piVar8 = (int *)FUN_00e73890(0);
        iVar3 = *piVar8 - local_4c;
        pcVar2 = (char *)FUN_00e73900(0);
        iVar9 = *pcVar2 * iVar3 + 7;
        pcVar2 = "offset";
        pwVar4 = (wchar_t *)FUN_00e73810();
        ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
        CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                  (local_10,pwVar4,iVar5,(IAtlStringMgr *)pcVar2);
        iVar3 = FUN_00e73810();
        iVar3 = *(int *)(iVar3 + 4);
        piVar8 = (int *)FUN_00e73890(0);
        *piVar8 = iVar3 * (((int)((iVar9 >> 0x1f & 7U) + iVar9) >> 3) + cVar1 * 4);
      }
    }
  }
  return;
}

