// rea decompile_all
// name: FUN_00731c10
// address: 0x731c10
// body: available
// range: 0x731c10-0x731e55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 * FUN_00731c10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_12c;
  undefined1 local_128 [4];
  undefined1 local_124 [4];
  undefined1 local_120 [24];
  undefined1 local_108 [24];
  undefined1 local_f0 [24];
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8 [24];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1842b;
  local_10 = ExceptionList;
  local_14 = 0x731c32;
  ExceptionList = &local_10;
  FUN_00693c40();
  local_8 = 0;
  FUN_00698490(param_2);
  FUN_007319f0(&local_12c);
  uVar1 = FUN_00693a00("ParticleSet",0,1);
  FUN_00731a90(uVar1,&DAT_011bb8a8,&local_12c);
  FUN_00731a40(uVar1,"lifetime",local_128);
  FUN_00731a40(uVar1,"translation_scale",local_124);
  FUN_00731b90(uVar1,"position",local_120);
  FUN_00731b90(uVar1,"velocity",local_108);
  FUN_00731b90(uVar1,"eular",local_f0);
  FUN_00731b90(uVar1,"eular_velocity",local_d8);
  FUN_00731b90(uVar1,"size0",local_c0);
  FUN_00731b90(uVar1,"size1",local_a8);
  FUN_00731bd0(uVar1,"color0",local_90);
  FUN_00731bd0(uVar1,"color1",local_70);
  FUN_00731ae0(uVar1,"fieldSize",local_50);
  FUN_00731a40(uVar1,"nearInside",local_44);
  FUN_00731a40(uVar1,"nearOutside",local_40);
  FUN_00731a40(uVar1,"stretchOffset",local_3c);
  FUN_00731a40(uVar1,"stretchStrength",local_38);
  FUN_00731a90(uVar1,"wrapX",local_34);
  FUN_00731a90(uVar1,"wrapY",local_30);
  FUN_00731a90(uVar1,"wrapZ",local_2c);
  FUN_00731a90(uVar1,"blendType",local_28);
  FUN_00731a90(uVar1,"textureId",local_24);
  FUN_00731a90(uVar1,"hiRes",local_20);
  FUN_00731a40(uVar1,"specularPower",local_1c);
  FUN_00731a40(uVar1,"specularShinness",local_18);
  FUN_00731a40(uVar1,"diffuseWrap",&local_14);
  puVar3 = &local_12c;
  puVar4 = param_1;
  for (iVar2 = 0x47; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = 0xffffffff;
  FUN_00694710();
  ExceptionList = local_10;
  return param_1;
}

