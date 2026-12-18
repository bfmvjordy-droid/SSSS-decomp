// rea decompile_all
// name: FUN_00493890
// address: 0x493890
// body: available
// range: 0x493890-0x49411f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00493890(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int *local_14;
  
  *(undefined4 *)(in_ECX + 0x2ac) = 0;
  *(undefined4 *)(in_ECX + 0x2ac) = **(undefined4 **)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0x2b0) = 1;
  if (*(int *)(in_ECX + 0xc0) != 0) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
    *(undefined4 *)(in_ECX + 0xcc) = 0;
    *(undefined4 *)(in_ECX + 0xd0) = 0;
    *(undefined4 *)(in_ECX + 0xd4) = 0;
    *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xdc) = 0;
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
    *(undefined4 *)(in_ECX + 0xe4) = 0;
    *(undefined4 *)(in_ECX + 0xe8) = 0;
    *(undefined4 *)(in_ECX + 0xec) = 0;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
    *(undefined4 *)(in_ECX + 0xf4) = 0;
    *(undefined4 *)(in_ECX + 0xf8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xfc) = 0;
  }
  if (*(int *)(in_ECX + 0x100) != 0) {
    *(undefined4 *)(in_ECX + 0x100) = 0;
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x10c) = 0;
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0;
    *(undefined4 *)(in_ECX + 0x118) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x11c) = 0;
  }
  if (*(int *)(in_ECX + 0x120) != 0) {
    *(undefined4 *)(in_ECX + 0x120) = 0;
    *(undefined4 *)(in_ECX + 0x124) = 0;
    *(undefined4 *)(in_ECX + 0x128) = 0;
    *(undefined4 *)(in_ECX + 300) = 0;
    *(undefined4 *)(in_ECX + 0x130) = 0;
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x138) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x13c) = 0;
  }
  if (*(int *)(in_ECX + 0x140) != 0) {
    *(undefined4 *)(in_ECX + 0x140) = 0;
    *(undefined4 *)(in_ECX + 0x144) = 0;
    *(undefined4 *)(in_ECX + 0x148) = 0;
    *(undefined4 *)(in_ECX + 0x14c) = 0;
    *(undefined4 *)(in_ECX + 0x150) = 0;
    *(undefined4 *)(in_ECX + 0x154) = 0;
    *(undefined4 *)(in_ECX + 0x158) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x15c) = 0;
  }
  if (*(int *)(in_ECX + 0x160) != 0) {
    *(undefined4 *)(in_ECX + 0x160) = 0;
    *(undefined4 *)(in_ECX + 0x164) = 0;
    *(undefined4 *)(in_ECX + 0x168) = 0;
    *(undefined4 *)(in_ECX + 0x16c) = 0;
    *(undefined4 *)(in_ECX + 0x170) = 0;
    *(undefined4 *)(in_ECX + 0x174) = 0;
    *(undefined4 *)(in_ECX + 0x178) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  if (*(int *)(in_ECX + 0x180) != 0) {
    *(undefined4 *)(in_ECX + 0x180) = 0;
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x18c) = 0;
    *(undefined4 *)(in_ECX + 400) = 0;
    *(undefined4 *)(in_ECX + 0x194) = 0;
    *(undefined4 *)(in_ECX + 0x198) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x19c) = 0;
  }
  if (*(int *)(in_ECX + 0x1a0) != 0) {
    *(undefined4 *)(in_ECX + 0x1a0) = 0;
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(undefined4 *)(in_ECX + 0x1ac) = 0;
    *(undefined4 *)(in_ECX + 0x1b0) = 0;
    *(undefined4 *)(in_ECX + 0x1b4) = 0;
    *(undefined4 *)(in_ECX + 0x1b8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1bc) = 0;
  }
  if (*(int *)(in_ECX + 0x1c0) != 0) {
    *(undefined4 *)(in_ECX + 0x1c0) = 0;
    *(undefined4 *)(in_ECX + 0x1c4) = 0;
    *(undefined4 *)(in_ECX + 0x1c8) = 0;
    *(undefined4 *)(in_ECX + 0x1cc) = 0;
    *(undefined4 *)(in_ECX + 0x1d0) = 0;
    *(undefined4 *)(in_ECX + 0x1d4) = 0;
    *(undefined4 *)(in_ECX + 0x1d8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 4);
  if (iVar6 != 0) {
    iVar5 = *(int *)(in_ECX + 4);
    if (*(int *)(iVar5 + 0x18 + iVar6) != 0) {
      sVar1 = *(short *)(iVar5 + 10 + iVar6);
      uVar3 = *(uint *)(iVar5 + iVar6);
      sVar2 = *(short *)(iVar5 + 8 + iVar6);
      *(int *)(in_ECX + 0xc0) = *(int *)(iVar5 + 0x18 + iVar6) + iVar5;
      *(int *)(in_ECX + 0xc4) = (int)sVar2;
      *(int *)(in_ECX + 0xcc) = (int)sVar1 << 0x10;
      *(undefined4 *)(in_ECX + 200) = 0;
      *(undefined4 *)(in_ECX + 0xd0) = 0x10000;
      *(undefined4 *)(in_ECX + 0xd4) = 0;
      *(undefined4 *)(in_ECX + 0xd8) = 0;
      *(uint *)(in_ECX + 0xdc) = uVar3 & 2;
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x10000;
    }
    iVar4 = *(int *)(iVar5 + 0x10 + iVar6);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar5 + iVar6);
      sVar1 = *(short *)(iVar5 + 6 + iVar6);
      sVar2 = *(short *)(iVar5 + 4 + iVar6);
      *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 4) + iVar4;
      *(int *)(in_ECX + 0xe4) = (int)sVar2;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
      *(int *)(in_ECX + 0xec) = (int)sVar1 << 0x10;
      *(undefined4 *)(in_ECX + 0xf0) = 0x10000;
      *(undefined4 *)(in_ECX + 0xf4) = 0;
      *(undefined4 *)(in_ECX + 0xf8) = 0;
      *(uint *)(in_ECX + 0xfc) = uVar3 & 1;
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x20000;
    }
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 8);
  if (iVar6 != 0) {
    iVar5 = *(int *)(in_ECX + 4);
    if (*(int *)(iVar6 + 0x18 + iVar5) != 0) {
      sVar1 = *(short *)(iVar6 + 10 + iVar5);
      uVar3 = *(uint *)(iVar6 + iVar5);
      sVar2 = *(short *)(iVar6 + 8 + iVar5);
      *(int *)(in_ECX + 0x100) = *(int *)(iVar6 + 0x18 + iVar5) + iVar5;
      *(int *)(in_ECX + 0x104) = (int)sVar2;
      *(undefined4 *)(in_ECX + 0x108) = 0;
      *(int *)(in_ECX + 0x10c) = (int)sVar1 << 0x10;
      *(undefined4 *)(in_ECX + 0x110) = 0x10000;
      *(undefined4 *)(in_ECX + 0x114) = 0;
      *(undefined4 *)(in_ECX + 0x118) = 0;
      *(uint *)(in_ECX + 0x11c) = uVar3 & 2;
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x40000;
    }
    iVar4 = *(int *)(iVar6 + 0x10 + iVar5);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar6 + iVar5);
      sVar1 = *(short *)(iVar6 + 6 + iVar5);
      sVar2 = *(short *)(iVar6 + 4 + iVar5);
      *(int *)(in_ECX + 0x120) = *(int *)(in_ECX + 4) + iVar4;
      *(int *)(in_ECX + 0x124) = (int)sVar2;
      *(undefined4 *)(in_ECX + 0x128) = 0;
      *(int *)(in_ECX + 300) = (int)sVar1 << 0x10;
      *(undefined4 *)(in_ECX + 0x130) = 0x10000;
      *(undefined4 *)(in_ECX + 0x134) = 0;
      *(undefined4 *)(in_ECX + 0x138) = 0;
      *(uint *)(in_ECX + 0x13c) = uVar3 & 1;
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x80000;
    }
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0xc);
  if (iVar6 != 0) {
    iVar5 = *(int *)(in_ECX + 4);
    uVar3 = *(uint *)(iVar5 + iVar6);
    if ((uVar3 & 0x10) == 0) {
      if (*(int *)(iVar5 + 0x20 + iVar6) != 0) {
        sVar1 = *(short *)(iVar5 + 10 + iVar6);
        sVar2 = *(short *)(iVar5 + 8 + iVar6);
        *(int *)(in_ECX + 0x140) = *(int *)(iVar5 + 0x20 + iVar6) + iVar5;
        *(int *)(in_ECX + 0x144) = (int)sVar2;
        *(undefined4 *)(in_ECX + 0x148) = 0;
        *(int *)(in_ECX + 0x14c) = (int)sVar1 << 0x10;
        *(undefined4 *)(in_ECX + 0x150) = 0x10000;
        *(undefined4 *)(in_ECX + 0x154) = 0;
        *(undefined4 *)(in_ECX + 0x158) = 0;
        *(uint *)(in_ECX + 0x15c) = uVar3 & 2;
        *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x100000;
      }
    }
    else {
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x2100000;
    }
    uVar3 = *(uint *)(iVar5 + iVar6);
    if ((uVar3 & 8) == 0) {
      iVar4 = *(int *)(iVar5 + 0x18 + iVar6);
      if (iVar4 != 0) {
        sVar1 = *(short *)(iVar5 + 6 + iVar6);
        sVar2 = *(short *)(iVar5 + 4 + iVar6);
        *(int *)(in_ECX + 0x160) = *(int *)(in_ECX + 4) + iVar4;
        *(int *)(in_ECX + 0x164) = (int)sVar2;
        *(int *)(in_ECX + 0x16c) = (int)sVar1 << 0x10;
        *(undefined4 *)(in_ECX + 0x168) = 0;
        *(undefined4 *)(in_ECX + 0x170) = 0x10000;
        *(undefined4 *)(in_ECX + 0x174) = 0;
        *(undefined4 *)(in_ECX + 0x178) = 0;
        *(uint *)(in_ECX + 0x17c) = uVar3 & 1;
        *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x200000;
      }
    }
    else {
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x4200000;
    }
    uVar3 = *(uint *)(iVar5 + iVar6);
    if ((uVar3 & 0x20) == 0) {
      iVar4 = *(int *)(iVar5 + 0x28 + iVar6);
      if (iVar4 != 0) {
        sVar1 = *(short *)(iVar5 + 0xe + iVar6);
        sVar2 = *(short *)(iVar5 + 0xc + iVar6);
        *(int *)(in_ECX + 0x180) = *(int *)(in_ECX + 4) + iVar4;
        *(int *)(in_ECX + 0x184) = (int)sVar2;
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(int *)(in_ECX + 0x18c) = (int)sVar1 << 0x10;
        *(undefined4 *)(in_ECX + 400) = 0x10000;
        *(undefined4 *)(in_ECX + 0x194) = 0;
        *(undefined4 *)(in_ECX + 0x198) = 0;
        *(uint *)(in_ECX + 0x19c) = uVar3 & 4;
        *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x400000;
      }
    }
    else {
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x8400000;
    }
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0x10);
  if (iVar6 != 0) {
    iVar5 = *(int *)(in_ECX + 4);
    iVar4 = *(int *)(iVar5 + 8 + iVar6);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar5 + iVar6);
      sVar1 = *(short *)(iVar5 + 6 + iVar6);
      sVar2 = *(short *)(iVar5 + 4 + iVar6);
      *(int *)(in_ECX + 0x1a0) = iVar5 + iVar4;
      *(int *)(in_ECX + 0x1a4) = (int)sVar2;
      *(undefined4 *)(in_ECX + 0x1a8) = 0;
      *(int *)(in_ECX + 0x1ac) = (int)sVar1 << 0x10;
      *(undefined4 *)(in_ECX + 0x1b0) = 0x10000;
      *(undefined4 *)(in_ECX + 0x1b4) = 0;
      *(undefined4 *)(in_ECX + 0x1b8) = 0;
      *(uint *)(in_ECX + 0x1bc) = uVar3 & 1;
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x800000;
    }
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  if (iVar6 != 0) {
    iVar5 = *(int *)(in_ECX + 4);
    iVar4 = *(int *)(iVar5 + 8 + iVar6);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(iVar5 + iVar6);
      sVar1 = *(short *)(iVar5 + 6 + iVar6);
      sVar2 = *(short *)(iVar5 + 4 + iVar6);
      *(int *)(in_ECX + 0x1c0) = iVar5 + iVar4;
      *(int *)(in_ECX + 0x1c4) = (int)sVar2;
      *(undefined4 *)(in_ECX + 0x1c8) = 0;
      *(int *)(in_ECX + 0x1cc) = (int)sVar1 << 0x10;
      *(undefined4 *)(in_ECX + 0x1d0) = 0x10000;
      *(undefined4 *)(in_ECX + 0x1d4) = 0;
      *(undefined4 *)(in_ECX + 0x1d8) = 0;
      *(uint *)(in_ECX + 0x1dc) = uVar3 & 1;
      *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 0x1000000;
    }
  }
  iVar6 = *(int *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar6 + 0x24);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(iVar6 + 0x28);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar6 + 0x2c);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar6 + 0x30);
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined4 *)(in_ECX + 500) = 0;
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x204) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x208) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  FUN_00442ab0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  local_14 = (int *)(in_ECX + 0x2a0);
  iVar6 = 0;
  do {
    if (*local_14 < 0) {
      if ((_DAT_026b9e80 & 1) == 0) {
        _DAT_026b9e80 = _DAT_026b9e80 | 1;
        FUN_0045f1f0();
        _atexit((_func_4879 *)&LAB_01129db0);
      }
      iVar5 = (**(code **)(DAT_026b73c0 + 0x20))(iVar6);
      *local_14 = iVar5;
    }
    local_14 = local_14 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  *(undefined4 *)(in_ECX + 0x220) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x224) = 0;
  *(undefined4 *)(in_ECX + 0x228) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  *(undefined4 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 0;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  *(undefined4 *)(in_ECX + 0x244) = 0;
  *(undefined4 *)(in_ECX + 0x248) = 0;
  *(undefined4 *)(in_ECX + 0x24c) = 0;
  *(undefined4 *)(in_ECX + 0x254) = 0;
  *(undefined4 *)(in_ECX + 600) = 0;
  FUN_004134b0(0,0,0,0x3f800000);
  FUN_004134b0(0,0,0,0x3f800000);
  *(undefined4 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  *(undefined4 *)(in_ECX + 0x288) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x28c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x250) = 0xffff00ff;
  *(undefined4 *)(in_ECX + 0x290) = 0;
  FUN_00495880(in_ECX);
  if (((((*(uint *)(in_ECX + 0x2ac) & 0x1000) == 0) && (*(float *)(in_ECX + 0x10) == 0.0)) &&
      (*(float *)(in_ECX + 0x18) == 0.0)) &&
     ((*(float *)(in_ECX + 0x14) == 0.0 && (*(float *)(in_ECX + 0x1c) == 0.0)))) {
    *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) & 0xfffffffe;
    return;
  }
  return;
}

