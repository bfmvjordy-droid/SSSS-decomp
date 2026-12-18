// rea decompile_all
// name: FUN_00698500
// address: 0x698500
// body: available
// range: 0x698500-0x69862e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00698500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_0068fb00();
  uVar1 = param_5;
  switch(uVar2) {
  case 0:
    puVar3 = (undefined4 *)FUN_00698650(local_c,param_2,param_3,param_4,param_5,param_6);
    break;
  case 1:
    puVar3 = (undefined4 *)FUN_006986c0(local_14,param_2,param_3,param_4,param_5,param_6);
    break;
  case 2:
    puVar3 = (undefined4 *)FUN_00696960(local_1c,param_2,param_3,param_4,param_5,param_6);
    break;
  case 3:
    puVar3 = (undefined4 *)FUN_006969e0(local_24,param_2,param_3,param_4,param_5,param_6);
    break;
  case 4:
    puVar3 = (undefined4 *)FUN_00696b20(local_34,param_2,param_3,param_4,param_5,param_6);
    break;
  case 5:
    puVar3 = (undefined4 *)FUN_006973b0(local_2c,param_2,param_3,param_4,param_5,param_6);
    break;
  case 6:
    puVar3 = (undefined4 *)FUN_00696c20(local_3c,param_2,param_3,param_4,param_5,param_6);
    break;
  case 7:
    puVar3 = (undefined4 *)FUN_00696d50(local_44,param_2,param_3,param_4,param_5,param_6);
    break;
  default:
    goto switchD_0069851e_default;
  }
  param_2 = *puVar3;
  param_3 = puVar3[1];
switchD_0069851e_default:
  if ((uVar1 & 1) == 0) {
    iVar4 = (int)&param_5 + 3;
    param_5 = CONCAT13(10,(undefined3)param_5);
    FUN_0068fb10(iVar4);
    FUN_00693fc0(iVar4);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}

