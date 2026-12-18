// rea decompile_all
// name: FUN_0054f100
// address: 0x54f100
// body: available
// range: 0x54f100-0x54f609 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054f100(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  char **ppcVar3;
  undefined4 *puVar4;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06bae;
  local_10 = ExceptionList;
  local_68 = "POS_face_L";
  local_64 = "IMG_face_L";
  local_60 = "PLT_face_0L";
  local_5c = "PLT_face_1L";
  local_58 = "EF_faceL";
  local_54 = "POS_info_L";
  local_50 = "TXT_info_L";
  local_4c = "EF_infoL";
  local_48 = "POS_text_L";
  local_44 = "SYS_text_L";
  local_40 = "POS_face_R";
  local_3c = "IMG_face_R";
  local_38 = "PLT_face_0R";
  local_34 = "PLT_face_1R";
  local_30 = "EF_faceR";
  local_2c = "POS_info_R";
  local_28 = "TXT_info_R";
  local_24 = "EF_infoR";
  local_20 = "POS_text_R";
  local_1c = "SYS_text_R";
  ppcVar3 = &local_68;
  puVar4 = (undefined4 *)(in_ECX + 0x184);
  local_18 = 2;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-4] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-4] + 0x5c))(param_1,*ppcVar3);
    (**(code **)(*(int *)puVar4[-4] + 0x1c))(0);
    FUN_00508110(puVar4[-4]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-2] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-2] + 0x5c))(param_1,ppcVar3[1]);
    (**(code **)(*(int *)puVar4[-2] + 0x54))(param_1,*ppcVar3);
    FUN_00508110(puVar4[-2]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(param_1,ppcVar3[2]);
    (**(code **)(*(int *)*puVar4 + 0x54))(param_1,*ppcVar3);
    FUN_00508110(*puVar4);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[2] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[2] + 0x5c))(param_1,ppcVar3[3]);
    (**(code **)(*(int *)puVar4[2] + 0x54))(param_1,*ppcVar3);
    FUN_00508110(puVar4[2]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[4] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[4] + 0x5c))(param_1,ppcVar3[4]);
    (**(code **)(*(int *)puVar4[4] + 0x54))(param_1,*ppcVar3);
    FUN_00509f90(1);
    FUN_00508110(puVar4[4]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[6] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[6] + 0x5c))(param_1,ppcVar3[5]);
    (**(code **)(*(int *)puVar4[6] + 0x1c))(0);
    FUN_00508110(puVar4[6]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[8] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[8] + 0x5c))(param_1,ppcVar3[6]);
    (**(code **)(*(int *)puVar4[8] + 0x54))(param_1,ppcVar3[5]);
    FUN_00508110(puVar4[8]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[10] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[10] + 0x5c))(param_1,ppcVar3[7]);
    (**(code **)(*(int *)puVar4[10] + 0x54))(param_1,ppcVar3[5]);
    FUN_00508110(puVar4[10]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[0xc] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0xc] + 0x5c))(param_1,ppcVar3[8]);
    (**(code **)(*(int *)puVar4[0xc] + 0x1c))(0);
    FUN_00508110(puVar4[0xc]);
    iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 9;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    puVar4[0xe] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[0xe] + 0x5c))(param_1,ppcVar3[9]);
    (**(code **)(*(int *)puVar4[0xe] + 0x54))(param_1,ppcVar3[8]);
    FUN_00508110(puVar4[0xe]);
    puVar4 = puVar4 + 1;
    ppcVar3 = ppcVar3 + 10;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  FUN_005f72e0(0x25);
  *(undefined4 *)(local_14 + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

