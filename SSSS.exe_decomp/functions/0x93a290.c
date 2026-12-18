// rea decompile_all
// name: FUN_0093a290
// address: 0x93a290
// body: available
// range: 0x93a290-0x93a32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093a290(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined8 *param_5,
                 undefined4 *param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  int local_8;
  
  local_8 = 0;
  uVar7 = 0;
  uVar2 = FUN_00e6efc8(*(undefined4 *)(param_1 + 0x1124),param_2,param_3);
  iVar3 = FUN_00e6e1f5(uVar2);
  iVar4 = 0;
  uVar1 = 0;
  if (0 < iVar3) {
    do {
      uVar7 = uVar1;
      iVar6 = iVar4;
      iVar4 = FUN_00e6e659(uVar2,iVar6,"ofs_frmid");
      if (param_4 < iVar4) break;
      uVar7 = FUN_00e6e3c4(uVar2,iVar6,0);
      iVar4 = iVar6 + 1;
      local_8 = iVar6;
      uVar1 = uVar7;
    } while (iVar6 + 1 < iVar3);
  }
  *param_5 = uVar7;
  uVar5 = FUN_00e6e659(uVar2,local_8,"ofs_frmid");
  *param_6 = uVar5;
  FUN_00e6df6c(uVar2);
  return;
}

