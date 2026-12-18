// rea decompile_all
// name: FUN_00add120
// address: 0xadd120
// body: available
// range: 0xadd120-0xadd21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00add120(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int in_ECX;
  undefined8 uVar7;
  undefined4 *unaff_retaddr;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    FUN_00536040();
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  FUN_00e53a80(0);
  piVar2 = param_2;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  piVar3 = (int *)(**(code **)(*param_2 + 0x20))();
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x28))();
    *(undefined4 *)(in_ECX + 0x74) = uVar4;
  }
  iVar6 = param_3;
  if (param_3 == 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    iVar6 = FUN_009aa760(*(undefined4 *)((int)pvVar5 + 0x2c),0x40);
    iVar1 = *(int *)(in_ECX + 0x18);
    if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar1 + 0x34),4);
    }
    *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = iVar6;
    *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  }
  piVar3 = (int *)FUN_00e57750(&param_2,piVar2,iVar6);
  if (*piVar3 == 1) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *param_1 = 1;
    return;
  }
  FUN_00e57870(&param_2,piVar2,in_ECX + 0x84);
  *(int *)(in_ECX + 0x1c) = iVar6;
  uVar7 = FUN_00adbbf0(iVar6);
  (**(code **)((int)((ulonglong)uVar7 >> 0x20) + 0x30))((int)uVar7);
  *unaff_retaddr = 0;
  return;
}

