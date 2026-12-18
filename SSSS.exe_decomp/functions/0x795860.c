// rea decompile_all
// name: FUN_00795860
// address: 0x795860
// body: available
// range: 0x795860-0x79597f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00795860(float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  in_ECX[0x18] = (int)(param_1 + (float)in_ECX[0x18]);
  FUN_00423da0(in_ECX[0x1e]);
  FUN_00423d80(in_ECX[0x25]);
  if (in_ECX[0x28] != 0) {
    (**(code **)(*in_ECX + 0x4c))();
  }
  FUN_00795040(in_ECX[5],in_ECX[4]);
  local_30 = *(undefined4 *)PTR_DAT_01ed7c3c;
  local_2c = *(undefined4 *)(PTR_DAT_01ed7c3c + 4);
  local_28 = *(undefined4 *)(PTR_DAT_01ed7c3c + 8);
  local_24 = *(undefined4 *)(PTR_DAT_01ed7c3c + 0xc);
  local_20 = *(undefined4 *)PTR_DAT_01ed7c3c;
  local_1c = *(undefined4 *)(PTR_DAT_01ed7c3c + 4);
  local_18 = *(undefined4 *)(PTR_DAT_01ed7c3c + 8);
  local_14 = *(undefined4 *)(PTR_DAT_01ed7c3c + 0xc);
  iVar1 = FUN_006dc1c0();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_006dc1c0();
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
  }
  iVar1 = FUN_00794e00();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00794e00();
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    local_14 = puVar2[3];
  }
  FUN_00721c90(in_ECX + 8,&local_30,&local_20,PTR_DAT_01ed7e14);
  (**(code **)(*in_ECX + 0x60))(param_1);
  return;
}

