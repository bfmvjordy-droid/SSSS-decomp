// rea decompile_all
// name: FUN_006c00c0
// address: 0x6c00c0
// body: available
// range: 0x6c00c0-0x6c02f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c00c0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 *local_8;
  
  iVar2 = FUN_00607c90();
  fVar6 = (float10)FUN_00503fa0();
  *(float *)(in_ECX + 0x298) = (float)(fVar6 + (float10)*(float *)(in_ECX + 0x298));
  fVar6 = (float10)FUN_00504050();
  fVar7 = (float10)FUN_00503ff0();
  uVar1 = *(uint *)(in_ECX + 0x290);
  fVar7 = fVar7 * (float10)(float)(fVar6 * (float10)2.1);
  uVar5 = 0;
  if ((int)uVar1 < 1) {
    fVar7 = fVar7 * (float10)10.0;
  }
  else if (uVar1 < 2) {
    fVar7 = fVar7 * (float10)7.0;
  }
  else if (uVar1 < 6) {
    fVar7 = fVar7 * (float10)5.0;
  }
  if ((fVar7 < (float10)*(float *)(in_ECX + 0x298)) &&
     (*(undefined4 *)(in_ECX + 0x298) = 0, iVar2 != 0)) {
    FUN_006bf2d0(*(int *)(in_ECX + 0x1e0) * 3,0xffffffff);
    FUN_00562850(*(int *)(in_ECX + 0x1e0) * 3,2,0);
    FUN_00562810(*(int *)(in_ECX + 0x200 + *(int *)(in_ECX + 0x290) * 4) * 3);
    iVar2 = *(int *)(in_ECX + 0x200 + *(int *)(in_ECX + 0x290) * 4);
    *(int *)(in_ECX + 0x1e0) = iVar2;
    FUN_006bf2d0(iVar2 * 3,0);
    FUN_00562850(*(int *)(in_ECX + 0x1e0) * 3,2,1);
    *(int *)(in_ECX + 0x290) = *(int *)(in_ECX + 0x290) + -1;
    FUN_006b9d40(6);
    if (*(int *)(in_ECX + 0x290) < 0) {
      *(undefined4 *)(in_ECX + 500) = 0;
      iVar2 = FUN_006bf3b0(*(undefined4 *)(in_ECX + 0x1e4));
      FUN_00504870(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
      uVar3 = FUN_006bf1a0();
      FUN_00562870(uVar3);
      FUN_00563be0(*(undefined4 *)(in_ECX + 0x1e4),*(undefined4 *)(in_ECX + 0x2f0));
      FUN_005639f0(*(undefined4 *)(in_ECX + 0x1e4),*(undefined4 *)(in_ECX + 0x1e0));
      FUN_00563090(1);
      FUN_00562950(*(undefined4 *)(in_ECX + 0x1e0));
      local_8 = (undefined4 *)(iVar2 + 0x1c);
      do {
        FUN_00563860(uVar5,*local_8);
        local_8 = local_8 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 8);
      FUN_006bf240(*(undefined4 *)(in_ECX + 0x1e0));
      uVar3 = 0x17;
      FUN_00506da0(0x17);
      iVar2 = FUN_00506c10(uVar3);
      if (iVar2 != 0) {
        uVar3 = FUN_0053bf70(iVar2,0);
        uVar8 = 0;
        uVar4 = FUN_006bf320(uVar3,0);
        FUN_00563550(uVar4,uVar3,uVar8);
      }
      uVar3 = FUN_007dedb0(0x9d,0xffffffff);
      FUN_00595190(uVar3);
    }
  }
  return;
}

