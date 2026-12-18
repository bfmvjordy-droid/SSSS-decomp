// rea decompile_all
// name: FUN_005a8360
// address: 0x5a8360
// body: available
// range: 0x5a8360-0x5a8941 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a8360(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined8 uVar7;
  int local_10;
  int local_c;
  uint local_8;
  
  cVar1 = FUN_00509f00();
  if (cVar1 != '\0') {
    memset((void *)(in_ECX + 0x2a4),0,0x2700);
    sprintf((char *)(in_ECX + 0x3a4),"%3d : %02d : %02d",*(undefined4 *)(in_ECX + 0x2b14),
            *(undefined4 *)(in_ECX + 0x2b18),*(undefined4 *)(in_ECX + 0x2b1c));
    PTR_DAT_01ae59bc = (char *)(in_ECX + 0x3a4);
    FUN_007253e0();
    iVar2 = FUN_00e6bbf0();
    local_8 = iVar2 % 0x3c;
    FUN_007253e0();
    iVar2 = FUN_00e6bbf0();
    local_c = (iVar2 / 0x3c) % 0x3c;
    FUN_007253e0();
    local_10 = FUN_00e6bbf0();
    local_10 = local_10 / 0xe10;
    FUN_007253e0();
    iVar2 = FUN_00e6bbf0();
    if (3599999 < iVar2) {
      local_10 = 999;
      local_c = 0x3b;
      local_8 = 0x3b;
    }
    sprintf((char *)(in_ECX + 0x4a4),"%3d : %02d : %02d",local_10,local_c,local_8);
    PTR_DAT_01ae59c8 = (char *)(in_ECX + 0x4a4);
    iVar2 = FUN_00723300(10);
    iVar3 = FUN_00723390(1);
    iVar3 = FUN_00723390(0,iVar3 + -1);
    sprintf((char *)(in_ECX + 0x5a4),"%2d / %02d",iVar3 - (uint)(iVar2 != 0));
    PTR_DAT_01ae59d4 = (char *)(in_ECX + 0x5a4);
    iVar2 = FUN_00723300(10);
    iVar3 = FUN_00722cf0(0,*(int *)(in_ECX + 0x2b0c) + 0x90);
    sprintf((char *)(in_ECX + 0x6a4),"%3d / %03d",iVar3 - (uint)(iVar2 != 0));
    PTR_DAT_01ae59e0 = (char *)(in_ECX + 0x6a4);
    iVar2 = FUN_00725020(1,0);
    iVar3 = FUN_00725020(0,0);
    iVar4 = FUN_00725020(1,1);
    iVar5 = FUN_00725020(0,1);
    sprintf((char *)(in_ECX + 0x7a4),"%3d / %03d",iVar2 + iVar3,
            *(int *)(in_ECX + 0x2b10) + iVar4 + iVar5);
    PTR_DAT_01ae59ec = (undefined *)(in_ECX + 0x7a4);
    iVar2 = FUN_00722af0(1);
    uVar6 = FUN_00722af0(0,iVar2 + -10 + *(int *)(in_ECX + 0x2b08));
    sprintf((char *)(in_ECX + 0x8a4),"%2d / %02d",uVar6);
    PTR_DAT_01ae59f8 = (char *)(in_ECX + 0x8a4);
    uVar6 = FUN_00725600();
    sprintf((char *)(in_ECX + 0xaa4),"%10u",uVar6);
    PTR_DAT_01ae5a10 = (char *)(in_ECX + 0xaa4);
    uVar6 = FUN_00725610();
    sprintf((char *)(in_ECX + 0xba4),"%10u",uVar6);
    PTR_DAT_01ae5a1c = (char *)(in_ECX + 0xba4);
    uVar6 = FUN_00725510();
    sprintf((char *)(in_ECX + 0xca4),"%10u",uVar6);
    PTR_DAT_01ae5a28 = (char *)(in_ECX + 0xca4);
    uVar6 = FUN_00725520();
    sprintf((char *)(in_ECX + 0xda4),"%10u",uVar6);
    PTR_DAT_01ae5a34 = (char *)(in_ECX + 0xda4);
    uVar6 = FUN_00725530();
    sprintf((char *)(in_ECX + 0xea4),"%10u",uVar6);
    PTR_DAT_01ae5a40 = (char *)(in_ECX + 0xea4);
    uVar6 = FUN_00725540();
    sprintf((char *)(in_ECX + 0xfa4),"%10u",uVar6);
    PTR_DAT_01ae5a4c = (char *)(in_ECX + 0xfa4);
    uVar6 = FUN_00725550();
    sprintf((char *)(in_ECX + 0x10a4),"%10u",uVar6);
    PTR_DAT_01ae5a58 = (char *)(in_ECX + 0x10a4);
    uVar6 = FUN_00725560();
    sprintf((char *)(in_ECX + 0x11a4),"%10u",uVar6);
    PTR_DAT_01ae5a64 = (char *)(in_ECX + 0x11a4);
    uVar6 = FUN_00725570();
    sprintf((char *)(in_ECX + 0x12a4),"%10u",uVar6);
    PTR_DAT_01ae5a70 = (char *)(in_ECX + 0x12a4);
    uVar6 = FUN_00725580();
    sprintf((char *)(in_ECX + 0x13a4),"%10u",uVar6);
    PTR_DAT_01ae5a7c = (char *)(in_ECX + 0x13a4);
    uVar6 = FUN_00725590();
    sprintf((char *)(in_ECX + 0x14a4),"%10u",uVar6);
    PTR_DAT_01ae5a88 = (char *)(in_ECX + 0x14a4);
    uVar6 = FUN_007255a0();
    sprintf((char *)(in_ECX + 0x15a4),"%10u",uVar6);
    PTR_DAT_01ae5a94 = (char *)(in_ECX + 0x15a4);
    uVar6 = FUN_007255b0();
    sprintf((char *)(in_ECX + 0x16a4),"%10u",uVar6);
    PTR_DAT_01ae5aa0 = (char *)(in_ECX + 0x16a4);
    uVar6 = FUN_007255c0();
    sprintf((char *)(in_ECX + 0x17a4),"%10u",uVar6);
    PTR_DAT_01ae5aac = (char *)(in_ECX + 0x17a4);
    uVar6 = FUN_007255d0();
    sprintf((char *)(in_ECX + 0x18a4),"%10u",uVar6);
    PTR_DAT_01ae5ab8 = (char *)(in_ECX + 0x18a4);
    uVar6 = FUN_007255e0();
    sprintf((char *)(in_ECX + 0x19a4),"%10u",uVar6);
    PTR_DAT_01ae5ac4 = (char *)(in_ECX + 0x19a4);
    uVar6 = FUN_007254d0(3);
    sprintf((char *)(in_ECX + 0x1aa4),"%10u",uVar6);
    uVar6 = 8;
    PTR_DAT_01ae5ad0 = (char *)(in_ECX + 0x1aa4);
    FUN_00506da0(8,0);
    uVar6 = FUN_00506c10(uVar6);
    iVar2 = FUN_0053ca80(uVar6);
    uVar6 = 8;
    FUN_00506da0(8,1);
    uVar6 = FUN_00506c10(uVar6);
    iVar3 = FUN_0053ca80(uVar6);
    uVar6 = 8;
    FUN_00506da0(8,2);
    uVar6 = FUN_00506c10(uVar6);
    iVar4 = FUN_0053ca80(uVar6);
    uVar6 = 8;
    FUN_00506da0(8,3);
    uVar6 = FUN_00506c10(uVar6);
    iVar5 = FUN_0053ca80(uVar6);
    uVar6 = FUN_00725170(iVar2 + iVar3 + iVar4 + iVar5);
    sprintf((char *)(in_ECX + 0x1ca4),"%0d / %02d",uVar6);
    iVar2 = 0;
    local_8 = 0;
    PTR_DAT_01ae5ae8 = (char *)(in_ECX + 0x1ca4);
    do {
      iVar3 = FUN_00723ef0(local_8);
      iVar2 = iVar2 + iVar3;
      local_8 = local_8 + 1;
    } while (local_8 < 4);
    sprintf((char *)(in_ECX + 0x1da4),"%0d / %02d",iVar2,*(undefined4 *)(in_ECX + 0x2b04));
    PTR_DAT_01ae5af4 = (undefined *)(in_ECX + 0x1da4);
    FUN_00722c10();
    FUN_00722c60();
    uVar6 = FUN_00e6bbf0();
    sprintf((char *)(in_ECX + 0x1fa4),"%2d %%",uVar6);
    PTR_DAT_01ae5b0c = (char *)(in_ECX + 0x1fa4);
    uVar6 = FUN_00724f00();
    sprintf((char *)(in_ECX + 0x21a4),"%3d",uVar6);
    PTR_DAT_01ae5b24 = (char *)(in_ECX + 0x21a4);
    uVar6 = FUN_00724f30();
    sprintf((char *)(in_ECX + 0x22a4),"%7d",uVar6);
    PTR_DAT_01ae5b30 = (char *)(in_ECX + 0x22a4);
    uVar6 = FUN_007252e0(0);
    sprintf((char *)(in_ECX + 0x24a4),"%3u",uVar6);
    PTR_DAT_01ae5b48 = (char *)(in_ECX + 0x24a4);
    uVar6 = FUN_007252e0(1);
    sprintf((char *)(in_ECX + 0x25a4),"%3u",uVar6);
    PTR_DAT_01ae5b54 = (char *)(in_ECX + 0x25a4);
    uVar6 = FUN_007252e0(2);
    sprintf((char *)(in_ECX + 0x26a4),"%3u",uVar6);
    PTR_DAT_01ae5b60 = (char *)(in_ECX + 0x26a4);
    uVar6 = FUN_007252e0(3);
    sprintf((char *)(in_ECX + 0x27a4),"%3u",uVar6);
    PTR_DAT_01ae5b6c = (char *)(in_ECX + 0x27a4);
    uVar6 = FUN_007252e0(4);
    sprintf((char *)(in_ECX + 0x28a4),"%3u",uVar6);
    PTR_DAT_01ae5b78 = (char *)(in_ECX + 0x28a4);
    uVar7 = FUN_00725660();
    sprintf((char *)(in_ECX + 0x2a4),"%18llu",(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    PTR_DAT_01ae59b0 = (char *)(in_ECX + 0x2a4);
    FUN_005a8010(0,1);
  }
  FUN_00545fa0();
  return;
}

