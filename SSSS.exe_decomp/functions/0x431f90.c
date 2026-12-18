// rea decompile_all
// name: FUN_00431f90
// address: 0x431f90
// body: available
// range: 0x431f90-0x432124 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431f90(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  char *_Str2;
  int iStack00000008;
  int local_c;
  ushort *local_8;
  
  local_c = 0;
  uVar1 = FUN_004329f0(&local_c);
  puVar4 = (ushort *)(*(int *)(uVar1 + 0xc) + uVar1);
  local_c = 0;
  if (*puVar4 != 0) {
    local_8 = puVar4 + 2;
    do {
      iStack00000008 = *(int *)(param_1 + 0xc);
      _Str2 = (char *)(*(int *)local_8 + (int)puVar4);
      do {
        iStack00000008 = iStack00000008 + -1;
        if (iStack00000008 < 0) {
          iStack00000008 = -1;
          break;
        }
        iVar2 = _stricmp((char *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + iStack00000008 * 4) + 4)
                                 + 0xc),_Str2);
      } while (iVar2 != 0);
      if ((_DAT_026b9fd8 & 1) == 0) {
        _DAT_026b9fd8 = _DAT_026b9fd8 | 1;
        _DAT_026b9f7c = &PTR_LAB_01a7c614;
        FUN_00414c10();
        _DAT_026b9f8c = 4;
        _DAT_026b9f90 = 0xffffffff;
        _atexit(FUN_01129970);
      }
      iVar2 = DAT_026b9f88 + -1;
      if (-1 < iVar2) {
        do {
          iVar3 = _stricmp((char *)(*(int *)(DAT_026b9f80 + iVar2 * 4) + 4),_Str2 + 0x20);
          if (iVar3 == 0) goto LAB_00432084;
          iVar2 = iVar2 + -1;
        } while (-1 < iVar2);
      }
      iVar2 = -1;
LAB_00432084:
      if ((-1 < iStack00000008) && (-1 < iVar2)) {
        FUN_00431580(iVar2);
        if ((iStack00000008 < 0) || (*(int *)(param_1 + 0xc) <= iStack00000008)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + iStack00000008 * 4) + 4);
        }
        memset((void *)(iVar2 + 0x6c),0,0x2c);
        FUN_0042f8d0(_Str2);
      }
      local_8 = local_8 + 2;
      local_c = local_c + 1;
    } while (local_c < (int)(uint)*puVar4);
  }
  if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
    FUN_00402b90(uVar1);
    return;
  }
  FUN_00402af0(uVar1);
  return;
}

