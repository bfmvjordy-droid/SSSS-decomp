// rea decompile_all
// name: FUN_004e7c20
// address: 0x4e7c20
// body: available
// range: 0x4e7c20-0x4e7ce7 inclusive
// range: 0x4e7cfd-0x4e7d6e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e7c20(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int *in_EDX;
  undefined1 *puVar4;
  uint uStack_50;
  char local_38 [4];
  undefined1 *local_34;
  int local_30;
  int local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f27950;
  local_10 = ExceptionList;
  uStack_50 = DAT_01ed6da0 ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_20 = param_1;
  local_28 = 0;
  local_24 = (undefined1 *)0x0;
  local_34 = (undefined1 *)0x0;
  local_30 = 0;
  local_38[0] = '\0';
  local_8 = 4;
  local_18 = uStack_50;
  cVar1 = (**(code **)(*in_EDX + 4))
                    (&DAT_01a81f5c,&CryptoPP::ConstByteArrayParameter::RTTI_Type_Descriptor,local_38
                    );
  local_8 = 3;
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*in_EDX + 4))(&DAT_01a81f5c,&.PBE::RTTI_Type_Descriptor,&local_1c);
    if (cVar1 == '\0') {
      FUN_004e7770();
      *local_20 = 0;
      puVar4 = local_24;
      for (iVar3 = local_28; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      free(local_24);
      goto LAB_004e7d51;
    }
    if (local_1c == (undefined1 *)0x0) {
      FUN_004e7870();
    }
    uVar2 = (**(code **)(*in_ECX + 0x20))();
  }
  else {
    local_1c = local_24;
    if (local_38[0] == '\0') {
      local_1c = local_34;
    }
    if (local_1c == (undefined1 *)0x0) {
      FUN_004e7870();
    }
    iVar3 = local_28;
    if (local_38[0] == '\0') {
      iVar3 = local_30;
    }
    uVar2 = FUN_004e7970(iVar3);
  }
  *local_20 = uVar2;
  puVar4 = local_24;
  for (iVar3 = local_28; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  free(local_24);
LAB_004e7d51:
  ExceptionList = local_10;
  uStack_50 = 0x4e7d69;
  __security_check_cookie(local_18 ^ (uint)(local_38 + 0x34));
  return;
}

