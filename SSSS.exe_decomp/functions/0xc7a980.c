// rea decompile_all
// name: FUN_00c7a980
// address: 0xc7a980
// body: available
// range: 0xc7a980-0xc7aad2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c7aa5d) */

void FUN_00c7a980(int param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *unaff_EDI;
  undefined1 auStack_2c [4];
  
  piVar5 = (int *)(param_2 + 0x10);
  if (*piVar5 != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x34))(&param_2,1,param_1);
    iVar1 = *(int *)(param_1 + 0x368);
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      iVar3 = *(int *)((int)pvVar2 + 0xc);
      uVar4 = iVar1 * 8 + 0x7fU & 0xffffff80;
      piVar5 = unaff_EDI;
      if ((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
         (*(uint *)((int)pvVar2 + 0x10) < iVar3 + uVar4)) {
        iVar3 = FUN_009bc150(uVar4);
      }
      else {
        *(uint *)((int)pvVar2 + 0xc) = iVar3 + uVar4;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x58) + 0x24))(piVar5 + 5,auStack_2c + 8);
    if (0 < (int)unaff_EDI) {
      FUN_00ed7d50(1,unaff_EDI);
    }
    pvVar2 = TlsGetValue(DAT_022a13a8);
    uVar4 = iVar1 * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) || (uVar4 != *(uint *)((int)pvVar2 + 0xc))) ||
       (*(int *)((int)pvVar2 + 0x14) == 0)) {
      FUN_009bc380(0,uVar4);
    }
    else {
      *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    }
    if (-1 < iVar3) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(1,iVar3 * 8);
    }
  }
  return;
}

