// rea decompile_all
// name: FUN_00af3fd0
// address: 0xaf3fd0
// body: available
// range: 0xaf3fd0-0xaf4161 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af3fd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int local_c;
  
  if ((*(char *)((int)in_ECX + 9) == *(char *)((int)in_EDX + 9)) &&
     (((*(char *)(in_ECX + 2) == '\a' || (*(char *)(in_ECX + 2) == '\b')) &&
      (*(char *)(in_EDX + 2) == '\x02')))) {
    puVar4 = (undefined1 *)*in_EDX;
    iVar1 = in_EDX[1];
    iVar2 = in_ECX[1];
    puVar10 = (undefined4 *)*in_ECX;
    switch(*(char *)((int)in_ECX + 9)) {
    case '\x01':
      if (0 < param_1) {
        do {
          *puVar4 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + iVar2);
          puVar4 = puVar4 + iVar1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        return;
      }
      break;
    case '\x02':
      if (0 < param_1) {
        do {
          uVar3 = *puVar10;
          *puVar4 = (char)uVar3;
          puVar4[1] = (char)((uint)uVar3 >> 8);
          puVar10 = (undefined4 *)((int)puVar10 + iVar2);
          puVar4 = puVar4 + iVar1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        return;
      }
      break;
    case '\x03':
      if (0 < param_1) {
        do {
          uVar3 = *puVar10;
          *puVar4 = (char)uVar3;
          puVar4[1] = (char)((uint)uVar3 >> 8);
          puVar4[2] = (char)((uint)uVar3 >> 0x10);
          puVar10 = (undefined4 *)((int)puVar10 + iVar2);
          puVar4 = puVar4 + iVar1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        return;
      }
      break;
    case '\x04':
      if (0 < param_1) {
        do {
          uVar3 = *puVar10;
          puVar4[1] = (char)((uint)uVar3 >> 8);
          *puVar4 = (char)uVar3;
          puVar4[2] = (char)((uint)uVar3 >> 0x10);
          puVar4[3] = (char)((uint)uVar3 >> 0x18);
          puVar10 = (undefined4 *)((int)puVar10 + iVar2);
          puVar4 = puVar4 + iVar1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        return;
      }
      break;
    default:
      bVar5 = *(byte *)((int)in_ECX + 9) & 3;
      uVar6 = (uint)(*(byte *)((int)in_ECX + 9) >> 2);
      if (0 < param_1) {
        local_c = param_1;
        do {
          uVar7 = uVar6;
          puVar8 = puVar10;
          puVar9 = puVar4;
          if (uVar6 != 0) {
            do {
              uVar3 = *puVar8;
              puVar9[1] = (char)((uint)uVar3 >> 8);
              *puVar9 = (char)uVar3;
              puVar9[2] = (char)((uint)uVar3 >> 0x10);
              puVar9[3] = (char)((uint)uVar3 >> 0x18);
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 4;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          if (bVar5 == 1) {
            *puVar9 = *(undefined1 *)puVar8;
          }
          else if (bVar5 == 2) {
            uVar3 = *puVar8;
            *puVar9 = (char)uVar3;
            puVar9[1] = (char)((uint)uVar3 >> 8);
          }
          else if (bVar5 == 3) {
            uVar3 = *puVar8;
            *puVar9 = (char)uVar3;
            puVar9[1] = (char)((uint)uVar3 >> 8);
            puVar9[2] = (char)((uint)uVar3 >> 0x10);
          }
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
  }
  return;
}

