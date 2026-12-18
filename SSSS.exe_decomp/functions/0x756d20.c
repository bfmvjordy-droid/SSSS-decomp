// rea decompile_all
// name: FUN_00756d20
// address: 0x756d20
// body: available
// range: 0x756d20-0x757529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00756d20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  
  iVar1 = param_1;
  iVar2 = FUN_006a9bf0();
  iVar3 = FUN_007a9ba0();
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(iVar3 + 0xd4);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(iVar3 + 0x98);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(iVar3 + 0x168);
  *(undefined2 *)(param_1 + 0x22a) = *(undefined2 *)(iVar3 + 0x174);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(iVar3 + 0x16c);
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(iVar3 + 0x164);
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(iVar3 + 0x118);
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(iVar3 + 0x11c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + 100);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x68);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x6c);
  iVar4 = FUN_007a2580();
  if (iVar4 != 0) {
    FUN_00570000(2);
    FUN_00570000(3);
    local_8 = (undefined4 *)(param_1 + 0x50);
    param_1 = 0;
    do {
      puVar5 = (undefined4 *)FUN_006a8480();
      local_8[-8] = *puVar5;
      local_8[-7] = puVar5[1];
      local_8[-6] = puVar5[2];
      local_8[-5] = puVar5[3];
      puVar5 = (undefined4 *)FUN_0071a8c0();
      *local_8 = *puVar5;
      local_8[1] = puVar5[1];
      local_8[2] = puVar5[2];
      local_8[3] = puVar5[3];
      puVar5 = (undefined4 *)FUN_0071a8d0();
      local_8[8] = *puVar5;
      local_8[9] = puVar5[1];
      local_8[10] = puVar5[2];
      local_8[0xb] = puVar5[3];
      param_1 = param_1 + 1;
      local_8 = local_8 + 4;
    } while (param_1 < 2);
    puVar5 = (undefined4 *)FUN_00755bf0();
    *(undefined4 *)(iVar1 + 0x90) = *puVar5;
    *(undefined4 *)(iVar1 + 0x94) = puVar5[1];
    *(undefined4 *)(iVar1 + 0x98) = puVar5[2];
    *(undefined4 *)(iVar1 + 0x9c) = puVar5[3];
    puVar5 = (undefined4 *)FUN_00755c00();
    *(undefined4 *)(iVar1 + 0xa0) = *puVar5;
    *(undefined4 *)(iVar1 + 0xa4) = puVar5[1];
    *(undefined4 *)(iVar1 + 0xa8) = puVar5[2];
    *(undefined4 *)(iVar1 + 0xac) = puVar5[3];
    puVar5 = (undefined4 *)FUN_00755c10();
    *(undefined4 *)(iVar1 + 0xb0) = *puVar5;
    *(undefined4 *)(iVar1 + 0xb4) = puVar5[1];
    *(undefined4 *)(iVar1 + 0xb8) = puVar5[2];
    *(undefined4 *)(iVar1 + 0xbc) = puVar5[3];
    puVar5 = (undefined4 *)FUN_0056ff90();
    *(undefined4 *)(iVar1 + 0xc0) = *puVar5;
    *(undefined4 *)(iVar1 + 0xc4) = puVar5[1];
    *(undefined4 *)(iVar1 + 200) = puVar5[2];
    *(undefined4 *)(iVar1 + 0xcc) = puVar5[3];
    puVar5 = (undefined4 *)FUN_0056ffc0();
    *(undefined4 *)(iVar1 + 0xe0) = *puVar5;
    puVar5 = (undefined4 *)FUN_0056fff0();
    *(undefined4 *)(iVar1 + 0xe4) = *puVar5;
    puVar5 = (undefined4 *)FUN_00755c20();
    *(undefined4 *)(iVar1 + 0xd0) = *puVar5;
    *(undefined4 *)(iVar1 + 0xd4) = puVar5[1];
    *(undefined4 *)(iVar1 + 0xd8) = puVar5[2];
    *(undefined4 *)(iVar1 + 0xdc) = puVar5[3];
    iVar4 = FUN_00570000(0);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)FUN_00755bf0();
      *(undefined4 *)(iVar1 + 0x230) = *puVar5;
      *(undefined4 *)(iVar1 + 0x234) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x238) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x23c) = puVar5[3];
      puVar5 = (undefined4 *)FUN_00755c00();
      *(undefined4 *)(iVar1 + 0x240) = *puVar5;
      *(undefined4 *)(iVar1 + 0x244) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x248) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x24c) = puVar5[3];
      puVar5 = (undefined4 *)FUN_00755c10();
      *(undefined4 *)(iVar1 + 0x250) = *puVar5;
      *(undefined4 *)(iVar1 + 0x254) = puVar5[1];
      *(undefined4 *)(iVar1 + 600) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x25c) = puVar5[3];
      puVar5 = (undefined4 *)FUN_006a8480();
      *(undefined4 *)(iVar1 + 0x260) = *puVar5;
      *(undefined4 *)(iVar1 + 0x264) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x268) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x26c) = puVar5[3];
      puVar5 = (undefined4 *)FUN_0071a8c0();
      *(undefined4 *)(iVar1 + 0x270) = *puVar5;
      *(undefined4 *)(iVar1 + 0x274) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x278) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x27c) = puVar5[3];
      puVar5 = (undefined4 *)FUN_0071a8d0();
      *(undefined4 *)(iVar1 + 0x280) = *puVar5;
      *(undefined4 *)(iVar1 + 0x284) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x288) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x28c) = puVar5[3];
    }
  }
  *(undefined4 *)(iVar1 + 0xf0) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(iVar1 + 0xf8) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(iVar1 + 0xfc) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(iVar1 + 0x100) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(iVar1 + 0x10c) = *(undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar2 + 0x40);
  *(undefined4 *)(iVar1 + 0x114) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)(iVar1 + 0x2c0) = *(undefined4 *)(iVar2 + 0x50);
  *(undefined4 *)(iVar1 + 0x2c4) = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)(iVar1 + 0x2c8) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)(iVar1 + 0x2cc) = *(undefined4 *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar1 + 0x170) = *(undefined4 *)(iVar2 + 0x344);
  *(undefined4 *)(iVar1 + 0x140) = *(undefined4 *)(iVar2 + 0x350);
  *(undefined4 *)(iVar1 + 0x144) = *(undefined4 *)(iVar2 + 0x354);
  *(undefined4 *)(iVar1 + 0x148) = *(undefined4 *)(iVar2 + 0x358);
  *(undefined4 *)(iVar1 + 0x14c) = *(undefined4 *)(iVar2 + 0x35c);
  *(undefined4 *)(iVar1 + 0x150) = *(undefined4 *)(iVar2 + 0x360);
  *(undefined4 *)(iVar1 + 0x154) = *(undefined4 *)(iVar2 + 0x364);
  *(undefined4 *)(iVar1 + 0x158) = *(undefined4 *)(iVar2 + 0x368);
  *(undefined4 *)(iVar1 + 0x15c) = *(undefined4 *)(iVar2 + 0x36c);
  *(undefined4 *)(iVar1 + 0x160) = *(undefined4 *)(iVar2 + 0x370);
  *(undefined4 *)(iVar1 + 0x164) = *(undefined4 *)(iVar2 + 0x374);
  *(undefined4 *)(iVar1 + 0x168) = *(undefined4 *)(iVar2 + 0x378);
  *(undefined4 *)(iVar1 + 0x16c) = *(undefined4 *)(iVar2 + 0x37c);
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar3 + 0x74);
  *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(iVar3 + 0x78);
  *(undefined4 *)(iVar1 + 0x120) = *(undefined4 *)(iVar3 + 0x7c);
  *(undefined4 *)(iVar1 + 0x124) = *(undefined4 *)(iVar3 + 0x80);
  *(undefined4 *)(iVar1 + 0x128) = *(undefined4 *)(iVar3 + 0x84);
  *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(iVar3 + 0x88);
  *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(iVar3 + 0x8c);
  *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(iVar3 + 0x90);
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(iVar3 + 0x94);
  *(undefined2 *)(iVar1 + 0x2f4) = *(undefined2 *)(iVar3 + 0xa4);
  *(undefined4 *)(iVar1 + 0x2f0) = *(undefined4 *)(iVar3 + 0x70);
  *(undefined4 *)(iVar1 + 0x2d0) = *(undefined4 *)(iVar3 + 0x50);
  *(undefined4 *)(iVar1 + 0x2d4) = *(undefined4 *)(iVar3 + 0x54);
  *(undefined4 *)(iVar1 + 0x2d8) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar1 + 0x2dc) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)(iVar1 + 0x2e0) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar1 + 0x2e4) = *(undefined4 *)(iVar3 + 100);
  *(undefined4 *)(iVar1 + 0x2e8) = *(undefined4 *)(iVar3 + 0x68);
  *(undefined4 *)(iVar1 + 0x2ec) = *(undefined4 *)(iVar3 + 0x6c);
  *(undefined4 *)(iVar1 + 0x174) = *(undefined4 *)(iVar3 + 0xb0);
  *(undefined4 *)(iVar1 + 0x178) = *(undefined4 *)(iVar3 + 0xb4);
  *(undefined4 *)(iVar1 + 0x2b0) = *(undefined4 *)(iVar3 + 0xb8);
  *(undefined4 *)(iVar1 + 0x2b4) = *(undefined4 *)(iVar3 + 0xbc);
  *(undefined4 *)(iVar1 + 0x2b8) = *(undefined4 *)(iVar3 + 0xc0);
  *(undefined4 *)(iVar1 + 700) = *(undefined4 *)(iVar3 + 0xc4);
  *(undefined4 *)(iVar1 + 0x17c) = *(undefined4 *)(iVar3 + 200);
  *(undefined4 *)(iVar1 + 0x180) = *(undefined4 *)(iVar3 + 0xcc);
  *(undefined4 *)(iVar1 + 0x184) = *(undefined4 *)(iVar3 + 0xd0);
  *(undefined4 *)(iVar1 + 0x188) = *(undefined4 *)(iVar3 + 0xd8);
  *(undefined4 *)(iVar1 + 0x18c) = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar1 + 400) = *(undefined4 *)(iVar3 + 0xe0);
  *(undefined4 *)(iVar1 + 0x194) = *(undefined4 *)(iVar3 + 0xe4);
  *(undefined4 *)(iVar1 + 0x198) = *(undefined4 *)(iVar3 + 0xe8);
  *(undefined4 *)(iVar1 + 0x19c) = *(undefined4 *)(iVar3 + 0xec);
  *(undefined4 *)(iVar1 + 0x1a0) = *(undefined4 *)(iVar3 + 0xf0);
  *(undefined4 *)(iVar1 + 0x1a4) = *(undefined4 *)(iVar3 + 0xf4);
  *(undefined4 *)(iVar1 + 0x1a8) = *(undefined4 *)(iVar3 + 0xf8);
  *(undefined4 *)(iVar1 + 0x1ac) = *(undefined4 *)(iVar3 + 0xfc);
  *(undefined4 *)(iVar1 + 0x1b0) = *(undefined4 *)(iVar3 + 0x100);
  *(undefined4 *)(iVar1 + 0x1b4) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(iVar1 + 0x1b8) = *(undefined4 *)(iVar3 + 0x108);
  *(undefined4 *)(iVar1 + 0x1bc) = *(undefined4 *)(iVar3 + 0x10c);
  *(undefined4 *)(iVar1 + 0x1c0) = *(undefined4 *)(iVar3 + 0x110);
  *(undefined4 *)(iVar1 + 0x1c4) = *(undefined4 *)(iVar3 + 0x114);
  *(undefined4 *)(iVar1 + 0x1c8) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar1 + 0x1cc) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar1 + 0x1d4) = *(undefined4 *)(iVar3 + 0x1c);
  *(undefined4 *)(iVar1 + 0x1d8) = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)(iVar1 + 0x1dc) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(iVar1 + 0x1e0) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(iVar1 + 0x1e4) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(iVar1 + 0x1e8) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(iVar1 + 0x1ec) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(iVar1 + 0x2f8) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar1 + 0x2fc) = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)(iVar1 + 0x300) = *(undefined4 *)(iVar3 + 0x40);
  *(undefined4 *)(iVar1 + 0x304) = *(undefined4 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar1 + 0x308) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(iVar1 + 0x1f0) = *(undefined4 *)(iVar3 + 0x120);
  *(undefined4 *)(iVar1 + 500) = *(undefined4 *)(iVar3 + 0x124);
  *(undefined4 *)(iVar1 + 0x1f8) = *(undefined4 *)(iVar3 + 0x128);
  *(undefined4 *)(iVar1 + 0x1fc) = *(undefined4 *)(iVar3 + 300);
  *(undefined4 *)(iVar1 + 0x200) = *(undefined4 *)(iVar3 + 0x140);
  *(undefined4 *)(iVar1 + 0x204) = *(undefined4 *)(iVar3 + 0x144);
  *(undefined4 *)(iVar1 + 0x208) = *(undefined4 *)(iVar3 + 0x148);
  *(undefined4 *)(iVar1 + 0x20c) = *(undefined4 *)(iVar3 + 0x14c);
  *(undefined4 *)(iVar1 + 0x210) = *(undefined4 *)(iVar3 + 0x154);
  *(undefined4 *)(iVar1 + 0x214) = *(undefined4 *)(iVar3 + 0x158);
  *(undefined4 *)(iVar1 + 0x218) = *(undefined4 *)(iVar3 + 0x15c);
  *(undefined4 *)(iVar1 + 0x21c) = *(undefined4 *)(iVar3 + 0x160);
  *(undefined4 *)(iVar1 + 0x220) = *(undefined4 *)(iVar3 + 0x150);
  *(undefined2 *)(iVar1 + 0x228) = *(undefined2 *)(iVar2 + 0x1c);
  *(undefined2 *)(iVar1 + 0x22c) = *(undefined2 *)(iVar2 + 0x48);
  *(undefined2 *)(iVar1 + 0x22e) = *(undefined2 *)(iVar2 + 0x4c);
  *(undefined4 *)(iVar1 + 0x290) = *(undefined4 *)(iVar2 + 0x80);
  *(undefined4 *)(iVar1 + 0x294) = *(undefined4 *)(iVar2 + 0x84);
  *(undefined4 *)(iVar1 + 0x298) = *(undefined4 *)(iVar2 + 0x88);
  *(undefined4 *)(iVar1 + 0x29c) = *(undefined4 *)(iVar2 + 0x8c);
  *(undefined4 *)(iVar1 + 0x2a0) = *(undefined4 *)(iVar2 + 0x90);
  *(undefined4 *)(iVar1 + 0x2a4) = *(undefined4 *)(iVar2 + 0x94);
  *(undefined4 *)(iVar1 + 0x2a8) = *(undefined4 *)(iVar2 + 0x98);
  *(undefined4 *)(iVar1 + 0x2ac) = *(undefined4 *)(iVar2 + 0x9c);
  return;
}

