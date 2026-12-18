// rea decompile_all
// name: FUN_00527190
// address: 0x527190
// body: available
// range: 0x527190-0x5272dc inclusive
// range: 0x5272e0-0x527450 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00527190(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1d8);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  iVar5 = 5;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  do {
    puVar1[-5] = 0;
    iVar4 = 5;
    *puVar1 = 0;
    puVar1[5] = 0;
    puVar1[10] = 0;
    puVar1[0xf] = 0;
    puVar1[0x14] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x23] = 0;
    puVar1[0x28] = 0;
    puVar1[0x2d] = 0;
    puVar1[0x32] = 0;
    puVar1[0x37] = 0;
    puVar1[0x3c] = 0;
    puVar1[0x41] = 0;
    puVar1[0x46] = 0;
    puVar1[0x4b] = 0;
    puVar1[0x82] = 0;
    do {
      puVar3[-0x19] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar1 = puVar1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)(in_ECX + 0x250) = 0;
  *(undefined4 *)(in_ECX + 0x264) = 0;
  *(undefined4 *)(in_ECX + 0x254) = 0;
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 600) = 0;
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  *(undefined4 *)(in_ECX + 0x25c) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x260) = 0;
  *(undefined4 *)(in_ECX + 0x274) = 0;
  *(undefined4 *)(in_ECX + 0x290) = 0;
  *(undefined4 *)(in_ECX + 0x294) = 0;
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  *(undefined4 *)(in_ECX + 0x2a0) = 0;
  *(undefined4 *)(in_ECX + 0x2a4) = 0;
  *(undefined4 *)(in_ECX + 0x2a8) = 0;
  *(undefined4 *)(in_ECX + 0x278) = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *(undefined4 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  *(undefined4 *)(in_ECX + 0x288) = 0;
  *(undefined4 *)(in_ECX + 0x28c) = 0;
  FUN_00722630();
  if ((-1 < param_1) && (iVar5 = FUN_00607c90(), iVar5 != 0)) {
    iVar5 = 0;
    do {
      if (param_1 == 0) {
        uVar2 = FUN_00526f00();
      }
      else {
        uVar2 = FUN_00526f10(iVar5);
      }
      FUN_00525190(uVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    iVar5 = 0;
    do {
      if (param_1 == 0) {
        uVar2 = FUN_00526f20();
      }
      else {
        uVar2 = FUN_00526f30(iVar5);
      }
      FUN_00525190(uVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    fVar6 = (float10)FUN_00429070(0,*(float *)(in_ECX + 4) + 1.0);
    *(float *)(in_ECX + 4) = (float)fVar6;
    fVar6 = (float10)FUN_00429070(0,*(float *)(in_ECX + 0x18) + 1.0);
    *(float *)(in_ECX + 0x18) = (float)fVar6;
    fVar6 = (float10)FUN_00429070(0,*(float *)(in_ECX + 0xc) + 1.0);
    *(float *)(in_ECX + 0xc) = (float)fVar6;
    fVar6 = (float10)FUN_00429070(0,*(float *)(in_ECX + 0xd4) + 1.0);
    *(float *)(in_ECX + 0xd4) = (float)fVar6;
    *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.0;
    iVar5 = FUN_00601ad0();
    if (iVar5 == 4) {
      FUN_00526c60(1);
    }
    iVar5 = FUN_00526ec0();
    if (iVar5 == 2) {
      FUN_00526c00(1);
    }
    else if (iVar5 == 3) {
      FUN_00526be0(1);
      FUN_00526c20(1);
    }
    else if (iVar5 == 4) {
      FUN_00526c40(1);
    }
    iVar5 = FUN_005141c0();
    iVar4 = FUN_00518cc0(param_1 == 0);
    if (((iVar5 != 0) && (iVar4 != 0)) &&
       (iVar4 = FUN_00526eb0(), *(int *)(iVar5 + 0x40) <= iVar4 + 1)) {
      if (param_1 == 0) {
        uVar2 = 0x1a;
      }
      else {
        uVar2 = 0x1b;
      }
      iVar5 = FUN_0051d650(uVar2);
      if (iVar5 == 0) {
        FUN_007225d0(9,1);
      }
    }
  }
  return;
}

