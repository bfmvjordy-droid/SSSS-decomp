// rea decompile_all
// name: FUN_00893310
// address: 0x893310
// body: available
// range: 0x893310-0x8934df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00893310(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  uint *puVar8;
  sbyte sVar9;
  byte *pbVar10;
  
  pbVar10 = param_2;
  bVar3 = false;
  if ((param_2 == (byte *)0x0) || (param_1 == 0)) {
    return 6;
  }
  bVar6 = *param_2;
  uVar5 = bVar6 - 4;
  param_2 = (byte *)0x0;
  puVar8 = *(uint **)(param_1 + 0x20);
  bVar4 = false;
  if (uVar5 < 0x16) {
    puVar7 = *(uint **)(param_1 + 0x20);
    do {
      puVar8 = puVar7;
      bVar4 = bVar3;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00893357::switchdataD_00893508)[uVar5]) {
      case 4:
        param_2 = (byte *)FUN_00893220(param_1,*(undefined2 *)(pbVar10 + 2));
        if (param_2 == (byte *)0x0) {
          puVar8 = *(uint **)(param_1 + 0x20);
          bVar3 = true;
          goto LAB_0089349b;
        }
        goto LAB_008934b3;
      default:
        goto switchD_00893357_caseD_5;
      case 8:
      case 9:
        uVar5 = (uint)(byte)*puVar7;
        puVar8 = (uint *)((int)puVar7 + 1);
        sVar9 = 0x18;
        break;
      case 0xc:
      case 0xd:
        puVar8 = (uint *)((int)puVar7 + 2);
        uVar5 = (uint)CONCAT11((byte)*puVar7,*(byte *)((int)puVar7 + 1));
        sVar9 = 0x10;
        break;
      case 0xe:
      case 0xf:
        puVar8 = (uint *)((int)puVar7 + 2);
        uVar5 = (uint)(ushort)*puVar7;
        sVar9 = 0x10;
        break;
      case 0x10:
      case 0x11:
        puVar8 = puVar7 + 1;
        uVar5 = CONCAT31(CONCAT21(CONCAT11((byte)*puVar7,*(byte *)((int)puVar7 + 1)),
                                  *(byte *)((int)puVar7 + 2)),*(byte *)((int)puVar7 + 3));
        sVar9 = 0;
        break;
      case 0x12:
      case 0x13:
        puVar8 = puVar7 + 1;
        uVar5 = *puVar7;
        sVar9 = 0;
        break;
      case 0x14:
      case 0x15:
        uVar2 = CONCAT11((byte)*puVar7,*(byte *)((int)puVar7 + 1));
        bVar1 = *(byte *)((int)puVar7 + 2);
        goto LAB_0089346a;
      case 0x16:
      case 0x17:
        uVar2 = *(undefined2 *)((int)puVar7 + 1);
        bVar1 = (byte)*puVar7;
LAB_0089346a:
        puVar8 = (uint *)((int)puVar7 + 3);
        uVar5 = (uint)CONCAT21(uVar2,bVar1);
        sVar9 = 8;
        break;
      case 0x18:
      case 0x19:
        puVar8 = (uint *)((uint)pbVar10[1] + (int)puVar7);
        if (puVar8 <= *(uint **)(param_1 + 0x24)) {
          if (bVar6 == 0x18) {
            memcpy((void *)((uint)*(ushort *)(pbVar10 + 2) + param_3),puVar7,(uint)pbVar10[1]);
          }
          goto LAB_0089349b;
        }
        param_2 = (byte *)0x55;
        goto LAB_008934b3;
      }
      if ((bVar6 & 1) != 0) {
        uVar5 = (int)(uVar5 << sVar9) >> sVar9;
      }
      puVar7 = (uint *)((uint)*(ushort *)(pbVar10 + 2) + param_3);
      if (pbVar10[1] == 1) {
        *(char *)puVar7 = (char)uVar5;
      }
      else if (pbVar10[1] == 2) {
        *(short *)puVar7 = (short)uVar5;
      }
      else {
        *puVar7 = uVar5;
      }
LAB_0089349b:
      bVar6 = pbVar10[4];
      pbVar10 = pbVar10 + 4;
      uVar5 = bVar6 - 4;
      puVar7 = puVar8;
      bVar4 = bVar3;
    } while (uVar5 < 0x16);
  }
switchD_00893357_caseD_5:
  bVar3 = bVar4;
  *(uint **)(param_1 + 0x20) = puVar8;
LAB_008934b3:
  if (bVar3) {
    FUN_008932e0(param_1);
  }
  return (int)param_2;
}

