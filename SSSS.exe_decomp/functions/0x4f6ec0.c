// rea decompile_all
// name: FUN_004f6ec0
// address: 0x4f6ec0
// body: available
// range: 0x4f6ec0-0x4f701a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f6fbd to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f6ec0(int *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int in_ECX;
  int iVar3;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  char unaff_DI;
  undefined1 local_7c [2];
  undefined1 auStack_7a [2];
  int local_78;
  undefined1 *local_74;
  undefined **ppuStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_28;
  void *pvStack_20;
  uint local_1c;
  undefined1 uStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00f27601;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)local_7c;
  ExceptionList = &local_14;
  local_6c = 0;
  local_68 = 0;
  local_78 = 0;
  local_74 = (undefined1 *)0x0;
  local_7c[0] = 0;
  local_c = 3;
  cVar1 = (**(code **)(*param_1 + 4))
                    ("InputBuffer",&CryptoPP::ConstByteArrayParameter::RTTI_Type_Descriptor,local_7c
                     ,DAT_01ed6da0 ^ (uint)(local_7c + -0xc));
  if (cVar1 == '\0') {
    uStack_30 = 0xf;
    uStack_34 = 0;
    auStack_44[0] = 0;
    FUN_0040ee20("StringStore: missing InputBuffer argument",0x29);
    uStack_18 = 4;
    std::exception::exception((exception *)&ppuStack_70);
    uStack_18 = 5;
    ppuStack_70 = CryptoPP::Exception::vftable;
    uStack_64 = 1;
    uStack_4c = 0xf;
    uStack_50 = 0;
    uStack_60 = 0;
    FUN_0040e860(auStack_44,0,0xffffffff);
    uStack_18 = 4;
    ppuStack_70 = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&ppuStack_70,(ThrowInfo *)&DAT_01ac15cc);
  }
  puVar2 = local_74;
  if (unaff_DI == '\0') {
    puVar2 = unaff_ESI;
  }
  *(undefined1 **)(in_ECX + 0x14) = puVar2;
  iVar3 = local_78;
  if (unaff_DI == '\0') {
    iVar3 = unaff_EBX;
  }
  *(int *)(in_ECX + 0x18) = iVar3;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  puVar2 = local_74;
  for (iVar3 = local_78; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  free(local_74);
  ExceptionList = pvStack_20;
  __security_check_cookie(uStack_28 ^ (uint)(local_7c + -0xc));
  return;
}

