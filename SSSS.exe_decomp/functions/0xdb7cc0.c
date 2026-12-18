// rea decompile_all
// name: FUN_00db7cc0
// address: 0xdb7cc0
// body: available
// range: 0xdb7cc0-0xdb8041 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db7cc0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_ECX;
  float *pfVar6;
  int unaff_EBX;
  int iVar7;
  undefined4 unaff_retaddr;
  float local_8 [2];
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpMoppDefaultAssembler::vftable;
  iVar7 = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  local_8[0] = 5.8294e-43;
  uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(local_8);
  iVar5 = (int)(unaff_EBX + (unaff_EBX >> 0x1f & 0x1fU)) >> 5;
  if (iVar5 == 0) {
    iVar5 = -0x80000000;
  }
  in_ECX[0x10] = uVar4;
  in_ECX[0x11] = 0xd;
  in_ECX[0x12] = iVar5;
  in_ECX[0x14] = 0x3f000000;
  in_ECX[0x1c] = 5;
  in_ECX[0x15] = 0x3e4ccccd;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x18] = 0x3e4ccccd;
  in_ECX[0x19] = 0x3e4ccccd;
  in_ECX[0x1a] = 0x3d4ccccd;
  in_ECX[0x1b] = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 1;
  puVar2 = (undefined4 *)in_ECX[0x10];
  *puVar2 = 0x3f800000;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x20) = 0;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0x3f800000;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x4c) = 0;
  *(undefined4 *)(iVar5 + 0x48) = 0x3f800000;
  *(undefined4 *)(in_ECX[0x10] + 0x10) = 0;
  *(undefined4 *)(in_ECX[0x10] + 0x30) = 0;
  *(undefined4 *)(in_ECX[0x10] + 0x50) = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x60) = 0;
  *(undefined4 *)(iVar5 + 0x6c) = 0;
  *(undefined4 *)(iVar5 + 100) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x68) = 0x3f800000;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x80) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x88) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x84) = 0;
  *(undefined4 *)(iVar5 + 0x8c) = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0xa0) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0xa4) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0xa8) = 0;
  *(undefined4 *)(iVar5 + 0xac) = 0;
  *(undefined4 *)(in_ECX[0x10] + 0x70) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX[0x10] + 0x90) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX[0x10] + 0xb0) = 0x3e4ccccd;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0xc0) = 0;
  *(undefined4 *)(iVar5 + 0xc4) = 0x3f800000;
  *(undefined4 *)(iVar5 + 200) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0xcc) = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0xe0) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0xe4) = 0;
  *(undefined4 *)(iVar5 + 0xec) = 0;
  *(undefined4 *)(iVar5 + 0xe8) = 0xbf800000;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x100) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x104) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0x108) = 0;
  *(undefined4 *)(iVar5 + 0x10c) = 0;
  *(undefined4 *)(in_ECX[0x10] + 0xd0) = 0x3e800000;
  *(undefined4 *)(in_ECX[0x10] + 0xf0) = 0x3e800000;
  *(undefined4 *)(in_ECX[0x10] + 0x110) = 0x3e800000;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x120) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x124) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x128) = 0x3f800000;
  *(undefined4 *)(iVar5 + 300) = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x140) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x144) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x148) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0x14c) = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x160) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x168) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x164) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0x16c) = 0;
  iVar5 = in_ECX[0x10];
  *(undefined4 *)(iVar5 + 0x180) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x184) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0x188) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0x18c) = 0;
  *(undefined4 *)(in_ECX[0x10] + 0x130) = 0x3e99999a;
  *(undefined4 *)(in_ECX[0x10] + 0x150) = 0x3ea3d70a;
  *(undefined4 *)(in_ECX[0x10] + 0x170) = 0x3ea3d70a;
  iVar5 = 0;
  *(undefined4 *)(in_ECX[0x10] + 400) = 0x3eae147b;
  do {
    fVar1 = *(float *)(in_ECX[0x10] + 4 + iVar5);
    pfVar6 = (float *)(in_ECX[0x10] + iVar5);
    fVar1 = pfVar6[2] * pfVar6[2] + *pfVar6 * *pfVar6 + fVar1 * fVar1;
    if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
      fVar3 = fVar1 * 0.5;
      local_8[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar1 = local_8[0] * 1.5 - local_8[0] * fVar3 * local_8[0] * local_8[0];
      fVar1 = fVar1 * 1.5 - fVar1 * fVar3 * fVar1 * fVar1;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar3;
    }
    else {
      fVar1 = 0.0;
    }
    iVar5 = iVar5 + 0x20;
    *pfVar6 = *pfVar6 * fVar1;
    pfVar6[1] = fVar1 * pfVar6[1];
    pfVar6[2] = pfVar6[2] * fVar1;
    pfVar6[3] = fVar1 * pfVar6[3];
    *(int *)(in_ECX[0x10] + -0xc + iVar5) = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar5 < 0x1a0);
  FUN_00db64b0(unaff_retaddr);
  in_ECX[2] = param_2;
  in_ECX[4] = param_1;
  in_ECX[3] = 0;
  return;
}

