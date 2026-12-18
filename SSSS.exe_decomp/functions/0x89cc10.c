// rea decompile_all
// name: FUN_0089cc10
// address: 0x89cc10
// body: available
// range: 0x89cc10-0x89cc6c inclusive
// range: 0x89cc70-0x89cd57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089cc10(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  char *local_c;
  undefined1 *local_8;
  
  uVar1 = param_1[8];
  iVar2 = param_1[4];
  if (uVar1 <= in_EAX) {
    return 0xffffffff;
  }
  iVar3 = uVar1 * 2;
  local_8 = (undefined1 *)(iVar2 + 0xe + in_EAX * 2);
  local_c = (char *)(iVar2 + 0x10 + (iVar3 + in_EAX) * 2);
  puVar5 = (undefined1 *)(iVar3 + 0x10 + in_EAX * 2 + iVar2);
  iVar6 = uVar1 * -2 + 1;
  puVar4 = (undefined1 *)(iVar2 + iVar3 + uVar1 * 4 + 0x10 + in_EAX * 2);
  while( true ) {
    param_1[0xb] = (uint)CONCAT11(*local_8,puVar5[1 - (iVar3 + 2)]);
    param_1[10] = (uint)CONCAT11(*puVar5,local_c[iVar6]);
    param_1[0xc] = (uint)(byte)puVar4[iVar6] | (int)(short)((short)*local_c << 8);
    uVar7 = (uint)CONCAT11(*puVar4,puVar4[1]);
    if ((((uVar1 - 1 <= in_EAX) && (param_1[10] == 0xffff)) && (param_1[0xb] == 0xffff)) &&
       ((uVar7 != 0 &&
        ((undefined1 *)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)) < puVar4 + uVar7 + 2)
        ))) break;
    if (uVar7 != 0xffff) {
      if (uVar7 != 0) {
        param_1[9] = in_EAX;
        param_1[0xd] = (int)(puVar4 + uVar7);
        return 0;
      }
      goto LAB_0089cd28;
    }
    local_8 = local_8 + 2;
    local_c = local_c + 2;
    in_EAX = in_EAX + 1;
    puVar5 = puVar5 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 <= in_EAX) {
      return 0xffffffff;
    }
  }
  param_1[0xc] = 1;
LAB_0089cd28:
  param_1[9] = in_EAX;
  param_1[0xd] = 0;
  return 0;
}

