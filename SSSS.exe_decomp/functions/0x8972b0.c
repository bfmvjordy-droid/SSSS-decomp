// rea decompile_all
// name: FUN_008972b0
// address: 0x8972b0
// body: available
// range: 0x8972b0-0x8973b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00897342) */

int FUN_008972b0(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  void *_Dst;
  int iVar5;
  undefined4 *puVar6;
  int unaff_EDI;
  int local_8;
  
  uVar2 = *(undefined4 *)(unaff_EDI + 0x4088);
  local_8 = 0;
  iVar3 = FUN_00896a40(unaff_EDI + 0x4094);
  iVar5 = 0;
  if (iVar3 == 0) {
    iVar3 = FUN_00894f00(uVar2,0x10,*(int *)(unaff_EDI + 0x4090),*(int *)(unaff_EDI + 0x4090) + 1,
                         *(undefined4 *)(unaff_EDI + 0x408c),&local_8);
    *(int *)(unaff_EDI + 0x408c) = iVar3;
    iVar5 = local_8;
    if (local_8 == 0) {
      puVar6 = (undefined4 *)(*(int *)(unaff_EDI + 0x4090) * 0x10 + iVar3);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      pcVar4 = param_1;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _Dst = (void *)FUN_00894f00(uVar2,1,0,pcVar4 + (1 - (int)(param_1 + 1)),0,&local_8);
      *puVar6 = _Dst;
      iVar5 = local_8;
      if (local_8 == 0) {
        memcpy(_Dst,param_1,(size_t)(pcVar4 + (1 - (int)(param_1 + 1))));
        puVar6[1] = param_2;
        puVar6[2] = 0;
        iVar5 = FUN_008969b0(*(int *)(unaff_EDI + 0x4090) + 0x53,uVar2);
        if (iVar5 == 0) {
          *(int *)(unaff_EDI + 0x4090) = *(int *)(unaff_EDI + 0x4090) + 1;
        }
      }
    }
  }
  return iVar5;
}

