// rea decompile_all
// name: FUN_00bead90
// address: 0xbead90
// body: available
// range: 0xbead90-0xbeb288 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bead90(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined2 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  
  *(float *)(in_ECX + 0x20f4) = param_1[2];
  *(float *)(in_ECX + 0x20f0) = param_1[3];
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[2];
  *(undefined1 *)(in_ECX + 0x1f4e) = *(undefined1 *)((int)param_1 + 0x2b);
  fVar1 = fVar1 * fVar2 * fVar3 * 0.5;
  *(float *)(in_ECX + 0x1f10) = param_1[1];
  *(float *)(in_ECX + 0x1f14) = param_1[1];
  *(float *)(in_ECX + 0x1f1c) = param_1[1];
  if (*(char *)((int)param_1 + 0x29) != '\0') {
    *(float *)(in_ECX + 0x1f1c) = fVar1 * -2.0;
  }
  *(float *)(in_ECX + 0x1f18) = param_1[1];
  if (*(char *)((int)param_1 + 0x2a) != '\0') {
    *(float *)(in_ECX + 0x1f18) = fVar1 * -1.0;
  }
  *(undefined4 *)(in_ECX + 0x1f20) = 0;
  *(undefined4 *)(in_ECX + 0x1f44) = 0x7f7fffee;
  *(undefined1 *)(in_ECX + 0x1f24) = 0;
  uVar4 = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x1f28) = 0xe02d78ec;
  *(undefined2 *)(in_ECX + 0x1f4c) = uVar4;
  *(undefined4 *)(in_ECX + 0x1f2c) = 0xe02d78ec;
  *(undefined4 *)(in_ECX + 0x1f38) = 0xdf0ac723;
  *(undefined4 *)(in_ECX + 0x1f3c) = 0xdf0ac723;
  *(undefined4 *)(in_ECX + 8000) = 0x5e8ac723;
  *(undefined4 *)(in_ECX + 0x1f30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1f34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1f48) = 0x3f800000;
  puVar6 = (undefined4 *)(in_ECX + 0x1f10);
  puVar8 = (undefined4 *)(in_ECX + 0x2090);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1f10);
  puVar8 = (undefined4 *)(in_ECX + 0x1f50);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1f10);
  puVar8 = (undefined4 *)(in_ECX + 0x1f90);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1f10);
  puVar8 = (undefined4 *)(in_ECX + 0x1fd0);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x1f10);
  puVar8 = (undefined4 *)(in_ECX + 0x2010);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(float *)(in_ECX + 0x209c) = param_1[1];
  *(float *)(in_ECX + 0x2094) = param_1[1];
  *(float *)(in_ECX + 0x2098) = param_1[1];
  if (*(char *)(param_1 + 10) != '\0') {
    *(undefined4 *)(in_ECX + 0x1f68) = 0xbf000000;
    *(float *)(in_ECX + 0x1f6c) = -0.5 / (param_1[4] - 1.0);
    *(undefined4 *)(in_ECX + 0x1f78) = 0xbe800000;
    fVar1 = -0.35 / (param_1[4] - 1.0);
    *(float *)(in_ECX + 0x1f7c) = fVar1;
    *(float *)(in_ECX + 0x1f80) = fVar1 * -0.3;
    *(float *)(in_ECX + 0x1f84) = *(float *)(in_ECX + 0x1f6c) * -1.0;
    *(float *)(in_ECX + 0x1f70) = 5.0 / param_1[3];
    *(float *)(in_ECX + 0x1f74) = 0.005 / param_1[3];
    *(float *)(in_ECX + 0x1f88) = (*(float *)(in_ECX + 0x1f6c) * -2.0) / param_1[3];
    *(undefined2 *)(in_ECX + 0x1f8c) = *(undefined2 *)((int)param_1 + 0x22);
    *(undefined4 *)(in_ECX + 0x1f60) = 1;
    *(undefined1 *)(in_ECX + 0x1f64) = 1;
    if (*(char *)(param_1 + 10) != '\0') {
      *(undefined4 *)(in_ECX + 0x1fa8) = 0xbf000000;
      *(float *)(in_ECX + 0x1fac) = -0.5 / (param_1[5] - 1.0);
      *(undefined4 *)(in_ECX + 0x1fb8) = 0xbe800000;
      fVar1 = -0.35 / (param_1[5] - 1.0);
      *(float *)(in_ECX + 0x1fbc) = fVar1;
      *(float *)(in_ECX + 0x1fc0) = fVar1 * -0.3;
      *(float *)(in_ECX + 0x1fc4) = *(float *)(in_ECX + 0x1fac) * -1.0;
      *(float *)(in_ECX + 0x1fb0) = 5.0 / param_1[3];
      *(float *)(in_ECX + 0x1fb4) = 0.005 / param_1[3];
      *(float *)(in_ECX + 0x1fc8) = (*(float *)(in_ECX + 0x1fac) * -2.0) / param_1[3];
      *(undefined2 *)(in_ECX + 0x1fcc) = *(undefined2 *)((int)param_1 + 0x22);
      *(undefined4 *)(in_ECX + 0x1fa0) = 1;
      if (*(char *)(param_1 + 10) != '\0') {
        *(undefined4 *)(in_ECX + 0x1fe8) = 0xbf000000;
        *(float *)(in_ECX + 0x1fec) = -0.5 / (param_1[6] - 1.0);
        *(undefined4 *)(in_ECX + 0x1ff8) = 0xbe800000;
        fVar1 = -0.35 / (param_1[6] - 1.0);
        *(float *)(in_ECX + 0x1ffc) = fVar1;
        *(float *)(in_ECX + 0x2000) = fVar1 * -0.3;
        fVar1 = *(float *)(in_ECX + 0x1fec) * -1.0;
        *(float *)(in_ECX + 0x2004) = fVar1;
        *(float *)(in_ECX + 0x1ff0) = 5.0 / param_1[3];
        *(float *)(in_ECX + 0x1ff4) = 0.005 / param_1[3];
        *(float *)(in_ECX + 0x2008) = fVar1 / param_1[3];
        *(undefined2 *)(in_ECX + 0x200c) = *(undefined2 *)(param_1 + 9);
        *(undefined4 *)(in_ECX + 0x1fe0) = 1;
      }
    }
  }
  *(float *)(in_ECX + 0x2010) = param_1[1];
  if (*(char *)(param_1 + 10) != '\0') {
    *(undefined4 *)(in_ECX + 0x2028) = 0xbecccccd;
    *(float *)(in_ECX + 0x202c) = -0.6 / (param_1[7] - 1.0);
    *(undefined4 *)(in_ECX + 0x2038) = 0xbe4ccccd;
    fVar1 = -0.42 / (param_1[7] - 1.0);
    *(float *)(in_ECX + 0x203c) = fVar1;
    *(float *)(in_ECX + 0x2040) = fVar1 * -0.3;
    fVar1 = *(float *)(in_ECX + 0x202c) * -1.0;
    *(float *)(in_ECX + 0x2044) = fVar1;
    *(float *)(in_ECX + 0x2030) = 5.0 / param_1[3];
    *(float *)(in_ECX + 0x2034) = 0.005 / param_1[3];
    *(float *)(in_ECX + 0x2048) = fVar1 / param_1[3];
    *(undefined2 *)(in_ECX + 0x204c) = *(undefined2 *)((int)param_1 + 0x26);
    *(undefined4 *)(in_ECX + 0x2020) = 1;
  }
  pfVar7 = (float *)(in_ECX + 0x2010);
  pfVar9 = (float *)(in_ECX + 0x2050);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  *(float *)(in_ECX + 0x205c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x2058) = 0x3a83126f;
  *(undefined4 *)(in_ECX + 0x2054) = 0x3c23d70a;
  memset((undefined1 *)(in_ECX + 0x1e60),1,100);
  *(undefined1 *)(in_ECX + 0x1e60) = 0;
  *(undefined4 *)(in_ECX + 0x1e61) = 0x4020100;
  *(undefined2 *)(in_ECX + 0x1e65) = 0x405;
  *(undefined4 *)(in_ECX + 0x1e68) = 0x306;
  *(undefined4 *)(in_ECX + 0x1e6c) = 0x3030101;
  *(undefined1 *)(in_ECX + 0x1e70) = 3;
  *(undefined **)(in_ECX + 0x1eba) = &DAT_01010303;
  *(undefined2 *)(in_ECX + 0x1ebe) = 0x303;
  *(undefined1 *)(in_ECX + 0x1ec0) = 3;
  *(undefined2 *)(in_ECX + 0x1ec2) = 0x303;
  *(undefined **)(in_ECX + 0x1e72) = &DAT_01010303;
  *(undefined **)(in_ECX + 0x1e76) = &DAT_01010101;
  *(undefined1 *)(in_ECX + 0x1e7a) = 3;
  *(undefined1 **)(in_ECX + 0x1e7c) = &LAB_01020101;
  *(undefined **)(in_ECX + 0x1e80) = &DAT_01010101;
  *(undefined1 *)(in_ECX + 0x1e84) = 3;
  *(undefined4 *)(in_ECX + 0x1e86) = 0x3040101;
  *(undefined4 *)(in_ECX + 0x1e8a) = 0x3010101;
  *(undefined1 *)(in_ECX + 0x1e8e) = 3;
  *(undefined4 *)(in_ECX + 0x1e90) = 0x3050303;
  *(undefined4 *)(in_ECX + 0x1e94) = 0x3030101;
  *(undefined1 *)(in_ECX + 0x1e98) = 3;
  *(undefined4 *)(in_ECX + 0x1e9a) = 0x3040303;
  *(undefined4 *)(in_ECX + 0x1e9e) = 0x3030303;
  *(undefined1 *)(in_ECX + 0x1ea2) = 3;
  *(undefined2 *)(in_ECX + 0x1ea4) = 0x303;
  *(undefined1 **)(in_ECX + 0x1eb0) = &LAB_01010306;
  *(undefined2 *)(in_ECX + 0x1eb4) = 0x303;
  *(undefined1 *)(in_ECX + 0x1eb6) = 3;
  *(undefined2 *)(in_ECX + 0x1eb8) = 0x303;
  return;
}

