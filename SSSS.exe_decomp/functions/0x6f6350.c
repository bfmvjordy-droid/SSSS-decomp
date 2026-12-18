// rea decompile_all
// name: FUN_006f6350
// address: 0x6f6350
// body: available
// range: 0x6f6350-0x6f646b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006f6350(int param_1,float param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = 0;
  if (unaff_ESI != 0) {
    fVar3 = (float10)FUN_00535040((param_2 - *param_3) * 0.5,0x3f000000);
    local_18 = (float)fVar3;
    fVar4 = (float10)FUN_00503ff0();
    fVar3 = (float10)local_18;
    local_18 = (float)(fVar3 / fVar4);
    *param_3 = (float)(fVar3 / fVar4 + (float10)*param_3);
    fVar3 = (float10)FUN_00503ff0();
    if ((float10)local_18 < (float10)0.05 / fVar3) {
      local_14 = 1;
      *param_3 = param_2;
    }
    if (param_1 == 0) {
      param_2 = *param_3;
    }
    else {
      param_2 = param_2 - *param_3;
    }
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if (param_5 != (undefined4 *)0x0) {
      local_30 = *param_5;
      local_2c = param_5[1];
      local_28 = param_5[2];
      local_24 = param_5[3];
    }
    local_40 = *(undefined4 *)(unaff_ESI + 8);
    local_3c = *(undefined4 *)(unaff_ESI + 0xc);
    local_38 = *(undefined4 *)(unaff_ESI + 0x10);
    local_34 = 0x3f800000;
    uVar1 = FUN_0045f0f0(local_50,param_2,&local_30);
    puVar2 = (undefined4 *)FUN_0041c1a0(&local_30,uVar1);
    *unaff_EDI = *puVar2;
    unaff_EDI[1] = puVar2[1];
    unaff_EDI[2] = puVar2[2];
    unaff_EDI[3] = puVar2[3];
    *param_4 = (float)*(int *)(unaff_ESI + 0x14);
    uVar1 = local_14;
  }
  return uVar1;
}

