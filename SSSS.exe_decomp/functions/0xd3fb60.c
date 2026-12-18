// rea decompile_all
// name: FUN_00d3fb60
// address: 0xd3fb60
// body: available
// range: 0xd3fb60-0xd3fd00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d3fb60(void)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pfVar1 = *(float **)(in_ECX + 0x68);
  FUN_00d3c730(pfVar1,&local_90);
  pfVar2 = *(float **)(in_ECX + 0x68);
  fVar4 = local_90 - *pfVar2;
  fVar5 = local_8c - pfVar2[1];
  fVar6 = local_88 - pfVar2[2];
  local_a0 = -*pfVar1;
  local_9c = -pfVar1[1];
  local_98 = -pfVar1[2];
  local_94 = -pfVar1[3];
  FUN_00d3c730(&local_a0,&local_50);
  pfVar1 = *(float **)(in_ECX + 0x68);
  fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar4 = (local_48 - pfVar1[2]) * (local_48 - pfVar1[2]) +
          (local_50 - *pfVar1) * (local_50 - *pfVar1) +
          (local_4c - pfVar1[1]) * (local_4c - pfVar1[1]);
  if ((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5)) {
    pfVar1[4] = local_50;
    pfVar1[5] = local_4c;
    pfVar1[6] = local_48;
    pfVar1[7] = local_44;
    iVar3 = *(int *)(in_ECX + 0x60);
    *(undefined4 *)(iVar3 + 0x10) = local_40;
    *(undefined4 *)(iVar3 + 0x14) = local_3c;
    *(undefined4 *)(iVar3 + 0x18) = local_38;
    *(undefined4 *)(iVar3 + 0x1c) = local_34;
    iVar3 = *(int *)(in_ECX + 100);
    *(undefined4 *)(iVar3 + 0x10) = local_30;
    *(undefined4 *)(iVar3 + 0x14) = local_2c;
    *(undefined4 *)(iVar3 + 0x18) = local_28;
    *(undefined4 *)(iVar3 + 0x1c) = local_24;
    *(undefined4 *)(in_ECX + 0x6c) = 2;
    return;
  }
  pfVar1[4] = local_90;
  pfVar1[5] = local_8c;
  pfVar1[6] = local_88;
  pfVar1[7] = local_84;
  iVar3 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(iVar3 + 0x10) = local_80;
  *(undefined4 *)(iVar3 + 0x14) = local_7c;
  *(undefined4 *)(iVar3 + 0x18) = local_78;
  *(undefined4 *)(iVar3 + 0x1c) = local_74;
  iVar3 = *(int *)(in_ECX + 100);
  *(undefined4 *)(iVar3 + 0x10) = local_70;
  *(undefined4 *)(iVar3 + 0x14) = local_6c;
  *(undefined4 *)(iVar3 + 0x18) = local_68;
  *(undefined4 *)(iVar3 + 0x1c) = local_64;
  *(undefined4 *)(in_ECX + 0x6c) = 2;
  return;
}

