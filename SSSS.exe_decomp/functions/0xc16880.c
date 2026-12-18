// rea decompile_all
// name: FUN_00c16880
// address: 0xc16880
// body: available
// range: 0xc16880-0xc16a3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * FUN_00c16880(int *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_a6e [6];
  int iStack_a68;
  int iStack_a64;
  int iStack_a60;
  int iStack_a5c;
  int iStack_a58;
  undefined4 uStack_a54;
  undefined4 uStack_a44;
  undefined4 *local_a40;
  undefined4 *local_a3c;
  undefined4 uStack_a34;
  undefined4 local_a14;
  undefined1 auStack_a00 [72];
  undefined1 auStack_9b8 [504];
  undefined1 auStack_7c0 [720];
  undefined1 auStack_4f0 [496];
  undefined1 auStack_300 [764];
  
  iVar1 = param_1[4];
  uStack_a54 = *(undefined4 *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 4);
  iStack_a5c = param_1[3];
  iStack_a60 = param_1[2];
  iStack_a64 = param_1[1];
  iStack_a68 = *param_1;
  local_a40 = (undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc);
  local_a3c = (undefined4 *)*local_a40;
  iStack_a58 = iVar2;
  local_a14 = uStack_a54;
  pcVar3 = (char *)(*(code *)*local_a3c)();
  if (*pcVar3 == '\0') {
    (**(code **)((uint)param_2[1] * 0x40 + 0x19e4 + *(int *)param_1[4]))
              (param_2,param_3,param_1[5],param_1[6],*(int *)param_1[4]);
    return param_2;
  }
  iStack_a60 = *(int *)((uint)param_2[1] * 0x40 + 0x19f8 + *(int *)param_1[4]);
  if (iStack_a60 != 0) {
    iStack_a64 = (**(code **)(*(int *)param_1[3] + 0x14))(uStack_a34,auStack_4f0);
    iStack_a68 = (**(code **)(*(int *)param_1[2] + 0x14))(iVar2,auStack_9b8);
    uStack_a54 = uStack_a44;
    iStack_a5c = *param_1;
    iStack_a60 = *(undefined4 *)(iStack_a5c + 8);
    piVar4 = &iStack_a58;
    piVar5 = &iStack_a68;
    iStack_a64 = iVar2;
    iStack_a58 = iVar1;
    if ((*param_2 & 8) != 0) {
      piVar4 = (int *)FUN_00c2b320(piVar4,auStack_a00,auStack_7c0,4,auStack_a6e + -3);
      piVar5 = (int *)FUN_00c2b320(&iStack_a68,&local_a40,auStack_300,4,auStack_a6e + -3);
    }
    if (((*param_2 & 7) != 3) && ((*param_2 & 7) != 5)) {
      (*(code *)((int)&uStack_a44 + 3))
                (param_2,param_3,piVar5,piVar4,param_1[4],param_1[5],param_1[6]);
      return param_2 + param_2[3];
    }
    (*(code *)((int)&uStack_a44 + 3))
              (param_2,param_3,piVar4,piVar5,param_1[4],param_1[5],param_1[6]);
  }
  return param_2 + param_2[3];
}

