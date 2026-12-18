// rea decompile_all
// name: FUN_00748340
// address: 0x748340
// body: available
// range: 0x748340-0x748649 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00748340(short param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  FUN_00745290();
  iVar3 = FUN_007481a0();
  if ((*(byte *)(iVar3 + 0x1e8) & 8) != 0) {
    FUN_00744a90(iVar3 + 0x1f0);
    FUN_00748280();
    return;
  }
  local_24 = param_2 + *(float *)(iVar3 + 0x1e0);
  *(float *)(iVar3 + 0x1e0) = local_24;
  local_24 = local_24 / *(float *)(iVar3 + 0x1e4);
  if (1.0 < local_24) {
    local_24 = 1.0;
  }
  if (param_1 == 0) {
    fVar2 = 1.0 - local_24;
    *(float *)(iVar3 + 0x240) =
         *(float *)(iVar3 + 0x1ac) * local_24 + *(float *)(iVar3 + 0x1a4) * fVar2;
    *(float *)(iVar3 + 0x244) = *(float *)(iVar3 + 0x1cc) * fVar2;
    *(float *)(iVar3 + 0x248) = fVar2 * *(float *)(iVar3 + 0x1d0);
  }
  else if (param_1 == 1) {
    *(float *)(iVar3 + 0x24c) = *(float *)(iVar3 + 0x1a8) * param_2 + *(float *)(iVar3 + 0x24c);
    *(float *)(iVar3 + 0x254) = *(float *)(iVar3 + 0x1a8) * param_2 + *(float *)(iVar3 + 0x254);
    *(float *)(iVar3 + 0x244) = *(float *)(iVar3 + 0x1cc) * (1.0 - local_24);
    *(float *)(iVar3 + 0x248) = (1.0 - local_24) * *(float *)(iVar3 + 0x1d0);
    if (*(float *)(iVar3 + 0x24c) < 0.0) {
      *(undefined4 *)(iVar3 + 0x24c) = 0;
    }
    if (*(float *)(iVar3 + 0x254) < 0.0) {
      *(undefined4 *)(iVar3 + 0x254) = 0;
    }
  }
  else if (param_1 == 3) {
    *(float *)(iVar3 + 600) = (1.0 - local_24) * *(float *)(iVar3 + 0x1b8);
  }
  puVar6 = (undefined4 *)(iVar3 + 0x200);
  if (0.5 < local_24) {
    local_14 = iVar3 + 0x110;
    local_20 = 4;
    local_1c = (1.0 - local_24) * 2.0;
    local_18 = local_24 * 2.0 - 1.0;
    do {
      uVar4 = FUN_0041c140(local_60,local_18);
      puVar7 = local_50;
      FUN_0041c140(&local_40,local_1c);
      puVar5 = (undefined4 *)FUN_0041c1a0(puVar7,uVar4);
      local_14 = local_14 + 0x10;
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
      puVar6 = puVar6 + 4;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  else {
    local_18 = local_24 + local_24;
    local_14 = iVar3 + 0xd0;
    local_20 = 4;
    local_1c = 1.0 - local_18;
    do {
      uVar4 = FUN_0041c140(&local_40,local_18);
      puVar7 = local_50;
      FUN_0041c140(local_60,local_1c);
      puVar5 = (undefined4 *)FUN_0041c1a0(puVar7,uVar4);
      local_14 = local_14 + 0x10;
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
      puVar6 = puVar6 + 4;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    local_20 = 0;
  }
  iVar1 = *(int *)(iVar3 + 500);
  FUN_00752700(iVar1);
  puVar6 = (undefined4 *)FUN_0041c1a0(local_60,iVar1 + 0x30);
  *(undefined4 *)(iVar3 + 0x40) = *puVar6;
  *(undefined4 *)(iVar3 + 0x44) = puVar6[1];
  *(undefined4 *)(iVar3 + 0x48) = puVar6[2];
  *(undefined4 *)(iVar3 + 0x4c) = puVar6[3];
  puVar6 = (undefined4 *)FUN_0041c140(local_60,*(undefined4 *)(iVar3 + 0x1a0));
  local_40 = *puVar6;
  local_3c = puVar6[1];
  local_38 = puVar6[2];
  local_34 = puVar6[3];
  FUN_0041c180(&local_40);
  if ((0.0 < *(float *)(iVar3 + 0x1e4)) && (!NAN(local_24) && 1.0 < local_24 != (local_24 == 1.0)))
  {
    *(uint *)(iVar3 + 0x1e8) = *(uint *)(iVar3 + 0x1e8) | 8;
  }
  return;
}

