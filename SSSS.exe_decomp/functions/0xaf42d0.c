// rea decompile_all
// name: FUN_00af42d0
// address: 0xaf42d0
// body: available
// range: 0xaf42d0-0xaf432c inclusive
// range: 0xaf4330-0xaf4485 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af42d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  byte bVar4;
  undefined4 *in_ECX;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  
  if (((*(char *)((int)param_1 + 9) == *(char *)((int)in_ECX + 9)) &&
      (*(char *)(param_1 + 2) == '\x02')) &&
     ((*(char *)(in_ECX + 2) == '\a' || (*(char *)(in_ECX + 2) == '\b')))) {
    puVar6 = (uint *)*in_ECX;
    puVar3 = (uint *)*param_1;
    iVar1 = param_1[1];
    iVar2 = in_ECX[1];
    switch(*(char *)((int)param_1 + 9)) {
    case '\x01':
      if (0 < param_2) {
        do {
          *puVar6 = (uint)(byte)*puVar3;
          puVar3 = (uint *)((int)puVar3 + iVar1);
          puVar6 = (uint *)((int)puVar6 + iVar2);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
      break;
    case '\x02':
      if (0 < param_2) {
        do {
          *puVar6 = (uint)(ushort)*puVar3;
          puVar3 = (uint *)((int)puVar3 + iVar1);
          puVar6 = (uint *)((int)puVar6 + iVar2);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
      break;
    case '\x03':
      if (0 < param_2) {
        do {
          *puVar6 = (uint)(uint3)*puVar3;
          puVar3 = (uint *)((int)puVar3 + iVar1);
          puVar6 = (uint *)((int)puVar6 + iVar2);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
      break;
    case '\x04':
      if (0 < param_2) {
        do {
          *puVar6 = *puVar3;
          puVar3 = (uint *)((int)puVar3 + iVar1);
          puVar6 = (uint *)((int)puVar6 + iVar2);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
      break;
    default:
      bVar4 = *(byte *)((int)param_1 + 9) & 3;
      uVar7 = (uint)(*(byte *)((int)param_1 + 9) >> 2);
      if (0 < param_2) {
        param_1 = (undefined4 *)param_2;
        do {
          puVar5 = puVar3;
          puVar8 = puVar6;
          if (uVar7 != 0) {
            uVar9 = uVar7;
            do {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          if (bVar4 == 1) {
            *puVar8 = (uint)(byte)*puVar5;
          }
          else if (bVar4 == 2) {
            *puVar8 = (uint)(ushort)*puVar5;
          }
          else if (bVar4 == 3) {
            *puVar8 = (uint)(uint3)*puVar5;
          }
          param_1 = (undefined4 *)((int)param_1 + -1);
        } while (param_1 != (undefined4 *)0x0);
      }
    }
  }
  return;
}

