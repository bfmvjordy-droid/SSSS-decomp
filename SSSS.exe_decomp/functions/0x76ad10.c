// rea decompile_all
// name: FUN_0076ad10
// address: 0x76ad10
// body: available
// range: 0x76ad10-0x76ae6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0076ad10(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar3 = FUN_00745290();
  piVar4 = (int *)FUN_00451310();
  iVar1 = param_4;
  iVar5 = FUN_00745600(param_4,param_3);
  iVar7 = param_2;
  if (iVar5 == 0) {
    if (*(int *)(iVar1 + 0x10c) != 0) {
      (**(code **)(*piVar4 + 0xc))(*(int *)(iVar1 + 0x10c));
      *(undefined4 *)(iVar1 + 0x10c) = 0;
    }
    FUN_00744a90(&param_1);
    return 0;
  }
  uVar2 = FUN_00742540((int)*(short *)(iVar1 + 0x180),1);
  *(undefined2 *)(iVar7 + 4) = uVar2;
  FUN_00743040(local_8,iVar7,0);
  iVar5 = FUN_004183b0();
  if (iVar5 == 0) {
    FUN_00769080(param_1,iVar1);
    return 0;
  }
  FUN_004181b0("VfxProc::UpdateTrace");
  FUN_00768f30(in_ECX,FUN_0076a880);
  puVar6 = (undefined4 *)thunk_FUN_004181e0();
  *puVar6 = param_1;
  uVar2 = FUN_00742540((int)*(short *)(iVar1 + 0x180),0);
  *(undefined2 *)(iVar7 + 4) = uVar2;
  FUN_00743040(local_c,iVar7,0);
  iVar7 = FUN_004183b0();
  if (iVar7 == 0) {
    FUN_00769080(param_1,iVar1);
    return 0;
  }
  FUN_004181b0("VfxProc::RenderTrace");
  FUN_00768f30(in_ECX,FUN_0076a2a0);
  puVar6 = (undefined4 *)thunk_FUN_004181e0();
  *puVar6 = param_1;
  *(int *)(iVar3 + 0x50c) = *(int *)(iVar3 + 0x50c) + 1;
  return 1;
}

