// rea decompile_all
// name: FUN_0062e520
// address: 0x62e520
// body: available
// range: 0x62e520-0x62e6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0062e520(uint param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  int in_ECX;
  undefined4 local_6c;
  undefined2 local_68;
  undefined2 local_66;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f10d30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_006254c0(local_18);
  local_14 = *puVar3;
  uVar4 = FUN_006254e0(local_18);
  cVar2 = FUN_00625500(uVar4);
  while( true ) {
    if (cVar2 == '\0') {
      uVar5 = FUN_00622ea0();
      FUN_00626040();
      local_8 = 0;
      local_1c = uVar5;
      FUN_0044ced0(param_4);
      FUN_0062d220(local_38);
      FUN_0062d000();
      uVar4 = param_1;
      local_8._0_1_ = 1;
      local_6c = 0;
      local_68 = (undefined2)param_1;
      local_66 = param_2;
      FUN_0062d020(*(undefined4 *)(in_ECX + 0x14));
      param_1 = param_3 & 0xffff;
      puVar3 = &param_1;
      FUN_00620840(uVar4);
      FUN_006297e0(puVar3);
      FUN_0062e480(&local_6c);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_0062d010();
      FUN_00626050();
      ExceptionList = local_10;
      return uVar5;
    }
    uVar4 = FUN_00620970(param_4);
    cVar2 = FUN_00627b50(uVar4);
    if (cVar2 != '\0') break;
    FUN_00620980();
    uVar4 = FUN_006254e0(local_18);
    cVar2 = FUN_00625500(uVar4);
  }
  iVar6 = FUN_00620970();
  uVar4 = *(undefined4 *)(iVar6 + 0x1c);
  uVar5 = param_1;
  FUN_00620950(uVar4);
  FUN_00620840(uVar5);
  puVar3 = (undefined4 *)FUN_00625300(&param_4);
  param_4 = *puVar3;
  uVar5 = FUN_00625320(&param_1);
  cVar2 = FUN_00625520(uVar5);
  uVar1 = param_3;
  while( true ) {
    if (cVar2 == '\0') {
      param_4 = uVar1 & 0xffff;
      FUN_006297e0(&param_4);
      ExceptionList = local_10;
      return uVar4;
    }
    psVar7 = (short *)thunk_FUN_006209a0();
    if ((int)*psVar7 == uVar1) break;
    FUN_00623430();
    uVar5 = FUN_00625320(&param_1);
    cVar2 = FUN_00625520(uVar5);
  }
  ExceptionList = local_10;
  return uVar4;
}

