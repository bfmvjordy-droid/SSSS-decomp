// rea decompile_all
// name: FUN_0078f8b0
// address: 0x78f8b0
// body: available
// range: 0x78f8b0-0x78fb40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078f8b0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  iVar2 = FUN_00607c90();
  if (*(int *)(in_ECX + 0x8b4) == 0) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_0077cec0();
  if ((iVar2 != 0) && (iVar2 = FUN_00518730(0), iVar2 != 0)) {
    FUN_0077cef0();
    FUN_0077ced0(0);
    FUN_0077ceb0();
  }
  FUN_00789540();
  FUN_0077bc60();
  FUN_0077f910();
  FUN_0078f320();
  bVar1 = true;
  iVar2 = FUN_0077e170();
  if (iVar2 != 0) {
    pfVar4 = &local_18;
    puVar7 = local_40;
    puVar6 = local_70;
    FUN_0077e170(puVar6,puVar7,pfVar4);
    iVar2 = FUN_00779ed0(puVar6,puVar7,pfVar4);
    if (iVar2 != 0) goto LAB_0078f972;
  }
  bVar1 = false;
LAB_0078f972:
  if (*(int *)(in_ECX + 0xf0) != 0) {
    pfVar4 = &local_14;
    puVar7 = local_60;
    puVar6 = local_50;
    FUN_0077e170(puVar6,puVar7,pfVar4);
    iVar2 = FUN_00779ed0(puVar6,puVar7,pfVar4);
    if ((iVar2 != 0) && (bVar1)) {
      FUN_00413370(&local_30,local_50);
      fVar5 = (float10)FUN_00413450();
      if (fVar5 < (float10)local_14 + (float10)local_18) {
        FUN_00413370(&local_30,local_60);
        local_2c = 0.0;
        if ((local_30 == 0.0) && (local_28 == 0.0)) {
          FUN_004134e0(0x3f800000,0,0,0x3f800000);
        }
        FUN_0041c0c0();
        FUN_0041c120(0x3f800000);
        FUN_0077cf10(&local_30);
      }
    }
  }
  iVar2 = FUN_007831c0();
  if ((iVar2 == 0) || (iVar2 = FUN_0051bce0(), iVar2 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  fVar5 = (float10)FUN_0077dc80(uVar3);
  FUN_00523770((float)fVar5,uVar3);
  uVar3 = FUN_00784300(local_70);
  FUN_00785900(uVar3);
  uVar3 = FUN_0052a000();
  FUN_0078da00(uVar3);
  iVar2 = FUN_005163d0(2);
  if (iVar2 != 0) {
    pfVar4 = (float *)FUN_006dbae0();
    local_30 = *pfVar4;
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    local_24 = pfVar4[3];
    fVar5 = (float10)FUN_00413400();
    FUN_007832c0(0x15,(float)fVar5);
  }
  iVar2 = FUN_0077db70();
  if (iVar2 != 0) {
    fVar5 = (float10)FUN_0077db80();
    local_28 = (float)fVar5;
    local_2c = (float)fVar5;
    local_30 = (float)fVar5;
    local_24 = 0.0;
    iVar2 = FUN_00519bc0();
    if (iVar2 != 0) {
      pfVar4 = &local_30;
      FUN_00519bc0(pfVar4);
      FUN_0076fd00(pfVar4);
    }
  }
  return;
}

