// rea decompile_all
// name: FUN_0076aab0
// address: 0x76aab0
// body: available
// range: 0x76aab0-0x76ac1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0076aab0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar3 = FUN_00745290();
  iVar1 = param_4;
  iVar4 = FUN_00745420(param_4,*(undefined4 *)(param_4 + 0x104),(int)*(short *)(param_4 + 0x182),
                       param_3);
  iVar6 = param_2;
  if (iVar4 == 0) {
    FUN_00744a90(&param_1);
    return 0;
  }
  if (((*(short *)(iVar1 + 0x180) == 0) || (*(short *)(iVar1 + 0x180) == 7)) &&
     ((*(byte *)(iVar1 + 0x134) & 8) != 0)) {
    *(undefined2 *)(iVar1 + 0x180) = 1;
  }
  uVar2 = FUN_00742540((int)*(short *)(iVar1 + 0x180),1);
  *(undefined2 *)(iVar6 + 4) = uVar2;
  FUN_00743040(local_8,iVar6,0);
  iVar4 = FUN_004183b0();
  if (iVar4 == 0) {
    FUN_00769040(param_1,iVar1);
    return 0;
  }
  FUN_004181b0("VfxProc::UpdateObj");
  FUN_00768f30(in_ECX,FUN_0076a750);
  puVar5 = (undefined4 *)thunk_FUN_004181e0();
  *puVar5 = param_1;
  uVar2 = FUN_00742540((int)*(short *)(iVar1 + 0x180),0);
  *(undefined2 *)(iVar6 + 4) = uVar2;
  FUN_00743040(local_c,iVar6,0);
  iVar6 = FUN_004183b0();
  if (iVar6 == 0) {
    FUN_00769040(param_1,iVar1);
    return 0;
  }
  FUN_004181b0("VfxProc::RenderObj");
  FUN_00768f30(in_ECX,FUN_0076a260);
  puVar5 = (undefined4 *)thunk_FUN_004181e0();
  *puVar5 = param_1;
  *(int *)(iVar3 + 0x50c) = *(int *)(iVar3 + 0x50c) + 1;
  return 1;
}

