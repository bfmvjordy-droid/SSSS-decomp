// rea decompile_all
// name: FUN_009e12d0
// address: 0x9e12d0
// body: available
// range: 0x9e12d0-0x9e13e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e12d0(undefined4 param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined4 unaff_EBX;
  int unaff_EDI;
  uint uVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  iVar1 = param_2;
  if (param_2 == 1) {
    (**(code **)(*in_ECX + 0x18))();
    return;
  }
  if (1 < param_2) {
    uStack_14 = 1;
    puStack_18 = &param_2;
    uStack_1c = 0x9e1308;
    (**(code **)(*in_ECX + 4))();
    uStack_1c = 0;
    uStack_20 = 0;
    (**(code **)(*in_ECX + 8))(unaff_retaddr);
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = *(int *)((int)pvVar2 + 0xc);
    uVar5 = iVar1 * 8 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (*(uint *)((int)pvVar2 + 0x10) < iVar3 + uVar5))
    {
      iVar3 = FUN_009bc150(uVar5);
    }
    else {
      *(uint *)((int)pvVar2 + 0xc) = iVar3 + uVar5;
    }
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(unaff_EDI + iVar4 * 4);
        *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = unaff_EBX;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    (**(code **)(*in_ECX + 0x10))(iVar3,iVar1);
    (**(code **)(*in_ECX + 0x14))(&uStack_14,1);
    (**(code **)(*in_ECX + 0x18))(uStack_1c);
    (**(code **)(*in_ECX + 0x20))(&uStack_20,1);
    pvVar2 = TlsGetValue(DAT_022a13a8);
    if ((((int)uVar5 <= *(int *)((int)pvVar2 + 8)) && (uVar5 + iVar3 == *(int *)((int)pvVar2 + 0xc))
        ) && (*(int *)((int)pvVar2 + 0x14) != iVar3)) {
      *(int *)((int)pvVar2 + 0xc) = iVar3;
      return;
    }
    FUN_009bc380(iVar3,uVar5);
  }
  return;
}

