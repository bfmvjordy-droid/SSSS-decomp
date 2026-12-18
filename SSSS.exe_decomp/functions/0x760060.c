// rea decompile_all
// name: FUN_00760060
// address: 0x760060
// body: available
// range: 0x760060-0x7601fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00760060(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00745290();
  FUN_00764a90();
  local_14 = FUN_00739d40();
  iVar1 = param_1;
  *(undefined4 *)(local_14 + 0x18 + *(int *)(param_1 + 0x80) * 8) = 0;
  *(undefined4 *)(local_14 + 0x210 + *(int *)(param_1 + 0x80) * 4) = 0;
  FUN_0075f2f0(param_1);
  local_c = FUN_00744a10();
  if ((local_c != -1) && (0.0 <= *(float *)(*(int *)(iVar1 + 0x9c) + 0x7c))) {
    iVar2 = FUN_007444f0(local_c);
    FUN_00763770(iVar2,iVar1);
    *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(iVar1 + 0x90);
    puVar3 = (undefined4 *)FUN_0045f140(&param_1,*(undefined4 *)(*(int *)(iVar1 + 0x9c) + 0x84));
    *(undefined4 *)(iVar2 + 0x120) = *puVar3;
    FUN_0045f130(0);
    *(int *)(iVar2 + 0x118) = param_1;
    *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)(iVar1 + 0x9c);
    FUN_00732930();
    local_1c = *(undefined4 *)(iVar1 + 0x80);
    local_18 = 1;
    FUN_00743040(local_8,&local_1c,0);
    iVar4 = FUN_004183b0();
    if (iVar4 != 0) {
      FUN_004181b0("VfxShot::LoopShot");
      FUN_0075b100(local_10,FUN_0075f4f0);
      piVar5 = (int *)thunk_FUN_004181e0();
      piVar5[1] = 0;
      *piVar5 = local_c;
      piVar5[2] = *(int *)(iVar1 + 0x80);
      piVar6 = (int *)FUN_0045f140(&param_1,*(undefined4 *)(*(int *)(iVar1 + 0x9c) + 0x7c));
      piVar5[4] = *piVar6;
      FUN_00758240(iVar2,*(undefined4 *)(iVar1 + 0x9c));
      return;
    }
    *(undefined4 *)(local_14 + 0x18 + *(int *)(iVar1 + 0x80) * 8) = 0;
    FUN_00744a90(&local_c);
  }
  return;
}

