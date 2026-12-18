// rea decompile_all
// name: FUN_009a1d47
// address: 0x9a1d47
// body: available
// range: 0x9a1d47-0x9a1f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009a1ee8) */
/* WARNING: Removing unreachable block (ram,0x009a1efe) */

undefined4
FUN_009a1d47(undefined4 *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  
  puVar2 = param_1;
  pbVar1 = (byte *)((int)param_2 + 0x10);
  iVar3 = *(int *)(param_3 + 0x50);
  *param_1 = *(undefined4 *)(param_3 + 8);
  param_1[7] = param_5;
  iVar3 = iVar3 + -0x10;
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 0x80);
  if ((*(char *)((int)param_2 + 4) == '\0') && (bVar7 = 0x5f, iVar3 != 0)) {
    pbVar9 = pbVar1;
    iVar10 = iVar3;
    do {
      *pbVar9 = *pbVar9 ^ bVar7;
      bVar7 = bVar7 * '\x15';
      pbVar9 = pbVar9 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (((DAT_01b046cc != 0) && (*(int *)(param_3 + 0x60) != 0)) && (*(int *)(param_3 + 0xa4) != 0)) {
    uVar8 = 0xbeef00;
    param_1 = (undefined4 *)iVar3;
    param_2 = pbVar1;
    if (iVar3 != 0) {
      do {
        param_1 = (undefined4 *)((int)param_1 + -1);
        uVar8 = uVar8 * 0x301 + (uint)*param_2;
        param_2 = param_2 + 1;
      } while (param_1 != (undefined4 *)0x0);
      if (uVar8 == 0) {
        uVar8 = 1;
      }
    }
    if (*(uint *)(param_3 + 0x60) != ~uVar8) {
      return 0;
    }
  }
  iVar3 = FUN_00e6e104(param_4,pbVar1,iVar3);
  if (iVar3 == 0) {
    *(undefined4 *)(param_3 + 0x60) = 0;
  }
  else {
    uVar4 = FUN_009a11a6(0,"Gdata");
    uVar5 = FUN_009a11a6(0,"Fdata");
    uVar6 = FUN_009a11a6(0,"AttrData");
    FUN_009a11a6(0,"GinfData");
    FUN_00e6df6c(iVar3);
    iVar3 = FUN_00e6e104(param_4,uVar4,0);
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      iVar3 = FUN_00e6e104(param_4,uVar5,0);
      puVar2[2] = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_00e6e104(param_4,uVar6,0);
        puVar2[3] = iVar3;
        if (iVar3 != 0) {
          uVar4 = FUN_00e6e1f5(puVar2[1]);
          puVar2[4] = uVar4;
          uVar4 = FUN_00e6e1f5(puVar2[2]);
          puVar2[5] = uVar4;
          uVar4 = FUN_00e6e1f5(puVar2[3]);
          puVar2[6] = uVar4;
          puVar2[10] = 0;
          puVar2[9] = 0;
          return 1;
        }
      }
    }
    FUN_009a1cfe();
    *(undefined4 *)(param_3 + 0x60) = 0;
  }
  return 0;
}

