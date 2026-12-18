// rea decompile_all
// name: FUN_00766720
// address: 0x766720
// body: available
// range: 0x766720-0x766b29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00766720(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  char *pcVar4;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8 [4];
  
  local_10 = FUN_00745290();
  FUN_00732930();
  local_18 = param_1[0xc];
  if (*(int *)(in_ECX + 0x10) == 0) {
    local_c = FUN_00744a10();
    if (local_c != -1) {
      iVar1 = FUN_007444f0(local_c);
      FUN_00768f90();
      FUN_00768960(iVar1,param_1,3);
      *(undefined4 *)(iVar1 + 0x80) = *param_1;
      *(undefined4 *)(iVar1 + 0x84) = param_1[1];
      *(undefined4 *)(iVar1 + 0x88) = param_1[2];
      *(undefined4 *)(iVar1 + 0x8c) = param_1[3];
      *(undefined4 *)(in_ECX + 0x20) = *param_1;
      *(undefined4 *)(in_ECX + 0x24) = param_1[1];
      *(undefined4 *)(in_ECX + 0x28) = param_1[2];
      *(undefined4 *)(in_ECX + 0x2c) = param_1[3];
      if (param_1[0x18] == 0) {
        FUN_00767720();
        iVar2 = FUN_00767780(&DAT_01fd93c0,0xb);
      }
      else {
        FUN_00747a80();
        iVar2 = FUN_00747ab0(&DAT_01fd93c0,0xb);
      }
      if (iVar2 == 0) {
        DAT_01fd93d4 = 0x36;
        DAT_01fd93d8 = 0x3f800000;
        _DAT_01fd9454 = 0x38;
        DAT_01fd93e0 = 0x3f800000;
        _DAT_01fd9494 = 0x39;
        DAT_01fd93e4 = 0x3f800000;
        _DAT_01fd94d4 = 0x3a;
        DAT_01fd93e8 = 0x3f800000;
        _DAT_01fd9514 = 0x3b;
        _DAT_01fd9554 = 0x3c;
        DAT_01fd93ec = 0x3dcccccd;
        _DAT_01fd9614 = 0x3f;
        _DAT_01fd9594 = 0x3d;
        DAT_01fd93dc = 0xbf800000;
        _DAT_01fd9458 = 0x3f000000;
        _DAT_01fd9460 = 0x3f800000;
        _DAT_01fd9464 = 0x3f800000;
        _DAT_01fd9468 = 0x3f800000;
        _DAT_01fd946c = 0x3dcccccd;
        _DAT_01fd945c = 0xbf4ccccd;
        _DAT_01fd9498 = 0x3f4ccccd;
        _DAT_01fd94a0 = 0x3f800000;
        _DAT_01fd94a4 = 0x3f800000;
        _DAT_01fd94a8 = 0x3f800000;
        _DAT_01fd94ac = 0x3dcccccd;
        _DAT_01fd949c = 0xbf400000;
        _DAT_01fd94d8 = 0x3e99999a;
        _DAT_01fd94e0 = 0x3f800000;
        _DAT_01fd94e4 = 0x3f800000;
        _DAT_01fd94e8 = 0x3f800000;
        _DAT_01fd94ec = 0x3e4ccccd;
        _DAT_01fd94dc = 0xbf19999a;
        _DAT_01fd9518 = 0x3ecccccd;
        _DAT_01fd9520 = 0x3f800000;
        _DAT_01fd9524 = 0x3f800000;
        _DAT_01fd9528 = 0x3f800000;
        _DAT_01fd952c = 0x3dcccccd;
        _DAT_01fd951c = 0xbe4ccccd;
        _DAT_01fd9558 = 0x3f000000;
        _DAT_01fd9560 = 0x3f800000;
        _DAT_01fd9564 = 0x3f800000;
        _DAT_01fd9568 = 0x3f800000;
        _DAT_01fd956c = 0x3dcccccd;
        _DAT_01fd955c = 0x3f333333;
        _DAT_01fd9618 = 0x3f000000;
        _DAT_01fd9620 = 0x3f800000;
        _DAT_01fd9624 = 0x3f800000;
        _DAT_01fd9628 = 0x3f800000;
        _DAT_01fd962c = 0x3e4ccccd;
        _DAT_01fd961c = 0x3f4a3d71;
        _DAT_01fd9598 = 0x3f4ccccd;
        _DAT_01fd959c = 0x3f4ccccd;
        _DAT_01fd95a0 = 0x3f800000;
        _DAT_01fd95d4 = 0x3e;
        _DAT_01fd95a4 = 0x3f800000;
        _DAT_01fd9414 = 0x37;
        _DAT_01fd95a8 = 0x3f800000;
        _DAT_01fd9654 = 0x40;
        _DAT_01fd95ac = 0x3dcccccd;
        _DAT_01fd95d8 = 0x3f000000;
        _DAT_01fd95e0 = 0x3f800000;
        _DAT_01fd95e4 = 0x3f800000;
        _DAT_01fd95e8 = 0x3f800000;
        _DAT_01fd95ec = 0x3dcccccd;
        _DAT_01fd95dc = 0x3f666666;
        _DAT_01fd9418 = 0x40400000;
        DAT_01fd9420 = 0x3f800000;
        DAT_01fd9424 = 0x3f800000;
        DAT_01fd9428 = 0x3f800000;
        DAT_01fd942c = 0x3d8f5c29;
        _DAT_01fd941c = 0x3f733333;
        _DAT_01fd9658 = 0x3f000000;
        _DAT_01fd966c = 0x3f000000;
        _DAT_01fd9660 = 0x3f800000;
        _DAT_01fd9664 = 0x3f800000;
        _DAT_01fd9668 = 0x3f800000;
        _DAT_01fd965c = 0x3f800000;
      }
      pcVar4 = "LensFlare";
      FUN_00414670("LensFlare");
      iVar2 = FUN_004142b0(pcVar4);
      *(int *)(in_ECX + 0x88) = iVar2;
      if (iVar2 == -1) {
        *(undefined4 *)(in_ECX + 0x88) = 0x38;
      }
      local_14 = FUN_00742540((int)*(short *)(iVar1 + 0x180),0);
      FUN_00743040(local_8,&local_18,0);
      iVar1 = FUN_004183b0();
      if (iVar1 != 0) {
        FUN_004181b0("Vfxbg::RenderLens");
        FUN_00766550(in_ECX,&LAB_00765e50);
        piVar3 = (int *)thunk_FUN_004181e0();
        *piVar3 = local_c;
        *(undefined4 *)(in_ECX + 0x10) = 1;
        return local_c;
      }
      *(undefined4 *)(in_ECX + 0x10) = 0;
      FUN_00744a90(&local_c);
    }
  }
  return -1;
}

