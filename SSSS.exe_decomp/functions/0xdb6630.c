// rea decompile_all
// name: FUN_00db6630
// address: 0xdb6630
// body: available
// range: 0xdb6630-0xdb67a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00db6630(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  size_t _Size;
  LPVOID pvVar3;
  void *_Src;
  int unaff_ESI;
  uint uVar4;
  
  uVar2 = -*(int *)(param_2 + 0xc) & 3;
  if (param_1[7] == 0) {
    param_3[1] = 0;
  }
  if (param_3[1] != 0) {
    _Size = (**(code **)(*(int *)param_1[7] + 4))(*param_3,param_3[1]);
    FUN_00db4fb0(_Size);
    pvVar3 = TlsGetValue(DAT_022a13a8);
    _Src = *(void **)((int)pvVar3 + 0xc);
    uVar4 = _Size + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar4) ||
       (*(uint *)((int)pvVar3 + 0x10) < uVar4 + (int)_Src)) {
      _Src = (void *)FUN_009bc150(uVar4);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = uVar4 + (int)_Src;
    }
    (**(code **)(**(int **)(uVar2 + 0x1c) + 8))(*param_1,param_1[1],_Src);
    memcpy((void *)((*(int *)(unaff_ESI + 0x10) - *(int *)(unaff_ESI + 0xc)) +
                   *(int *)(unaff_ESI + 8)),_Src,_Size);
    pvVar3 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar3 + 8) < (int)uVar4) ||
        (uVar4 + (int)_Src != *(int *)((int)pvVar3 + 0xc))) ||
       (*(void **)((int)pvVar3 + 0x14) == _Src)) {
      FUN_009bc380(_Src,uVar4);
    }
    else {
      *(void **)((int)pvVar3 + 0xc) = _Src;
    }
  }
  param_3 = (undefined4 *)(uVar2 + *(int *)(param_2 + 0xc));
  iVar1 = *(int *)(unaff_ESI + 0xc);
  if (0 < (int)param_3) {
    do {
      *(undefined1 *)
       ((*(int *)(unaff_ESI + 0x10) - *(int *)(unaff_ESI + 0xc)) + -1 + *(int *)(unaff_ESI + 8)) =
           0xcd;
      *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + 1;
      if (*(int *)(unaff_ESI + 8) <= *(int *)(unaff_ESI + 0xc)) {
        FUN_00db46d0();
      }
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
  }
  memcpy((void *)((*(int *)(unaff_ESI + 0x10) + *(int *)(unaff_ESI + 8)) - *(int *)(unaff_ESI + 0xc)
                 ),
         (void *)((*(int *)(param_2 + 0x10) + *(int *)(param_2 + 8)) - *(size_t *)(param_2 + 0xc)),
         *(size_t *)(param_2 + 0xc));
  FUN_00db46c0();
  FUN_00db65d0(param_2 + 0x14,*(int *)(unaff_ESI + 0xc) - *(int *)(param_2 + 0xc));
  FUN_00db46c0();
  return *(int *)(unaff_ESI + 0xc) - iVar1;
}

