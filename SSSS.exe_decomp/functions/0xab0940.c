// rea decompile_all
// name: FUN_00ab0940
// address: 0xab0940
// body: available
// range: 0xab0940-0xab0da2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab0940(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  int *piVar5;
  LPVOID pvVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint auStack_8c [3];
  undefined4 uStack_80;
  
  FUN_00e737c0(param_1,"stride");
  FUN_00e737c0(param_2,"stride");
  pbVar3 = (byte *)FUN_00e73910(0);
  bVar1 = *pbVar3;
  puVar4 = (uint *)FUN_00e738a0(0);
  *puVar4 = (uint)bVar1;
  FUN_00e737c0(param_1,"positionOffset");
  FUN_00e737c0(param_1,"normalOffset");
  FUN_00e737c0(param_1,"tangentOffset");
  FUN_00e737c0(param_1,"binormalOffset");
  FUN_00e737c0(param_1,"numBonesPerVertex");
  FUN_00e737c0(param_1,"boneIndexOffset");
  FUN_00e737c0(param_1,"boneWeightOffset");
  FUN_00e737c0(param_1,"numTextureChannels");
  FUN_00e737c0(param_1,"tFloatCoordOffset");
  FUN_00e737c0(param_1,"tQuantizedCoordOffset");
  FUN_00e737c0(param_1,"colorOffset");
  FUN_00e737c0(param_2,"decls");
  piVar5 = (int *)FUN_00e73810();
  iVar9 = 0;
  pbVar3 = (byte *)FUN_00e73910(0);
  bVar1 = *pbVar3;
  piVar5[2] = bVar1 + 7;
  piVar5[1] = 0;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))((bVar1 + 7) * 8);
  *piVar5 = iVar7;
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != -1) {
    pbVar3 = (byte *)FUN_00e73910(0);
    auStack_8c[0] = (uint)*pbVar3;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + 1;
    auStack_8c[1] = 0x10007;
    memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
  }
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != -1) {
    pbVar3 = (byte *)FUN_00e73910(0);
    auStack_8c[0] = (uint)*pbVar3;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + 1;
    auStack_8c[1] = 0x40007;
    memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
  }
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != -1) {
    pbVar3 = (byte *)FUN_00e73910(0);
    auStack_8c[0] = (uint)*pbVar3;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + 1;
    auStack_8c[1] = 0x80007;
    memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
  }
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != -1) {
    pbVar3 = (byte *)FUN_00e73910(0);
    auStack_8c[0] = (uint)*pbVar3;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + 1;
    auStack_8c[1] = 0x100007;
    memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
  }
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != '\0') {
    pcVar8 = (char *)FUN_00e73910(0);
    if (*pcVar8 != -1) {
      pbVar3 = (byte *)FUN_00e73910(0);
      auStack_8c[0] = (uint)*pbVar3;
      iVar7 = piVar5[1];
      piVar5[1] = iVar7 + 1;
      auStack_8c[1] = 0x800001;
      memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
    }
    pcVar8 = (char *)FUN_00e73910(0);
    if (*pcVar8 != -1) {
      pbVar3 = (byte *)FUN_00e73910(0);
      auStack_8c[0] = (uint)*pbVar3;
      iVar7 = piVar5[1];
      piVar5[1] = iVar7 + 1;
      auStack_8c[1] = 0x400001;
      memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
    }
  }
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != -1) {
    pbVar3 = (byte *)FUN_00e73910(0);
    auStack_8c[0] = (uint)*pbVar3;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + 1;
    auStack_8c[1] = 0x20003;
    memcpy((void *)(*piVar5 + iVar7 * 8),auStack_8c,8);
  }
  iVar7 = 0;
  pcVar8 = (char *)FUN_00e73910(0);
  if (*pcVar8 != '\0') {
    do {
      pcVar8 = (char *)FUN_00e73910(0);
      if (*pcVar8 == -1) {
        pcVar8 = (char *)FUN_00e73910(0);
        if (*pcVar8 != -1) {
          pbVar3 = (byte *)FUN_00e73910(0);
          auStack_8c[2] = (uint)*pbVar3 + iVar7;
          iVar2 = piVar5[1];
          piVar5[1] = iVar2 + 1;
          uStack_80 = 0x200002;
          memcpy((void *)(*piVar5 + iVar2 * 8),auStack_8c + 2,8);
          iVar7 = iVar7 + 4;
        }
      }
      else {
        pbVar3 = (byte *)FUN_00e73910(0);
        auStack_8c[0] = (uint)*pbVar3 + iVar7;
        iVar2 = piVar5[1];
        piVar5[1] = iVar2 + 1;
        auStack_8c[1] = 0x200004;
        memcpy((void *)(*piVar5 + iVar2 * 8),auStack_8c,8);
        iVar7 = iVar7 + 8;
      }
      iVar9 = iVar9 + 1;
      pbVar3 = (byte *)FUN_00e73910(0);
    } while (iVar9 < (int)(uint)*pbVar3);
  }
  (**(code **)(*param_3 + 0x14))(*piVar5,piVar5[2] * 8,0x1b);
  piVar5[2] = piVar5[2] | 0x80000000;
  return;
}

