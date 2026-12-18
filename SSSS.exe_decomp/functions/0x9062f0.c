// rea decompile_all
// name: FUN_009062f0
// address: 0x9062f0
// body: available
// range: 0x9062f0-0x906400 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009062f0(int *param_1,ushort param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined1 *puVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar8 = (uint)param_2;
  if ((uint)param_1[0xc] <= uVar8) {
    return 0;
  }
  uVar3 = FUN_00922a33(*param_1,uVar8,0);
  *param_3 = uVar3;
  iVar1 = *param_1;
  puVar5 = (undefined1 *)
           (*(int *)(iVar1 + 0x14) * uVar8 + (uint)*(ushort *)(*(int *)(iVar1 + 0x24) + 2) +
           *(int *)(iVar1 + 8));
  sVar7 = CONCAT11(*puVar5,puVar5[1]);
  cVar2 = FUN_009228b2(iVar1,param_2,2);
  uVar8 = 0;
  *(char *)(param_3 + 1) = cVar2;
  if (cVar2 != '\0') {
    psVar4 = (short *)(param_3 + 2);
    do {
      *psVar4 = sVar7;
      uVar8 = uVar8 + 1;
      psVar4 = psVar4 + 1;
      sVar7 = sVar7 + 1;
    } while (uVar8 < *(byte *)(param_3 + 1));
    if (0x3f < uVar8) goto LAB_0090638f;
  }
  puVar9 = (undefined4 *)((int)param_3 + uVar8 * 2 + 8);
  for (uVar6 = 0x40 - uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = 0xffffffff;
    puVar9 = puVar9 + 1;
  }
  for (uVar8 = (uint)((0x40 - uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined2 *)puVar9 = 0xffff;
    puVar9 = (undefined4 *)((int)puVar9 + 2);
  }
LAB_0090638f:
  sVar7 = FUN_009228f7(*param_1,param_2,3);
  cVar2 = FUN_009228b2(*param_1,param_2,4);
  uVar8 = 0;
  *(char *)((int)param_3 + 5) = cVar2;
  if (cVar2 != '\0') {
    psVar4 = (short *)(param_3 + 0x22);
    do {
      *psVar4 = sVar7;
      uVar8 = uVar8 + 1;
      psVar4 = psVar4 + 1;
      sVar7 = sVar7 + 1;
    } while (uVar8 < *(byte *)((int)param_3 + 5));
    if (0x3f < uVar8) {
      return 1;
    }
  }
  puVar9 = (undefined4 *)((int)param_3 + uVar8 * 2 + 0x88);
  for (uVar6 = 0x40 - uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = 0xffffffff;
    puVar9 = puVar9 + 1;
  }
  for (uVar8 = (uint)((0x40 - uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined2 *)puVar9 = 0xffff;
    puVar9 = (undefined4 *)((int)puVar9 + 2);
  }
  return 1;
}

