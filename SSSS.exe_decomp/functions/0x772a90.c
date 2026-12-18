// rea decompile_all
// name: FUN_00772a90
// address: 0x772a90
// body: available
// range: 0x772a90-0x772f10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00772a90(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int in_ECX;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 local_10;
  
  FUN_00771ec0();
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x144) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x148) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xcc) = uVar1;
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  FUN_00413a50();
  puVar2 = PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(puVar2 + 0xc);
  FUN_0042a400();
  puVar2 = PTR_DAT_01ed7c3c;
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)PTR_DAT_01ed7c3c;
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x140) = 0x33;
  FUN_007706d0();
  *(undefined4 *)(in_ECX + 0x150) = 1;
  *(undefined4 *)(in_ECX + 0x154) = 1;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  FUN_00770350(0);
  FUN_00770350(0);
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x3f800000;
  FUN_004139c0(in_ECX + 0x1e0,0x72);
  FUN_004139c0(in_ECX + 0x252,0x28);
  FUN_004139c0(in_ECX + 0x27a,0xb);
  iVar3 = 0;
  puVar4 = (undefined2 *)(in_ECX + 0x286);
  do {
    *puVar4 = (short)iVar3;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x11);
  FUN_00770350(0);
  FUN_00770350(0);
  *(undefined4 *)(in_ECX + 0x318) = 0;
  *(undefined4 *)(in_ECX + 800) = 0;
  *(undefined4 *)(in_ECX + 0x324) = 0;
  *(undefined4 *)(in_ECX + 0x328) = 0;
  FUN_00770350(0);
  *(undefined4 *)(in_ECX + 0x364) = 0xffffffff;
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x370) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x374) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x378) = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  puVar5 = &DAT_01fd9840;
  puVar6 = (undefined4 *)(in_ECX + 0x380);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(in_ECX + 0x37c) = uVar1;
  *(undefined4 *)(in_ECX + 0x3a0) = 1;
  *(undefined4 *)(in_ECX + 0x3a4) = 0;
  *(undefined4 *)(in_ECX + 0x3a8) = 0;
  fVar7 = (float10)FUN_00503fe0();
  local_10 = (undefined4)(longlong)ROUND(fVar7 * (float10)14.0 * (float10)0.016666668);
  *(undefined4 *)(in_ECX + 0x3ac) = local_10;
  memset((void *)(in_ECX + 0x3b0),0,0xe0);
  *(undefined4 *)(in_ECX + 0x490) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x494) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x498) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x49c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4a0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4a4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4a8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4ac) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4b0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4b4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4b8) = 0;
  *(undefined4 *)(in_ECX + 0x4bc) = 0;
  *(undefined4 *)(in_ECX + 0x4c0) = 0;
  *(undefined4 *)(in_ECX + 0x4c4) = 0;
  *(undefined4 *)(in_ECX + 0x4c8) = 0;
  *(undefined4 *)(in_ECX + 0x4cc) = 0;
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x4d0) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x4d4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x4d8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x4dc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x4e0) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x4e4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x4e8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x4f0) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x4f4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x4f8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x4fc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x500) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x504) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x508) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x50c) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x510) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x514) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x518) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x51c) = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x520) = 0;
  *(undefined4 *)(in_ECX + 0x524) = 0;
  *(undefined4 *)(in_ECX + 0x528) = 0;
  *(undefined4 *)(in_ECX + 0x52c) = 0;
  *(undefined4 *)(in_ECX + 0x530) = 0;
  *(undefined4 *)(in_ECX + 0x534) = 0;
  *(undefined4 *)(in_ECX + 0x538) = 0;
  *(undefined4 *)(in_ECX + 0x53c) = 0;
  *(undefined4 *)(in_ECX + 0x540) = 0;
  *(undefined4 *)(in_ECX + 0x544) = 0;
  *(undefined4 *)(in_ECX + 0x548) = 0;
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x550) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x554) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x558) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x55c) = *(undefined4 *)(puVar2 + 0xc);
  FUN_00770160(1);
  *(undefined4 *)(in_ECX + 0x560) = 0x3fc00000;
  *(undefined4 *)(in_ECX + 0x564) = 1;
  *(undefined4 *)(in_ECX + 0x568) = 1;
  *(undefined4 *)(in_ECX + 0x56c) = 0;
  *(undefined4 *)(in_ECX + 0x570) = 0;
  FUN_004134e0(0x7f7fffff,0x7f7fffff,0x7f7fffff,0x7f7fffff);
  return 0;
}

