// rea decompile_all
// name: FUN_00c76c70
// address: 0xc76c70
// body: available
// range: 0xc76c70-0xc76dcc inclusive
// range: 0xc76dd0-0xc76f0c inclusive
// range: 0xc76f10-0xc76f5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c76c70(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  short unaff_BX;
  int *piVar9;
  int local_414;
  int local_410;
  undefined4 *local_408;
  int local_404 [257];
  
  sVar4 = *(short *)(in_ECX + 0x12) + -1;
  if (*(short *)(in_ECX + 0x12) == 0) {
    iVar5 = *(char *)(param_1 + 0x10) + param_1;
    iVar6 = *(char *)(param_2 + 0x10) + param_2;
    puVar3 = (undefined4 *)*param_4;
    local_410 = param_2;
    local_414 = param_1;
    local_408 = param_4;
    piVar9 = local_404;
    for (puVar8 = param_4 + 4; puVar8 < puVar3; puVar8 = puVar8 + 0xc) {
      bVar2 = *(byte *)(puVar8[8] + *(int *)(in_ECX + 0x20));
      if (bVar2 == 0xff) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(in_ECX + 0x3c);
        iVar7 = (uint)*(ushort *)(iVar7 + 6) * 0x20 + 0x30 +
                (uint)*(byte *)(iVar7 + 10) * (int)(short)(ushort)bVar2 + iVar7;
      }
      *piVar9 = iVar7;
      piVar9 = piVar9 + 1;
    }
    FUN_00c754f0(*(undefined4 *)(in_ECX + 0xc),&local_414);
    if (*(short *)(iVar5 + 0x204) != 0) {
      FUN_00c78280(iVar5,&local_414);
    }
    if (*(short *)(iVar6 + 0x204) != 0) {
      FUN_00c78280(iVar6,&local_414);
    }
    (**(code **)(*(int *)param_4[1] + 0x18))(*(undefined4 *)(in_ECX + 0x38),8);
    sVar4 = unaff_BX;
  }
  *(short *)(in_ECX + 0x12) = sVar4;
  puVar3 = (undefined4 *)*param_4;
  puVar8 = param_4 + 4;
  if (puVar8 < puVar3) {
    if (3 < ((int)puVar3 + (0x2f - (int)puVar8)) / 0x30) {
      iVar5 = *(int *)(in_ECX + 0x20);
      iVar6 = *(int *)(in_ECX + 0x3c);
      param_4 = param_4 + 10;
      do {
        puVar1 = (undefined4 *)((uint)*(byte *)(param_4[2] + iVar5) * 0x20 + 0x30 + iVar6);
        *puVar1 = *puVar8;
        puVar1[1] = param_4[-5];
        puVar1[2] = param_4[-4];
        puVar1[3] = param_4[-3];
        puVar1[4] = param_4[-2];
        puVar1[5] = param_4[-1];
        puVar1[6] = *param_4;
        puVar1[7] = param_4[1];
        puVar1 = (undefined4 *)((uint)*(byte *)(param_4[0xe] + iVar5) * 0x20 + 0x30 + iVar6);
        *puVar1 = param_4[6];
        puVar1[1] = param_4[7];
        puVar1[2] = param_4[8];
        puVar1[3] = param_4[9];
        puVar1[4] = param_4[10];
        puVar1[5] = param_4[0xb];
        puVar1[6] = param_4[0xc];
        puVar1[7] = param_4[0xd];
        puVar1 = (undefined4 *)((uint)*(byte *)(param_4[0x1a] + iVar5) * 0x20 + 0x30 + iVar6);
        *puVar1 = param_4[0x12];
        puVar1[1] = param_4[0x13];
        puVar1[2] = param_4[0x14];
        puVar1[3] = param_4[0x15];
        puVar1[4] = param_4[0x16];
        puVar1[5] = param_4[0x17];
        puVar1[6] = param_4[0x18];
        puVar1[7] = param_4[0x19];
        puVar1 = (undefined4 *)((uint)*(byte *)(param_4[0x26] + iVar5) * 0x20 + 0x30 + iVar6);
        puVar8 = puVar8 + 0x30;
        *puVar1 = param_4[0x1e];
        puVar1[1] = param_4[0x1f];
        puVar1[2] = param_4[0x20];
        puVar1[3] = param_4[0x21];
        puVar1[4] = param_4[0x22];
        puVar1[5] = param_4[0x23];
        puVar1[6] = param_4[0x24];
        puVar1[7] = param_4[0x25];
        param_4 = param_4 + 0x30;
      } while ((int)puVar8 < (int)(puVar3 + -0x24));
    }
    if (puVar8 < puVar3) {
      iVar5 = *(int *)(in_ECX + 0x20);
      iVar6 = *(int *)(in_ECX + 0x3c);
      iVar7 = (uint)((int)puVar3 + (-1 - (int)puVar8)) / 0x30 + 1;
      puVar8 = puVar8 + 6;
      do {
        puVar3 = (undefined4 *)((uint)*(byte *)(puVar8[2] + iVar5) * 0x20 + 0x30 + iVar6);
        iVar7 = iVar7 + -1;
        *puVar3 = puVar8[-6];
        puVar3[1] = puVar8[-5];
        puVar3[2] = puVar8[-4];
        puVar3[3] = puVar8[-3];
        puVar3[4] = puVar8[-2];
        puVar3[5] = puVar8[-1];
        puVar3[6] = *puVar8;
        puVar3[7] = puVar8[1];
        puVar8 = puVar8 + 0xc;
      } while (iVar7 != 0);
    }
  }
  return;
}

