// rea decompile_all
// name: FUN_00e6d6b3
// address: 0xe6d6b3
// body: available
// range: 0xe6d6b3-0xe6d77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e6d6b3(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  short sVar8;
  int iVar9;
  int *in_EDX;
  
  iVar9 = in_EDX[2];
  if (*(char *)((int)in_EDX + 0xd) == '\x02') {
    FUN_00e6d5d4(param_1);
  }
  else if (*(char *)((int)in_EDX + 0xd) == '\x01') {
    *(int *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) +
         (((-0x1a - (uint)*(ushort *)(in_EDX + 4)) - (uint)*(ushort *)((int)in_EDX + 0xe)) - iVar9);
    iVar3 = in_EDX[1];
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0xd) != '\0')) {
      *(undefined1 *)(in_EDX + 3) = 0;
      if (iVar3 == 0) {
        *(undefined1 *)((int)in_EDX + 0xd) = 0;
        *(undefined4 *)((int)in_EDX + 0x12) = 0;
      }
    }
    else {
      uVar1 = *(ushort *)(iVar3 + 0x10);
      uVar2 = *(ushort *)(iVar3 + 0xe);
      iVar4 = *(int *)(iVar3 + 8);
      iVar5 = *in_EDX;
      while ((iVar5 != 0 && (piVar6 = (int *)*in_EDX, (char)piVar6[3] != '\x01'))) {
        iVar5 = *piVar6;
        in_EDX = piVar6;
      }
      *(undefined2 *)(in_EDX + 3) = 0;
      sVar8 = FUN_00e6d04d();
      *(short *)((int)in_EDX + 0xe) = sVar8;
      *(undefined4 *)((int)in_EDX + 0x12) = 0;
      in_EDX[2] = (((uint)uVar1 + (uint)uVar2 + iVar4 + 0x1a + iVar3) - (uint)(ushort)(sVar8 + 0x1a)
                  ) - (int)in_EDX;
      *(undefined2 *)(in_EDX + 4) = 0;
      puVar7 = *(undefined4 **)(iVar3 + 4);
      in_EDX[1] = (int)puVar7;
      if (puVar7 == (undefined4 *)0x0) {
        *(int **)(param_1 + 0x14) = in_EDX;
      }
      else {
        *puVar7 = in_EDX;
      }
    }
  }
  else {
    iVar9 = -1;
  }
  return iVar9;
}

