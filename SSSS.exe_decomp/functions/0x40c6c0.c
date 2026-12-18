// rea decompile_all
// name: FUN_0040c6c0
// address: 0x40c6c0
// body: available
// range: 0x40c6c0-0x40c6f8 inclusive
// range: 0x40c700-0x40c845 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0040c71b) */

void FUN_0040c6c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  puVar6 = *(undefined4 **)(param_1 + 4);
  bVar11 = true;
  uVar9 = (uint)param_3;
  if (*(char *)((int)puVar6[1] + 0x29) == '\0') {
    uVar9 = *(uint *)((int)param_3 + 0x1c);
    uVar1 = *(uint *)((int)param_3 + 0x20);
    puVar10 = (undefined4 *)puVar6[1];
    do {
      puVar6 = puVar10;
      uVar2 = puVar6[7];
      piVar4 = puVar6 + 3;
      if (0xf < (uint)puVar6[8]) {
        piVar4 = (int *)*piVar4;
      }
      uVar5 = uVar9;
      if (uVar2 <= uVar9) {
        uVar5 = uVar2;
      }
      if (uVar1 < 0x10) {
        iVar8 = (int)param_3 + 0xc;
      }
      else {
        iVar8 = *(int *)((int)param_3 + 0xc);
      }
      uVar5 = FUN_0040e1c0(iVar8,piVar4,uVar5);
      if (uVar5 == 0) {
        if (uVar9 < uVar2) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)(uVar9 != uVar2);
        }
      }
      bVar11 = (int)uVar5 < 0;
      if (bVar11) {
        puVar10 = (undefined4 *)*puVar6;
      }
      else {
        puVar10 = (undefined4 *)puVar6[2];
      }
    } while (*(char *)((int)puVar10 + 0x29) == '\0');
    uVar9 = (uint)param_3;
  }
  param_3 = puVar6;
  if (bVar11) {
    if (puVar6 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar6 = (undefined4 *)FUN_0040d030(&param_3,1,uVar9);
      *param_2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_0040d3d0();
  }
  piVar4 = (int *)(uVar9 + 0xc);
  if (*(uint *)(uVar9 + 0x20) < 0x10) {
    piVar7 = piVar4;
  }
  else {
    piVar7 = (int *)*piVar4;
  }
  iVar8 = FUN_0040e240(0,param_3[7],piVar7,*(undefined4 *)(uVar9 + 0x1c));
  if (iVar8 < 0) {
    puVar6 = (undefined4 *)FUN_0040d030(&param_3,bVar11,uVar9);
    uVar3 = *puVar6;
    *(undefined1 *)(param_2 + 1) = 1;
    *param_2 = uVar3;
    return;
  }
  FUN_0040c110(param_1 + 0xd,piVar4);
  if ((&DAT_02480db0)[uVar9 >> 0x10] == '\0') {
    FUN_00402b90(uVar9);
  }
  else {
    FUN_00402af0(uVar9);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = param_3;
  return;
}

