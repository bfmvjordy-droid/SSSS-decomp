// rea decompile_all
// name: FUN_00518f30
// address: 0x518f30
// body: available
// range: 0x518f30-0x519110 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00518f30(float param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [24];
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(in_ECX + 0x114);
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) goto LAB_005190f4;
  if (*(float *)(in_ECX + 0x118) <= 0.0) {
    if (*(float *)(in_ECX + 0x114) <= 0.0) {
LAB_00519018:
      local_14 = 1.0;
    }
    else {
      local_14 = *(float *)(in_ECX + 0x110) / *(float *)(in_ECX + 0x114);
      if (0.0 <= local_14) {
        if (1.0 < local_14) goto LAB_00519018;
      }
      else {
        local_14 = 0.0;
      }
    }
    local_18 = 1.0 - local_14;
    uVar2 = FUN_0041c140(local_30,local_14);
    puVar4 = local_40;
    FUN_0041c140(local_50,local_18);
    puVar3 = (undefined4 *)FUN_0041c1a0(puVar4,uVar2);
    *(undefined4 *)(in_ECX + 0xb0) = *puVar3;
    *(undefined4 *)(in_ECX + 0xb4) = puVar3[1];
    *(undefined4 *)(in_ECX + 0xb8) = puVar3[2];
    *(undefined4 *)(in_ECX + 0xbc) = puVar3[3];
    uVar2 = FUN_0041c140(local_50,local_14);
    puVar4 = local_60;
    FUN_0041c140(local_70,local_18);
    puVar3 = (undefined4 *)FUN_0041c1a0(puVar4,uVar2);
    *(undefined4 *)(in_ECX + 0xc0) = *puVar3;
    *(undefined4 *)(in_ECX + 0xc4) = puVar3[1];
    *(undefined4 *)(in_ECX + 200) = puVar3[2];
    uVar2 = puVar3[3];
    *(float *)(in_ECX + 0x110) = *(float *)(in_ECX + 0x110) + param_1;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x118) - param_1;
    *(float *)(in_ECX + 0x118) = fVar1;
    if (fVar1 < 0.0) {
      *(undefined4 *)(in_ECX + 0x118) = 0;
    }
    *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xd0);
    *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0xd4);
    *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0xd8);
    *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0xdc);
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xf0);
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0xf4);
    uVar2 = *(undefined4 *)(in_ECX + 0xfc);
    *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0xf8);
  }
  *(undefined4 *)(in_ECX + 0xcc) = uVar2;
  FUN_00423dc0(in_ECX + 0xc0);
  FUN_00423e00(in_ECX + 0xb0);
LAB_005190f4:
  FUN_00795860(param_1,param_2);
  return;
}

