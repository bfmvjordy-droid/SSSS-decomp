// rea decompile_all
// name: FUN_00e20f20
// address: 0xe20f20
// body: available
// range: 0xe20f20-0xe2109b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e20f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  int *in_ECX;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  uint uVar5;
  undefined8 uVar6;
  undefined4 unaff_retaddr;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  
  (**(code **)(*in_ECX + 0x20))(param_6);
  piVar9 = param_6;
  iVar2 = (**(code **)(*in_ECX + 0x24))(param_4,param_6);
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar2 + 0x7fU & 0xffffff80;
  uVar1 = *(int *)((int)pvVar3 + 0xc) + uVar5;
  if ((*(int *)((int)pvVar3 + 8) < (int)uVar5) || (*(uint *)((int)pvVar3 + 0x10) < uVar1)) {
    FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = uVar1;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar8 = 4;
  iVar2 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009b6c40(0,1000,0);
  }
  iVar7 = iVar2;
  uVar6 = FUN_00e20f00(unaff_EBP,param_1,unaff_retaddr,iVar2,unaff_EDI);
  iVar4 = (**(code **)((int)((ulonglong)uVar6 >> 0x20) + 0x28))(unaff_EBP,(int)uVar6);
  if (iVar4 != 0) {
    FUN_00c451d0();
    (**(code **)(*param_4 + 0x10))(piVar9,0xf);
    FUN_009b0db0(0);
    (**(code **)(*param_6 + 0x1c))();
    FUN_009b6c70();
    FUN_00c451e0();
  }
  if (iVar2 != 0) {
    FUN_009b6c60();
    pvVar3 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 8))(iVar2,4);
  }
  (**(code **)(*in_ECX + 0x2c))(uVar8,iVar4,iVar7,unaff_EDI);
  pvVar3 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar5) || (uVar5 + iVar7 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar7)) {
    FUN_009bc380(iVar7,uVar5);
    return;
  }
  *(int *)((int)pvVar3 + 0xc) = iVar7;
  return;
}

