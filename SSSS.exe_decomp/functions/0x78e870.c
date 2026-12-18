// rea decompile_all
// name: FUN_0078e870
// address: 0x78e870
// body: available
// range: 0x78e870-0x78ec58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078e870(int param_1,float param_2,float param_3,float param_4,int param_5)

{
  undefined *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined1 local_70 [48];
  undefined1 local_40 [28];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = in_ECX;
  local_14 = FUN_00519bc0();
  if ((((local_14 != 0) && (param_1 != -1)) &&
      ((param_5 == 0 || (iVar3 = FUN_00529b40(), param_1 != iVar3)))) &&
     (local_24 = FUN_00607c90(), local_24 != 0)) {
    iVar3 = FUN_006dbfa0();
    if (iVar3 != 0) {
      uVar8 = 1;
      uVar4 = FUN_00514020(1);
      FUN_00603750(uVar4,uVar8);
      FUN_0077e4f0();
    }
    iVar3 = FUN_0077e2c0();
    if (iVar3 != 0) {
      uVar4 = FUN_00514020();
      FUN_006dc900(uVar4);
      FUN_0077e500();
    }
    FUN_0052a3b0();
    FUN_0052a3c0();
    FUN_0077e510();
    FUN_0077e520();
    FUN_0077e530();
    FUN_0077e540();
    FUN_0052a6b0();
    FUN_0077e560();
    FUN_006dbea0();
    FUN_0077e080();
    FUN_0078dc60();
    FUN_00786e20();
    local_18 = in_ECX + 0xa40;
    iVar3 = FUN_007830b0();
    if (iVar3 == 0x4000) {
      FUN_0077f730();
    }
    else {
      FUN_0077f770(2);
    }
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    FUN_007826c0();
    FUN_007719e0();
    FUN_007718a0(0);
    FUN_007718d0(0);
    iVar3 = FUN_0052a1f0();
    if (iVar3 != 0) {
      uVar4 = FUN_0077f0d0(0);
      FUN_00506550(uVar4);
    }
    puVar5 = (undefined4 *)FUN_0077f410(local_70,param_1);
    local_20 = (undefined4 *)(in_ECX + 0xbc);
    puVar6 = local_20;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    if ((*(uint *)(local_1c + 0xc0) & 0x150) == 0) {
      FUN_006dc120(0x20);
    }
    else {
      FUN_0077eaf0(0x20);
    }
    *(int *)(local_1c + 0x14) = *(int *)(local_1c + 0x14) + 1;
    if (0xefffffff < *(uint *)(local_1c + 0x14)) {
      *(undefined4 *)(local_1c + 0x14) = 0;
    }
    FUN_0077dca0();
    FUN_00782de0(*(undefined4 *)(local_1c + 0xe4));
    FUN_007840b0();
    uVar4 = FUN_00513960();
    FUN_005700d0(uVar4);
    iVar3 = FUN_0052a790();
    if (iVar3 < 0) {
      FUN_00775e30(local_20,0);
      if (!NAN(param_3) && 0.0 < param_3 != (param_3 == 0.0)) {
        fVar7 = (float10)FUN_00429570(param_3,0,0x3f800000);
        FUN_006dba10((float)fVar7);
      }
      if (0.0 <= param_4) {
        FUN_0077ca20(param_4);
      }
    }
    puVar1 = PTR_DAT_01ed7834;
    *(undefined4 *)(local_1c + 0x30) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(local_1c + 0x34) = *(undefined4 *)(puVar1 + 4);
    *(undefined4 *)(local_1c + 0x38) = *(undefined4 *)(puVar1 + 8);
    *(undefined4 *)(local_1c + 0x3c) = *(undefined4 *)(puVar1 + 0xc);
    puVar1 = PTR_DAT_01ed7834;
    *(undefined4 *)(local_1c + 0x40) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(local_1c + 0x44) = *(undefined4 *)(puVar1 + 4);
    *(undefined4 *)(local_1c + 0x48) = *(undefined4 *)(puVar1 + 8);
    *(undefined4 *)(local_1c + 0x4c) = *(undefined4 *)(puVar1 + 0xc);
    iVar3 = FUN_00529b50();
    if ((*(byte *)(iVar3 + 0x28) & 2) != 0) {
      FUN_0077e640();
    }
    FUN_00784040();
    iVar3 = FUN_005141d0();
    if (iVar3 == 0x13) {
      iVar3 = FUN_00771020(1);
      if (iVar3 != 0) {
        uVar4 = FUN_00783170(local_40,1);
        FUN_00789010(uVar4);
      }
      iVar3 = FUN_005163d0(0x204c);
      if (iVar3 != 0) {
        uVar4 = FUN_005151d0();
        switch(uVar4) {
        case 0:
        case 0xc:
        case 0x11:
        case 0x20:
        case 0x22:
        case 0x25:
        case 0x28:
        case 0x29:
        case 0x3d:
          FUN_007709b0(5,0xffffffff);
        }
        FUN_00772070(0);
        FUN_00772090(0);
      }
    }
    iVar3 = FUN_005280f0();
    if (iVar3 != 0) {
      FUN_00519bc0();
      FUN_0077ca90();
    }
    FUN_00788f00();
    uVar4 = FUN_0051c380();
    sVar2 = FUN_0045f030(uVar4);
    *(int *)(local_1c + 0x84) = (int)sVar2;
    *(int *)(local_1c + 0x80) = sVar2 + -1;
    uVar4 = FUN_0077ca10();
    sVar2 = FUN_0045f030(uVar4);
    *(int *)(local_1c + 0x88) = (int)sVar2;
    uVar4 = FUN_0077ca40();
    sVar2 = FUN_0045f030(uVar4);
    *(int *)(local_1c + 0x8c) = (int)sVar2;
    if (param_2 < 0.0) {
      param_2 = 1.0;
    }
    *(float *)(local_1c + 0x98) = param_2;
    uVar4 = FUN_0052a000(param_2);
    FUN_0078c470(uVar4,param_2);
    FUN_0078a1d0();
  }
  return;
}

