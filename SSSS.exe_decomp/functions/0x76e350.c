// rea decompile_all
// name: FUN_0076e350
// address: 0x76e350
// body: available
// range: 0x76e350-0x76e4cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076e350(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int local_18;
  undefined2 local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00745290();
  FUN_00732930();
  local_18 = *(int *)(param_1 + 0x30);
  if ((local_18 < 3) && (*(int *)(in_ECX + 0x88 + local_18 * 4) == 0)) {
    local_10 = FUN_00744a10();
    if (local_10 != -1) {
      iVar1 = FUN_007444f0(local_10);
      FUN_00768f90();
      FUN_00768960(iVar1,param_1,6);
      uVar2 = FUN_00742b00(3);
      uVar2 = FUN_00425180(uVar2);
      *(undefined4 *)(iVar1 + 0x168) = uVar2;
      local_14 = FUN_00742540((int)*(short *)(iVar1 + 0x180),1);
      FUN_00743040(local_8,&local_18,0);
      iVar3 = FUN_004183b0();
      if (iVar3 != 0) {
        FUN_004181b0("VfxProc::UpdateArrow");
        FUN_0076de10(in_ECX,&LAB_0076ce20);
        piVar4 = (int *)thunk_FUN_004181e0();
        *piVar4 = local_10;
        local_14 = FUN_00742540((int)*(short *)(iVar1 + 0x180),0);
        FUN_00743040(local_c,&local_18,0);
        iVar1 = FUN_004183b0();
        if (iVar1 == 0) {
          FUN_00744a90(&local_10);
          return;
        }
        FUN_004181b0("VfxUI::RenderArrow");
        FUN_0076de10(in_ECX,&LAB_0076d8f0);
        piVar4 = (int *)thunk_FUN_004181e0();
        *piVar4 = local_10;
        *(undefined4 *)(in_ECX + 0x88 + local_18 * 4) = 1;
        return;
      }
      FUN_00744a90(&local_10);
    }
  }
  return;
}

