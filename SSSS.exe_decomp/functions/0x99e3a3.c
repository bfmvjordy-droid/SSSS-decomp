// rea decompile_all
// name: FUN_0099e3a3
// address: 0x99e3a3
// body: available
// range: 0x99e3a3-0x99e649 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099e3a3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int in_EDX;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if ((*in_ECX == 0) || (*in_ECX == 3)) {
    uVar5 = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    uVar5 = 0;
  }
  iVar2 = FUN_009a727a(uVar1);
  if ((iVar2 != 0) || (iVar2 = FUN_009a692f(uVar5), iVar2 != 0)) goto LAB_0099e63b;
  FUN_009a91c8();
  iVar2 = FUN_0099dff3();
  if (iVar2 != 0) goto LAB_0099e63b;
  if (param_1 < local_18) {
    pcVar8 = "E2008072814";
  }
  else {
    local_1c = in_ECX[8];
    if (local_1c < 0x1d) {
      local_1c = 0x1c;
    }
    FUN_0099d571(&local_20);
    uVar6 = in_EDX + 7U & 0xfffffff8;
    iVar2 = FUN_009a3cae(in_ECX[7]);
    FUN_009a406e(in_ECX[7],uVar6,iVar2);
    local_18 = uVar6 + iVar2;
    memset(&local_14,0,0xc);
    local_14 = in_ECX[2];
    local_10 = local_20;
    local_c = local_1c;
    FUN_0099b9f7(local_14,local_20,local_1c,&local_34);
    iVar2 = FUN_0099c82e(local_14,local_10,local_c,local_18,local_34);
    if (iVar2 != 0) goto LAB_0099e63b;
    iVar7 = local_18 + local_34;
    local_20 = FUN_009a7c55(in_ECX[3]);
    iVar2 = FUN_009a7bbb(in_ECX[3],local_20);
    iVar3 = FUN_009a7ca2(in_ECX[3],local_20,iVar7,iVar2);
    if (iVar3 != 0) goto LAB_0099e63b;
    iVar7 = iVar7 + iVar2;
    iVar2 = FUN_00995fd7(in_ECX[6] + in_ECX[1],local_1c);
    FUN_00997590(in_ECX[6] + in_ECX[1],local_1c,iVar7,iVar2);
    FUN_009960d5(in_ECX[1]);
    if (DAT_0229fa74 != 0) {
      FUN_009970d2(DAT_0229fa74,DAT_0229fa7c,DAT_0229fa78);
    }
    iVar7 = iVar7 + iVar2;
    FUN_009a5d31(in_ECX[4],&local_30);
    iVar2 = FUN_009a5e73(in_ECX[4],iVar7,local_30);
    if (iVar2 != 0) goto LAB_0099e63b;
    iVar2 = in_ECX[5];
    iVar3 = in_ECX[4];
    iVar7 = iVar7 + local_30;
    FUN_009a9b3d(iVar2 + iVar3,local_1c,&local_2c);
    iVar2 = FUN_009a9c99(iVar2 + iVar3,local_1c,iVar7,local_2c);
    if (iVar2 != 0) goto LAB_0099e63b;
    local_18 = iVar7 + local_2c;
    puVar4 = (undefined4 *)FUN_0099d594();
    local_28 = *puVar4;
    local_24 = puVar4[1];
    local_20 = puVar4[2];
    FUN_009a84d6(*puVar4,puVar4[1],puVar4[2],&local_38);
    iVar2 = FUN_009a8f1d(local_28,local_24,local_20,local_18,local_38);
    if (iVar2 != 0) goto LAB_0099e63b;
    iVar2 = local_18 + local_38;
    if (*in_ECX == 0) {
      local_24 = 0;
LAB_0099e605:
      local_20 = 1;
    }
    else {
      if (*in_ECX != 3) {
        local_24 = 2;
        goto LAB_0099e605;
      }
      local_24 = 0;
      local_20 = 0;
    }
    FUN_0091fab5(&local_24);
    FUN_0091f8a1(&LAB_0099e1dd,5);
    if (iVar2 - in_EDX <= param_1) goto LAB_0099e63b;
    pcVar8 = "E2008072815";
  }
  FUN_0091ec08(0,pcVar8,0xfffffffd);
LAB_0099e63b:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

