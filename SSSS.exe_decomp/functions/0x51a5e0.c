// rea decompile_all
// name: FUN_0051a5e0
// address: 0x51a5e0
// body: available
// range: 0x51a5e0-0x51a945 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051a5e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  puVar4 = (undefined4 *)(in_ECX + 0x100);
  for (iVar6 = 0x1c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(in_ECX + 0x170) = param_2;
  local_14 = in_ECX;
  FUN_00413a50();
  puVar4 = (undefined4 *)FUN_00519bb0();
  local_50 = *puVar4;
  local_4c = puVar4[1];
  local_48 = puVar4[2];
  local_44 = puVar4[3];
  iVar6 = FUN_00519bc0();
  if (iVar6 != 0) {
    local_34 = FUN_00519b60();
    if (local_34 != 0) {
      *(undefined4 *)(local_14 + 0x1b8) = *(undefined4 *)(local_14 + 0x118);
      uVar5 = FUN_00519b70(*(undefined4 *)(local_14 + 0x118));
      FUN_00429db0(local_a0,uVar5);
      iVar6 = local_14;
      goto LAB_0051a68c;
    }
  }
  iVar6 = local_14;
LAB_0051a68c:
  puVar4 = (undefined4 *)FUN_00721620(&local_30,local_a0);
  uVar5 = puVar4[1];
  uVar1 = puVar4[2];
  uVar2 = puVar4[3];
  *(undefined4 *)(iVar6 + 0xc0) = *puVar4;
  *(undefined4 *)(iVar6 + 0xc4) = uVar5;
  *(undefined4 *)(iVar6 + 200) = uVar1;
  *(undefined4 *)(iVar6 + 0xcc) = uVar2;
  fVar7 = (float10)FUN_00463880(local_50);
  fVar8 = (float10)0.0;
  if ((!NAN(fVar7) && !NAN(fVar8)) && fVar7 < fVar8 != (fVar7 == fVar8)) {
    local_50 = 0x3727c5ac;
  }
  puVar4 = (undefined4 *)FUN_00721920(local_60,PTR_DAT_01ed8ea4,&local_50);
  local_30 = *puVar4;
  local_2c = puVar4[1];
  local_28 = puVar4[2];
  local_24 = puVar4[3];
  FUN_004298a0(&local_30);
  FUN_004134e0(*(undefined4 *)(iVar6 + 0x120),*(undefined4 *)(iVar6 + 0x124),
               *(undefined4 *)(iVar6 + 0x128),0x3f800000);
  local_30 = *(undefined4 *)(iVar6 + 0xd0);
  local_2c = *(undefined4 *)(iVar6 + 0xd4);
  local_28 = *(undefined4 *)(iVar6 + 0xd8);
  local_24 = *(undefined4 *)(iVar6 + 0xdc);
  fVar8 = (float10)FUN_00413450();
  *(float *)(iVar6 + 0x174) = (float)fVar8;
  FUN_0041c0c0();
  puVar4 = (undefined4 *)FUN_0041c1a0(local_60,&local_30);
  *(undefined4 *)(iVar6 + 0xb0) = *puVar4;
  *(undefined4 *)(iVar6 + 0xb4) = puVar4[1];
  *(undefined4 *)(iVar6 + 0xb8) = puVar4[2];
  *(undefined4 *)(iVar6 + 0xbc) = puVar4[3];
  FUN_004134e0(*(undefined4 *)(iVar6 + 0x158),*(undefined4 *)(iVar6 + 0x15c),
               *(undefined4 *)(iVar6 + 0x160),0);
  FUN_00413510(local_e0);
  puVar3 = PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 400) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x194) = *(undefined4 *)(puVar3 + 4);
  *(undefined4 *)(iVar6 + 0x198) = *(undefined4 *)(puVar3 + 8);
  uVar5 = *(undefined4 *)(puVar3 + 0xc);
  *(undefined4 *)(iVar6 + 0x1b0) = 0;
  *(undefined4 *)(iVar6 + 0x19c) = uVar5;
  *(undefined4 *)(iVar6 + 0x1b4) = 0;
  puVar3 = PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x1c0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x1c4) = *(undefined4 *)(puVar3 + 4);
  *(undefined4 *)(iVar6 + 0x1c8) = *(undefined4 *)(puVar3 + 8);
  *(undefined4 *)(iVar6 + 0x1cc) = *(undefined4 *)(puVar3 + 0xc);
  puVar3 = PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x1d0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x1d4) = *(undefined4 *)(puVar3 + 4);
  *(undefined4 *)(iVar6 + 0x1d8) = *(undefined4 *)(puVar3 + 8);
  *(undefined4 *)(iVar6 + 0x1dc) = *(undefined4 *)(puVar3 + 0xc);
  puVar3 = PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x1e0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(iVar6 + 0x1e4) = *(undefined4 *)(puVar3 + 4);
  *(undefined4 *)(iVar6 + 0x1e8) = *(undefined4 *)(puVar3 + 8);
  *(undefined4 *)(iVar6 + 0x1ec) = *(undefined4 *)(puVar3 + 0xc);
  FUN_0041c0c0();
  FUN_004134e0(*(undefined4 *)(iVar6 + 0x140),*(undefined4 *)(iVar6 + 0x144),
               *(undefined4 *)(iVar6 + 0x148),0x3f800000);
  fVar8 = (float10)FUN_00413450();
  *(float *)(iVar6 + 0x178) = (float)fVar8;
  FUN_0041c0c0();
  *(undefined4 *)(iVar6 + 0x17c) = 0;
  *(undefined4 *)(iVar6 + 0x180) = 0x3f000000;
  FUN_00795860(0,0);
  return;
}

