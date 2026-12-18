// rea decompile_all
// name: FUN_00c19aa0
// address: 0xc19aa0
// body: available
// range: 0xc19aa0-0xc19c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c19aa0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined1 auStack_1f2 [6];
  float fStack_1ec;
  byte local_1e8;
  byte local_1e7;
  byte local_1e6;
  undefined1 local_1d0 [52];
  int iStack_19c;
  undefined4 uStack_198;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  FUN_009adf80(param_1[2],param_2[2]);
  if ((char)piVar2[2] == '\x02') {
    FUN_00d375c0(piVar3,piVar2,local_1d0);
  }
  else {
    FUN_00d373b0(piVar3,piVar2,local_1d0);
  }
  local_18c = (uint)local_1e7;
  local_190 = (uint)local_1e8;
  local_188 = local_1e6 & 0xf;
  local_184 = (uint)(local_1e6 >> 4);
  local_180 = 1;
  local_17c = 0;
  (**(code **)(*piVar3 + 0x28))(auStack_1f2 + 2,local_190,local_170);
  (**(code **)(*piVar2 + 0x28))(auStack_1f2 + iStack_19c * 2 + -10,uStack_198,auStack_bc);
  iVar6 = FUN_00d30250(piVar3,piVar2,&local_1e8,auStack_1f2 + -6);
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  if (iVar6 == 0) {
    if ((fStack_1ec - (float)piVar3[4]) - (float)piVar2[4] < 0.0) {
      (**(code **)(*param_4 + 4))(param_1,param_2);
      return;
    }
  }
  else {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}

