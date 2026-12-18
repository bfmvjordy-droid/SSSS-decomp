// rea decompile_all
// name: FUN_00bc20e0
// address: 0xbc20e0
// body: available
// range: 0xbc20e0-0xbc2317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00bc20e0(undefined4 param_1,undefined4 param_2,CPropertySection *param_3,int param_4)

{
  _GUID *p_Var1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  float10 fVar5;
  bool local_111;
  _GUID local_110;
  undefined4 local_100;
  bool local_fc;
  undefined4 uStack_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  ulong local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  bool local_bc;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *local_80;
  
  FUN_00d23270(0);
  FUN_00d239e0(0);
  local_110.Data1 = 0x3f800000;
  if ((param_3[0x1c] == (CPropertySection)0x0) || (param_3[0x1e] != (CPropertySection)0x0)) {
    local_100 = 0;
  }
  FUN_00d231c0(&local_110);
  local_111 = param_3[0x1e] == (CPropertySection)0x0 && param_3[0x1f] != (CPropertySection)0x0;
  local_e0 = 0.5;
  local_c0 = 5;
  local_dc = 0.2;
  local_bc = true;
  local_d8 = 1.0;
  local_d0 = 0x3e4ccccd;
  local_cc = 0x3e4ccccd;
  local_c8 = 0x3d4ccccd;
  local_c4 = 0;
  fVar5 = (float10)FUN_00bc23f0();
  local_e0 = (float)fVar5;
  fVar5 = (float10)FUN_00bc2410();
  local_dc = (float)fVar5;
  fVar5 = (float10)FUN_00bc23b0();
  local_d8 = (float)fVar5;
  p_Var1 = CPropertySection::GetFormatID(param_3,&local_110);
  local_d0 = p_Var1->Data1;
  local_cc._0_2_ = p_Var1->Data2;
  local_cc._2_2_ = p_Var1->Data3;
  local_c8 = *(undefined4 *)p_Var1->Data4;
  local_c4 = *(undefined4 *)(p_Var1->Data4 + 4);
  local_bc = local_111;
  FUN_00d232d0(&local_e0);
  FUN_00d23990(0);
  if (param_3[0x1d] == (CPropertySection)0x0) {
    local_110.Data2 = 0;
    local_110.Data3 = 0;
    local_110.Data4[0] = '\0';
    local_110.Data4[1] = '\0';
    local_110.Data4[2] = '\0';
    local_110.Data4[3] = '\0';
  }
  else {
    local_110.Data4[0] = '2';
    local_110.Data4[1] = '\0';
    local_110.Data4[2] = '\0';
    local_110.Data4[3] = '\0';
  }
  local_110.Data4[4] = '\x05';
  local_110.Data4[5] = '\0';
  local_110.Data4[6] = '\0';
  local_110.Data4[7] = '\0';
  local_fc = local_111;
  FUN_00d23190(&local_110);
  uVar2 = FUN_00d23200(param_1);
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uStack_e8 = (**(code **)(**(int **)((int)pvVar3 + 0x28) + 4))(uVar2);
  uStack_a8 = 0x200;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0x80000000;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0x80000000;
  uStack_8c = 0;
  uStack_88 = 0x14;
  if (param_3[0x1e] != (CPropertySection)0x0) {
    local_80 = &uStack_a8;
  }
  uVar4 = FUN_00d23310(param_1,uStack_e8,uVar2);
  if (param_4 != 0) {
    FUN_00bc1e70(&PTR_vftable_01b05524,0,uStack_a4,uStack_a0);
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  (**(code **)(**(int **)((int)pvVar3 + 0x28) + 8))(uStack_e8,uVar2);
  FUN_00bc2060();
  FUN_00d23180();
  return uVar4;
}

