// rea decompile_all
// name: FUN_006c1b20
// address: 0x6c1b20
// body: available
// range: 0x6c1b20-0x6c1dae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c1b20(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar1 = FUN_00607c90();
  if (iVar1 == 0) {
    return;
  }
  uVar10 = 0x19;
  FUN_00506da0(0x19);
  iVar1 = FUN_00506c10(uVar10);
  if (iVar1 == 0) {
    return;
  }
  fVar7 = (float10)FUN_00503fa0();
  *(float *)(in_ECX + 0x298) = (float)(fVar7 + (float10)*(float *)(in_ECX + 0x298));
  fVar7 = (float10)FUN_00504050();
  fVar8 = (float10)FUN_00503ff0();
  if ((float10)*(float *)(in_ECX + 0x298) <= fVar8 * (float10)(float)(fVar7 * (float10)30.0)) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x298) = 0;
  if (*(int *)(in_ECX + 0x2c0) == 0) {
    uVar4 = (*(int *)(in_ECX + 0x1e0) + 1U) % 0xc;
    uVar2 = FUN_006bf250();
    if (uVar2 != uVar4) {
      *(uint *)(in_ECX + 0x1e0) = uVar4;
      iVar6 = uVar4 * 3 + *(int *)(in_ECX + 0x1e4);
      iVar1 = FUN_006bf2f0(iVar6);
      if (iVar1 == 2) {
        FUN_006bf2d0(iVar6,3);
        FUN_00562850(iVar6,2,1);
        FUN_00562850(iVar6,4,1);
      }
      else {
        uVar2 = FUN_006bf250();
        if (uVar2 != uVar4) {
          FUN_00562850(iVar6,2,1);
          FUN_006bf2d0(iVar6,0);
        }
      }
      goto LAB_006c1cce;
    }
  }
  if (*(uint *)(in_ECX + 0x1e4) < 2) {
    iVar1 = *(uint *)(in_ECX + 0x1e4) + 1;
    *(int *)(in_ECX + 0x1e4) = iVar1;
    iVar1 = iVar1 + *(int *)(in_ECX + 0x1e0) * 3;
    FUN_00562850(iVar1,2,1);
    iVar6 = FUN_006bf2f0(iVar1);
    if (iVar6 == 2) {
      uVar10 = 3;
    }
    else {
      uVar10 = 0;
    }
    FUN_006bf2d0(iVar1,uVar10);
  }
  if (*(int *)(in_ECX + 0x1e4) != 2) {
    uVar10 = 0x17;
    FUN_00506da0(0x17);
    iVar1 = FUN_00506c10(uVar10);
    if (iVar1 != 0) {
      uVar10 = FUN_0053bf70(iVar1,*(int *)(in_ECX + 0x1e4) == 1);
      uVar9 = 0;
      uVar3 = FUN_006bf320(uVar10,0);
      FUN_00563550(uVar3,uVar10,uVar9);
    }
  }
  *(undefined4 *)(in_ECX + 0x2c0) = 0;
LAB_006c1cce:
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0x294) = 0;
  FUN_00562810(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4));
  FUN_006c16c0();
  FUN_006b9d40(0);
  iVar1 = FUN_006bf3b0(*(undefined4 *)(in_ECX + 0x1e4));
  if (iVar1 != 0) {
    FUN_00504870(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
    uVar10 = FUN_006bf1a0();
    FUN_00562870(uVar10);
    FUN_005637c0(*(undefined4 *)(iVar1 + 0x40));
    FUN_00563be0(*(undefined4 *)(in_ECX + 0x1e4),*(undefined4 *)(in_ECX + 0x2f0));
    FUN_005639f0(*(undefined4 *)(in_ECX + 0x1e4),*(undefined4 *)(in_ECX + 0x1e0));
    puVar5 = (undefined4 *)(iVar1 + 0x1c);
    do {
      FUN_00563860(uVar2,*puVar5);
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 8);
    FUN_006beaf0(2);
    FUN_005ed1c0(2);
  }
  return;
}

