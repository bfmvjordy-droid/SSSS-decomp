// rea decompile_all
// name: FUN_009037a3
// address: 0x9037a3
// body: available
// range: 0x9037a3-0x90386b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009037a3(int *param_1,int param_2,char *param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint in_ECX;
  undefined1 *puVar3;
  
  while ((in_EAX <= param_4 && (param_1[0xc] != 0))) {
    iVar1 = *param_1;
    puVar3 = (undefined1 *)
             (*(int *)(iVar1 + 8) +
             (uint)*(ushort *)(*(int *)(iVar1 + 0x24) + param_2 * 2) +
             *(int *)(iVar1 + 0x14) * in_ECX);
    iVar1 = strcmp((char *)(CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]) +
                           *(int *)(iVar1 + 0xc)),param_3);
    if (iVar1 == 0) {
      return in_ECX;
    }
    if (iVar1 < 1) {
      if (in_EAX == param_4) {
        return 0xffffffff;
      }
      uVar2 = (param_4 - in_ECX >> 1) + in_ECX;
      if ((param_4 - in_ECX & 1) != 0) {
        uVar2 = uVar2 + 1;
      }
      if (param_4 < uVar2) {
        uVar2 = param_4;
      }
      in_EAX = in_ECX + 1;
    }
    else {
      if (in_EAX == param_4) {
        return 0xffffffff;
      }
      uVar2 = (in_ECX - in_EAX >> 1) + in_EAX;
      if ((in_ECX - in_EAX & 1) != 0) {
        uVar2 = uVar2 - 1;
      }
      if ((int)uVar2 < (int)in_EAX) {
        uVar2 = in_EAX;
      }
      param_4 = in_ECX;
      if (in_ECX - 1 <= in_ECX) {
        param_4 = in_ECX - 1;
      }
    }
    in_ECX = uVar2;
  }
  return 0xffffffff;
}

