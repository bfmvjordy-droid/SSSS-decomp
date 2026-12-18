// rea decompile_all
// name: FUN_006dedf0
// address: 0x6dedf0
// body: available
// range: 0x6dedf0-0x6df1e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dedf0(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *in_ECX;
  undefined4 *puVar7;
  float10 fVar8;
  
  iVar2 = FUN_007a9ba0();
  if ((iVar2 != 0) && (iVar3 = FUN_005bc7f0(), iVar3 != 0)) {
    uVar1 = FUN_006ded20();
    in_ECX[1] = uVar1;
    uVar4 = FUN_006ded80();
    *(undefined4 *)(in_ECX + 4) = uVar4;
    fVar8 = (float10)FUN_006ded40();
    *(float *)(in_ECX + 8) = (float)fVar8;
    fVar8 = (float10)FUN_006ded60();
    *(float *)(in_ECX + 0xc) = (float)fVar8;
    FUN_00698af0(0,7,0x40000000,0x3f4ccccd,0);
    uVar1 = FUN_006db7f0();
    in_ECX[0x10] = uVar1;
    fVar8 = (float10)FUN_006db800();
    *(float *)(in_ECX + 0x14) = (float)fVar8;
    fVar8 = (float10)FUN_006db810();
    *(float *)(in_ECX + 0x18) = (float)fVar8;
    uVar1 = FUN_006db910();
    in_ECX[0x1c] = uVar1;
    fVar8 = (float10)FUN_006db920();
    *(float *)(in_ECX + 0x20) = (float)fVar8;
    FUN_00698c00(0,0x3a83126f,0x3f800000,0);
    uVar4 = FUN_00690310();
    *(undefined4 *)(in_ECX + 0x2c) = uVar4;
    uVar5 = FUN_006902e0();
    *(uint *)(in_ECX + 0x24) = uVar5 & 0xff;
    uVar5 = FUN_006db830();
    *(uint *)(in_ECX + 0x28) = uVar5 & 0xff;
    fVar8 = (float10)FUN_006db840();
    *(float *)(in_ECX + 0x30) = (float)fVar8;
    fVar8 = (float10)FUN_006db840();
    *(float *)(in_ECX + 0x34) = (float)fVar8;
    fVar8 = (float10)FUN_006db850();
    *(float *)(in_ECX + 0x38) = (float)fVar8;
    fVar8 = (float10)FUN_006db860();
    *(float *)(in_ECX + 0x3c) = (float)fVar8;
    uVar4 = FUN_006db870();
    *(undefined4 *)(in_ECX + 0x40) = uVar4;
    uVar4 = FUN_006db880();
    *(undefined4 *)(in_ECX + 0x44) = uVar4;
    fVar8 = (float10)FUN_006db890();
    *(float *)(in_ECX + 0x48) = (float)fVar8;
    fVar8 = (float10)FUN_006db8a0();
    *(float *)(in_ECX + 0x4c) = (float)fVar8;
    fVar8 = (float10)FUN_006db8b0();
    *(float *)(in_ECX + 0x50) = (float)fVar8;
    uVar5 = FUN_006db8c0();
    *(uint *)(in_ECX + 0x54) = uVar5 & 0xff;
    fVar8 = (float10)FUN_006db8d0();
    *(float *)(in_ECX + 0x58) = (float)fVar8;
    fVar8 = (float10)FUN_006db8e0();
    *(float *)(in_ECX + 0x5c) = (float)fVar8;
    fVar8 = (float10)FUN_006db8f0();
    *(float *)(in_ECX + 0x60) = (float)fVar8;
    FUN_00698c90(0,0);
    *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(iVar2 + 0xd4);
    puVar6 = (undefined4 *)(iVar2 + 0xd8);
    puVar7 = (undefined4 *)(in_ECX + 0x98);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = (undefined4 *)(iVar2 + 0xf8);
    puVar7 = (undefined4 *)(in_ECX + 0xb8);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(iVar2 + 200);
    *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(iVar2 + 0xcc);
    *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(iVar2 + 0xd0);
    iVar2 = FUN_007a2580();
    if (iVar2 != 0) {
      iVar2 = FUN_00570000(2);
      if (iVar2 != 0) {
        puVar6 = (undefined4 *)FUN_006a8480();
        *(undefined4 *)(in_ECX + 0xf0) = *puVar6;
        *(undefined4 *)(in_ECX + 0xf4) = puVar6[1];
        *(undefined4 *)(in_ECX + 0xf8) = puVar6[2];
        *(undefined4 *)(in_ECX + 0xfc) = puVar6[3];
        puVar6 = (undefined4 *)FUN_006db790();
        *(undefined4 *)(in_ECX + 0x100) = *puVar6;
        *(undefined4 *)(in_ECX + 0x104) = puVar6[1];
        *(undefined4 *)(in_ECX + 0x108) = puVar6[2];
        *(undefined4 *)(in_ECX + 0x10c) = puVar6[3];
      }
      iVar2 = FUN_00570000(4);
      if (iVar2 != 0) {
        puVar6 = (undefined4 *)FUN_006a8480();
        *(undefined4 *)(in_ECX + 0x110) = *puVar6;
        *(undefined4 *)(in_ECX + 0x114) = puVar6[1];
        *(undefined4 *)(in_ECX + 0x118) = puVar6[2];
        *(undefined4 *)(in_ECX + 0x11c) = puVar6[3];
        puVar6 = (undefined4 *)FUN_006db790();
        *(undefined4 *)(in_ECX + 0x120) = *puVar6;
        *(undefined4 *)(in_ECX + 0x124) = puVar6[1];
        *(undefined4 *)(in_ECX + 0x128) = puVar6[2];
        *(undefined4 *)(in_ECX + 300) = puVar6[3];
      }
    }
    uVar1 = FUN_006db940();
    in_ECX[0x150] = uVar1;
    FUN_0069a400(0,0);
    uVar1 = FUN_006db950();
    in_ECX[0x6c] = uVar1;
    puVar6 = (undefined4 *)FUN_006db960();
    *(undefined4 *)(in_ECX + 0x70) = *puVar6;
    *(undefined4 *)(in_ECX + 0x74) = puVar6[1];
    *(undefined4 *)(in_ECX + 0x78) = puVar6[2];
    *(undefined4 *)(in_ECX + 0x7c) = puVar6[3];
    puVar6 = (undefined4 *)FUN_006db970();
    *(undefined4 *)(in_ECX + 0x80) = *puVar6;
    puVar6 = (undefined4 *)FUN_006db980();
    *(undefined4 *)(in_ECX + 0x84) = *puVar6;
    puVar6 = (undefined4 *)FUN_006db990();
    *(undefined4 *)(in_ECX + 0x88) = *puVar6;
    puVar6 = (undefined4 *)FUN_006db9a0();
    *(undefined4 *)(in_ECX + 0x8c) = *puVar6;
    puVar6 = (undefined4 *)FUN_006db9b0();
    *(undefined4 *)(in_ECX + 0x90) = *puVar6;
    puVar6 = (undefined4 *)FUN_006db9c0();
    *(undefined4 *)(in_ECX + 0x94) = *puVar6;
    FUN_0069a600(0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3f7fbe77,
                 0x3f800000,0x3f800000,0x3f800000,0);
    uVar1 = FUN_006db9d0();
    in_ECX[0x130] = uVar1;
    uVar4 = FUN_006db9f0();
    *(undefined4 *)(in_ECX + 0x134) = uVar4;
    uVar4 = FUN_006dba00();
    *(undefined4 *)(in_ECX + 0x138) = uVar4;
    puVar6 = (undefined4 *)FUN_006db9e0();
    *(undefined4 *)(in_ECX + 0x140) = *puVar6;
    *(undefined4 *)(in_ECX + 0x144) = puVar6[1];
    *(undefined4 *)(in_ECX + 0x148) = puVar6[2];
    *(undefined4 *)(in_ECX + 0x14c) = puVar6[3];
    *in_ECX = 1;
  }
  return;
}

