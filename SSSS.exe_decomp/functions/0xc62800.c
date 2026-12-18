// rea decompile_all
// name: FUN_00c62800
// address: 0xc62800
// body: available
// range: 0xc62800-0xc62839 inclusive
// range: 0xc62840-0xc62920 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c62800(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00ed83e0(&local_c);
  if (0 < local_8) {
    do {
      puVar1 = (undefined4 *)(local_c + iVar4 * 8);
      if (param_2 <= (int)(uint)*(byte *)(*(int *)(local_c + iVar4 * 8) + 0xc)) {
        iVar2 = puVar1[1];
        iVar2 = *(char *)(iVar2 + 0x10) + iVar2;
        if (*(char *)(iVar2 + 0xe8) != '\x05') {
          if (7 < *(byte *)((uint)*(ushort *)(iVar2 + 0xa4) + *param_4)) goto LAB_00c628e1;
          if ((*(char *)(iVar2 + 0xe8) != '\x05') &&
             (pcVar3 = (char *)((uint)*(ushort *)(iVar2 + 0xa4) + *param_4), *pcVar3 == '\0')) {
            *pcVar3 = '\x01';
            FUN_00e7ecd0(iVar2 + 0x130,param_3,iVar2 + 0xf0);
          }
        }
        if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_5,4);
        }
        *(undefined4 *)(*param_5 + param_5[1] * 4) = *puVar1;
        param_5[1] = param_5[1] + 1;
      }
LAB_00c628e1:
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 8);
  }
  return;
}

