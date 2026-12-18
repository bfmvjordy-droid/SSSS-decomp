// rea decompile_all
// name: FUN_005b4dc0
// address: 0x5b4dc0
// body: available
// range: 0x5b4dc0-0x5b5265 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b4dc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  char *_Format;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_8c [128];
  undefined4 local_c;
  int local_8;
  
  local_c = FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x1e0) = 2;
  *(int *)(in_ECX + 0x2a8) = param_1;
  *(undefined4 *)(in_ECX + 0x1fc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x200) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x204) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x208) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x210) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x218) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x21c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x220) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x224) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x228) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x22c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x230) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x234) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x238) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x23c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x240) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x244) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x248) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x250) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x254) = 0xffffffff;
  *(undefined4 *)(in_ECX + 600) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x25c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x260) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x264) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  *(undefined4 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x294) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x274) = 0;
  *(undefined4 *)(in_ECX + 0x288) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  *(undefined4 *)(in_ECX + 0x278) = 0;
  *(undefined4 *)(in_ECX + 0x28c) = 0;
  *(undefined4 *)(in_ECX + 0x2a0) = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *(undefined4 *)(in_ECX + 0x290) = 0;
  *(undefined4 *)(in_ECX + 0x2a4) = 0;
  iVar1 = FUN_005b0790();
  *(undefined4 *)(in_ECX + 0x2b0) = 0x41700000;
  *(uint *)(in_ECX + 0x1e0) = (uint)(iVar1 == 0);
  *(undefined4 *)(in_ECX + 0x2b4) = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 0;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = 0;
  *(undefined4 *)(in_ECX + 0x1cc) = 0;
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  iVar1 = FUN_005b07f0(0);
  iVar1 = iVar1 + 1;
  if (4 < iVar1) {
    iVar1 = 4;
  }
  if (0 < iVar1) {
    local_8 = iVar1;
    do {
      FUN_005af7f0();
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(0);
  if ((*(int *)(in_ECX + 0x1e0) == 0) && (iVar1 = FUN_00601c90(), iVar1 == 0)) {
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
    uVar2 = FUN_005b07a0();
    FUN_005141c0(uVar2);
    iVar1 = FUN_005644d0(uVar2);
    FUN_00541ae0((float)iVar1);
  }
  uVar2 = 0x11;
  param_1 = 0;
  FUN_00506da0(0x11);
  iVar1 = FUN_00506c10(uVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_005b0680();
    if (iVar1 == 1) {
      local_8 = 0;
    }
    else {
      if (iVar1 != 2) goto LAB_005b50d0;
      local_8 = 1;
    }
    uVar3 = 0;
    do {
      iVar1 = FUN_005b0750(local_8,(&DAT_0117db0c)[uVar3]);
      if (iVar1 != 0) {
        param_1 = param_1 + 1 + uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (0 < param_1) {
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(1);
      FUN_00541ae0((float)param_1);
      goto LAB_005b50f4;
    }
  }
LAB_005b50d0:
  FUN_00508100();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(0);
  FUN_00508100();
LAB_005b50f4:
  FUN_005b4560(0,0);
  FUN_005b2a40();
  FUN_005aff10();
  iVar1 = FUN_007d65b0();
  if (iVar1 == 0) {
    uVar2 = FUN_007248e0();
    _Format = "%d";
  }
  else {
    uVar2 = FUN_007248e0();
    _Format = "%d";
  }
  sprintf(local_8c,_Format,uVar2);
  FUN_005b4390(local_8c);
  FUN_005ee3d0();
  FUN_005eda80();
  uVar2 = 0;
  FUN_005ee3d0(0);
  FUN_005ee950(uVar2);
  uVar2 = 1;
  FUN_005ee3d0(1);
  FUN_005ee950(uVar2);
  FUN_00568f90(1);
  if (*(int *)(in_ECX + 0x1e4) == 0) {
    if (*(int *)(in_ECX + 0x1e8) == 0) {
      FUN_0056a8c0(1,0,0);
      uVar6 = 0;
      uVar2 = FUN_00547b90(0);
      uVar4 = 0xd;
      uVar5 = 1;
    }
    else {
      FUN_0056a8c0(0x401,0,0);
      uVar5 = 0;
      uVar2 = FUN_00547b90(0);
      FUN_0056aeb0(1,0xd,uVar2,uVar5);
      uVar6 = 0;
      uVar2 = FUN_00547b90(0);
      uVar4 = 0x29;
      uVar5 = 0x400;
    }
  }
  else {
    FUN_0056a8c0(5,0,0);
    uVar5 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xd,uVar2,uVar5);
    uVar6 = 0;
    uVar2 = FUN_00547b90(0);
    uVar4 = 0xb;
    uVar5 = 4;
  }
  FUN_0056aeb0(uVar5,uVar4,uVar2,uVar6);
  *(undefined4 *)(in_ECX + 0x30c) = 0;
  FUN_005b0510(1);
  return;
}

