// rea decompile_all
// name: FUN_00df6ad0
// address: 0xdf6ad0
// body: available
// range: 0xdf6ad0-0xdf6bd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00df6ad0(int param_1,undefined1 *param_2,int *param_3,undefined1 *param_4)

{
  char cVar1;
  ushort uVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float fStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar6 = *(uint *)(in_EAX + 0x94) & 0xfffffffe;
  fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x30))();
  fStack_28 = (float)fVar7;
  FUN_00e73640(&fStack_28);
  uVar2 = FUN_00e80690(iStack_24);
  fVar5 = (float)((uVar2 + 0x3b800) * 0x1000);
  if (uVar2 == 0) {
    fVar5 = 0.0;
  }
  fStack_28 = (float)CONCAT22(fStack_28._2_2_,in_FPUControlWord);
  iStack_24 = (int)ROUND(fVar5);
  *param_4 = (undefined1)iStack_24;
  if (uVar6 != 0) {
    if (in_EAX == *(int *)(param_1 + 0x14)) {
      puVar3 = (undefined4 *)FUN_00ee95b0();
    }
    else {
      puVar3 = (undefined4 *)FUN_00ee95c0(*(undefined4 *)(param_1 + 0xc));
    }
    uStack_20 = *puVar3;
    uStack_1c = puVar3[1];
    uStack_18 = puVar3[2];
    uStack_14 = puVar3[3];
    iVar4 = FUN_00ef7a00(*(undefined4 *)(in_EAX + 8),*(undefined4 *)(in_EAX + 0x10),&uStack_20);
    *param_3 = iVar4;
    if ((iVar4 != -1) && (cVar1 = FUN_009ddf50(iVar4,0), cVar1 != '\0')) {
      return uVar6;
    }
    if (*(char *)(uVar6 + 0x14) != '\0') {
      *param_2 = 1;
      return uVar6;
    }
  }
  return 0;
}

