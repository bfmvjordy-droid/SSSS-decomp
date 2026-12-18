// rea decompile_all
// name: FUN_004f4880
// address: 0x4f4880
// body: available
// range: 0x4f4880-0x4f4a66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f49db to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f4880(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  undefined4 *unaff_ESI;
  uint unaff_EDI;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 uStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [32];
  uint uStack_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f256e9;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_7c;
  ExceptionList = &local_c;
  local_78 = param_4;
  local_7c = 4;
  (**(code **)(*param_1 + 4))
            ("BlockPaddingScheme",
             &.?AW4BlockPaddingScheme@BlockPaddingSchemeDef@CryptoPP@@::RTTI_Type_Descriptor,
             &local_7c,DAT_01ed6da0 ^ (uint)(auStack_54 + -0x34));
  uVar4 = (**(code **)(**(int **)(in_ECX + 0x54) + 0xc))();
  if (uVar4 < 2) {
LAB_004f4915:
    bVar2 = false;
  }
  else {
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x54) + 0x24))();
    if (iVar5 != 0) goto LAB_004f4915;
    bVar2 = true;
  }
  if (unaff_EDI == 4) {
    unaff_EDI = -(uint)bVar2 & 2;
  }
  *(uint *)(in_ECX + 0x58) = unaff_EDI;
  if ((!bVar2) && ((unaff_EDI == 2 || (unaff_EDI == 3)))) {
    uVar6 = (**(code **)(**(int **)(in_ECX + 0x54) + 8))(auStack_54);
    uStack_14 = 0;
    uVar6 = FUN_004ebc40(auStack_3c,
                         "StreamTransformationFilter: PKCS_PADDING and ONE_AND_ZEROS_PADDING cannot be used with "
                         ,uVar6);
    uStack_14._0_1_ = 1;
    std::exception::exception((exception *)(auStack_54 + -0x30));
    uStack_14._0_1_ = 2;
    local_78 = 1;
    uStack_60 = 0xf;
    uStack_64 = 0;
    uStack_74 = 0;
    FUN_0040e860(uVar6,0,0xffffffff);
    uStack_14 = CONCAT31(uStack_14._1_3_,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_54 + -0x30,(ThrowInfo *)&DAT_01ac15cc);
  }
  *param_2 = 0;
  uVar6 = (**(code **)(**(int **)(in_ECX + 0x54) + 0xc))();
  *param_3 = uVar6;
  iVar5 = *(int *)(in_ECX + 0x58);
  piVar1 = *(int **)(in_ECX + 0x54);
  iVar7 = (**(code **)(*piVar1 + 0x24))();
  if (iVar7 == 0) {
    uVar4 = (**(code **)(*piVar1 + 0xc))();
    if (1 < uVar4) {
      cVar3 = (**(code **)(*piVar1 + 0x34))();
      if (((cVar3 == '\0') && (iVar5 != 0)) && (iVar5 != 1)) {
        uVar6 = (**(code **)(*piVar1 + 0xc))();
        goto LAB_004f4a3e;
      }
    }
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*piVar1 + 0x24))();
  }
LAB_004f4a3e:
  *unaff_ESI = uVar6;
  ExceptionList = pvStack_18;
  __security_check_cookie(uStack_1c ^ (uint)(auStack_54 + -0x34));
  return;
}

