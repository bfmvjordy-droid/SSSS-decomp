// rea decompile_all
// name: FUN_0089b8d0
// address: 0x89b8d0
// body: available
// range: 0x89b8d0-0x89ba1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089b8d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_1c;
  undefined4 local_18;
  ushort local_14;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  local_c = FUN_00891510(param_2);
  local_18 = FUN_00891900(param_2,&local_1c);
  if (((local_1c == 0) && (local_1c = FUN_00893310(param_2,&DAT_018347c8,&local_18), local_1c == 0))
     && (local_1c = FUN_0089b740(), local_1c == 0)) {
    *(ushort *)(param_1 + 0x98) = local_14;
    *(undefined4 *)(param_1 + 0x94) = local_18;
    uVar1 = FUN_00894f00(uVar1,0x10,0,local_14,0,&local_1c);
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
    if (((local_1c == 0) && (local_1c = FUN_008914a0(param_2,local_c + 0xc), local_1c == 0)) &&
       (local_1c = FUN_00893220(param_2,(uint)*(ushort *)(param_1 + 0x98) << 4), local_1c == 0)) {
      puVar4 = *(undefined4 **)(param_1 + 0x9c);
      iVar3 = 0;
      if (local_14 != 0) {
        do {
          uVar1 = FUN_008916c0(param_2);
          *puVar4 = uVar1;
          uVar1 = FUN_008916c0(param_2);
          puVar4[1] = uVar1;
          uVar1 = FUN_008916c0(param_2);
          puVar4[2] = uVar1;
          iVar2 = FUN_008916c0(param_2);
          puVar4[3] = iVar2;
          if ((uint)(puVar4[2] + iVar2) <= *(uint *)(param_2 + 4)) {
            puVar4 = puVar4 + 4;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)local_14);
      }
      FUN_008932e0(param_2);
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

