// rea decompile_all
// name: FUN_00522c50
// address: 0x522c50
// body: available
// range: 0x522c50-0x522f15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00522c50(undefined4 param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  switch(param_1) {
  case 1:
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xd0);
    FUN_0041c120(*(float *)(in_ECX + 0x180) * param_2);
    *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0x184);
    fVar1 = *(float *)(in_ECX + 0x188);
    goto LAB_00522eed;
  case 2:
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xd0);
    FUN_0041c120(*(float *)(in_ECX + 0x180) * param_2);
    *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xf4);
    if (*(float *)(in_ECX + 0x134) < *(float *)(in_ECX + 0x188)) {
      fVar1 = *(float *)(in_ECX + 0x188);
      goto LAB_00522eed;
    }
    goto LAB_00522ef3;
  case 3:
    uVar5 = 0x196;
    uVar6 = 1;
    FUN_005065b0(1,0x196);
    pfVar3 = (float *)FUN_005068c0(uVar6,uVar5);
    fVar1 = *pfVar3;
    if (fVar1 <= *(float *)(in_ECX + 0x134)) goto LAB_00522ef3;
    goto LAB_00522eed;
  case 4:
    iVar2 = FUN_005065b0();
    if (iVar2 == 0) goto switchD_00522c65_default;
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
    pfVar3 = (float *)FUN_005068c0(1,0xba);
    FUN_0041c120(-*pfVar3);
    puVar4 = (undefined4 *)FUN_005068c0(1,0xbb);
    uVar6 = 0xbc;
    break;
  case 5:
    iVar2 = FUN_005065b0();
    if (iVar2 == 0) goto switchD_00522c65_default;
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
    pfVar3 = (float *)FUN_005068c0(1,0xba);
    FUN_0041c120(-*pfVar3);
    uVar5 = *(undefined4 *)(in_ECX + 0xf4);
    uVar6 = 0xbc;
    goto LAB_00522ede;
  case 6:
    iVar2 = FUN_005065b0();
    if (iVar2 == 0) goto switchD_00522c65_default;
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
    pfVar3 = (float *)FUN_005068c0(1,0xbe);
    FUN_0041c120(-*pfVar3);
    puVar4 = (undefined4 *)FUN_005068c0(1,0xbf);
    uVar6 = 0xc0;
    break;
  case 7:
    iVar2 = FUN_005065b0();
    if (iVar2 == 0) goto switchD_00522c65_default;
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
    pfVar3 = (float *)FUN_005068c0(1,0xbe);
    FUN_0041c120(-*pfVar3);
    uVar5 = *(undefined4 *)(in_ECX + 0xf4);
    uVar6 = 0xc0;
    goto LAB_00522ede;
  case 8:
    iVar2 = FUN_005065b0();
    if (iVar2 == 0) goto switchD_00522c65_default;
    FUN_00522990(in_ECX + 0x120,in_ECX + 0xa0);
    pfVar3 = (float *)FUN_005068c0(1,0xc2);
    FUN_0041c120(-*pfVar3);
    puVar4 = (undefined4 *)FUN_005068c0(1,0xc3);
    uVar6 = 0xc4;
    break;
  default:
    goto switchD_00522c65_default;
  }
  uVar5 = *puVar4;
LAB_00522ede:
  *(undefined4 *)(in_ECX + 0x124) = uVar5;
  pfVar3 = (float *)FUN_005068c0(1,uVar6);
  fVar1 = *pfVar3;
LAB_00522eed:
  *(float *)(in_ECX + 0x134) = fVar1;
LAB_00522ef3:
  *(undefined4 *)(in_ECX + 0x148) = 1;
switchD_00522c65_default:
  *(undefined4 *)(in_ECX + 0x14c) = 1;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  return;
}

