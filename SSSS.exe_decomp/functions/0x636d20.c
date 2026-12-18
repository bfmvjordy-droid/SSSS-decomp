// rea decompile_all
// name: FUN_00636d20
// address: 0x636d20
// body: available
// range: 0x636d20-0x636f3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00636d20(undefined4 param_1,float *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  undefined1 local_50 [44];
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = local_50 + 0x4c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1137b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00635cc0();
  *in_ECX = XG::MapExplosion::vftable;
  in_ECX[2] = *param_3;
  in_ECX[3] = param_3[1];
  in_ECX[4] = param_3[2];
  in_ECX[5] = param_3[3];
  in_ECX[6] = param_3[4];
  local_14 = 0;
  in_ECX[7] = param_3[5];
  FUN_00635b30(in_ECX + 8,param_2);
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = param_3[1];
  in_ECX[0x11] = param_1;
  in_ECX[0x13] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  fVar3 = (float10)FUN_00635bf0();
  local_24 = (float)fVar3;
  FUN_005e83c0((float)((float10)*param_2 - fVar3),(float)((float10)param_2[1] - fVar3),
               (float)((float10)param_2[2] - fVar3),0);
  FUN_005e83c0(local_24 + *param_2,param_2[1] + local_24,param_2[2] + local_24,0);
  FUN_00c451b0();
  if (*param_3 == -1) {
    local_24 = (float)FUN_00636030(0xd0);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (local_24 != 0.0) {
      uVar1 = FUN_00c70cf0(local_50,0);
      goto LAB_00636e86;
    }
  }
  else {
    local_24 = (float)FUN_00636030(0xe0);
    local_14 = CONCAT31(local_14._1_3_,1);
    if (local_24 != 0.0) {
      uVar1 = FUN_00635b60(local_50,0,*param_3);
      goto LAB_00636e86;
    }
  }
  uVar1 = 0;
LAB_00636e86:
  in_ECX[0x12] = uVar1;
  local_14 = local_14 & 0xffffff00;
  FUN_00c46f60(uVar1);
  local_24 = (float)FUN_00636090(0x1c);
  local_14._0_1_ = 3;
  if (local_24 == 0.0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00df9cf0(in_ECX[0x12],in_ECX,0x3dcccccd,0);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  in_ECX[0x13] = iVar2;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 8;
  }
  FUN_00c471e0(iVar2);
  FUN_00536040();
  FUN_00536040();
  FUN_00c451c0();
  FUN_00423ef0();
  FUN_00636cc0(&local_24);
  FUN_00423f10();
  ExceptionList = local_1c;
  return;
}

