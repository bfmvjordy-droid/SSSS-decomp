// rea decompile_all
// name: FUN_00bf2140
// address: 0xbf2140
// body: available
// range: 0xbf2140-0xbf232f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf2140(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  float unaff_EBX;
  float unaff_ESI;
  float local_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  float fStack_ac;
  float fStack_a8;
  undefined1 local_50 [76];
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtMopp";
    uVar3 = rdtsc();
    local_114 = (float)uVar3;
    puVar1[1] = local_114;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_009adf80(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x14))(local_50,*(undefined4 *)(param_3 + 0xc),&local_110);
  pfVar2 = *(float **)(param_2 + 8);
  fStack_d0 = pfVar2[10] * *(float *)(param_3 + 0x58) +
              pfVar2[9] * *(float *)(param_3 + 0x54) + pfVar2[8] * *(float *)(param_3 + 0x50);
  fStack_ac = pfVar2[2] * *(float *)(param_3 + 0x58) +
              pfVar2[1] * *(float *)(param_3 + 0x54) + *pfVar2 * *(float *)(param_3 + 0x50);
  puStack_b8 = param_1;
  iStack_b4 = param_2;
  fStack_a8 = pfVar2[6] * *(float *)(param_3 + 0x58) +
              pfVar2[5] * *(float *)(param_3 + 0x54) + pfVar2[4] * *(float *)(param_3 + 0x50);
  fStack_f8 = fStack_108 - unaff_EBX;
  fStack_f4 = fStack_104 - local_114;
  fStack_f0 = fStack_100 - local_110;
  fStack_ec = _DAT_01b056e0 * (fStack_10c - unaff_ESI) + unaff_ESI;
  fStack_e8 = fStack_f8 * _DAT_01b056e0 + unaff_EBX;
  fStack_e4 = fStack_f4 * _DAT_01b056e0 + local_114;
  fStack_e0 = fStack_f0 * _DAT_01b056e0 + local_110;
  fStack_dc = fStack_ec + fStack_ac;
  fStack_d8 = fStack_e8 + fStack_a8;
  iStack_bc = param_3;
  fStack_d4 = fStack_e4 + fStack_d0;
  fStack_d0 = fStack_e0 + fStack_d0;
  fStack_c0 = _DAT_01b056e0 * fStack_f0;
  fStack_c4 = *(float *)(param_3 + 0xc);
  fStack_cc = _DAT_01b056e0 * (fStack_10c - unaff_ESI) + fStack_c4;
  fStack_c8 = fStack_f8 * _DAT_01b056e0 + fStack_c4;
  fStack_c4 = fStack_f4 * _DAT_01b056e0 + fStack_c4;
  FUN_00d2d120(&fStack_ec,param_4,param_5);
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

