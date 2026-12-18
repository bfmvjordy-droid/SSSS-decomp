// rea decompile_all
// name: FUN_00754980
// address: 0x754980
// body: available
// range: 0x754980-0x754b96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00754980(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  
  local_24 = FUN_00745290();
  FUN_00732930();
  local_2c = param_1[0xc];
  iVar1 = FUN_007a9ba0();
  if ((*(int *)(local_18 + 0x10) == 0) && (local_1c = FUN_00744a10(), local_1c != -1)) {
    iVar2 = FUN_007444f0(local_1c);
    FUN_00768f90();
    FUN_00768960(iVar2,param_1,4);
    puVar3 = (undefined4 *)FUN_0045f140(&local_20,*(undefined4 *)(param_2 + 0x6c));
    *(undefined4 *)(iVar2 + 0x120) = *puVar3;
    FUN_0045f130(0);
    *(undefined4 *)(iVar2 + 0x118) = local_20;
    *(undefined4 *)(iVar2 + 0x150) = *(undefined4 *)(param_2 + 0x70);
    uVar4 = FUN_00742b00(*(undefined4 *)(param_2 + 0x60));
    uVar4 = FUN_00425180(uVar4);
    *(undefined4 *)(iVar2 + 0x168) = uVar4;
    *(undefined4 *)(iVar1 + 0x160) = *(undefined4 *)(param_2 + 0x70);
    if ((*param_1 == 0.0) && ((param_1[1] == 0.0 && (param_1[2] == 0.0)))) {
      FUN_004cfb30(&local_40,*(undefined4 *)(iVar2 + 0x168));
      *(undefined4 *)(iVar1 + 0x154) = local_40;
      *(undefined4 *)(iVar1 + 0x158) = local_3c;
    }
    else {
      *(float *)(iVar1 + 0x154) = *param_1;
      *(float *)(iVar1 + 0x158) = param_1[1];
      local_38 = param_1[2];
    }
    *(float *)(iVar1 + 0x15c) = local_38;
    if (*(short *)(param_2 + 0x54) == 0) {
      *(undefined4 *)(iVar1 + 0x11c) = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x11c) = 1;
    }
    *(undefined4 *)(iVar1 + 0x150) = 1;
    local_28 = 4;
    FUN_00743040(local_14,&local_2c,0);
    iVar2 = FUN_004183b0();
    if (iVar2 != 0) {
      FUN_004181b0("VfxPostEF::MakeRadialBlur");
      FUN_00754780(local_18,&LAB_007542c0);
      piVar5 = (int *)thunk_FUN_004181e0();
      *piVar5 = local_1c;
      *(undefined4 *)(local_18 + 0x10) = 1;
      return;
    }
    FUN_00744a90(&local_1c);
    *(undefined4 *)(local_18 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x160) = 0;
    *(undefined4 *)(iVar1 + 0x11c) = 0;
  }
  return;
}

