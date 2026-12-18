// rea decompile_all
// name: FUN_00774d40
// address: 0x774d40
// body: available
// range: 0x774d40-0x774f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00774d40(void)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_e0 [64];
  undefined4 local_a0 [16];
  undefined4 local_60 [17];
  int local_1c;
  undefined4 *local_18;
  int local_14;
  
  if (in_ECX[0x15c] != 0) {
    return;
  }
  local_18 = in_ECX;
  FUN_00624d30(in_ECX + 0x34);
  FUN_007745e0();
  if (in_ECX[0x54] == 0) {
    return;
  }
  iVar5 = in_ECX[0xd9];
  if (iVar5 < 0) goto LAB_00774deb;
  iVar3 = FUN_00770c60(0);
  if (iVar3 == 0) {
LAB_00774dd0:
    bVar2 = 4;
LAB_00774dd5:
    FUN_007709b0(0,bVar2);
    in_ECX[0xd9] = iVar5;
  }
  else if (iVar3 == 2) {
    if (iVar5 == 1) goto LAB_00774dd0;
  }
  else {
    if (iVar3 == 4) {
      bVar2 = -(iVar5 != 0) & 2;
      goto LAB_00774dd5;
    }
    in_ECX[0xd9] = 0xffffffff;
  }
  in_ECX[0xd9] = in_ECX[0xd9] + -1;
LAB_00774deb:
  FUN_00425370();
  if (in_ECX[0xea] != 0) {
    local_14 = FUN_00607c90();
    iVar5 = 0;
    do {
      iVar3 = FUN_00518cc0(iVar5);
      if (((iVar3 != 0) && (iVar3 = FUN_0053b000(), iVar3 != 0)) &&
         (puVar4 = (undefined4 *)FUN_00519bc0(), puVar4 != in_ECX)) {
        FUN_00774830(puVar4,0x3dcccccd);
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
  }
  iVar5 = FUN_00519b70(in_ECX[0x50]);
  local_14 = iVar5;
  FUN_00413a50();
  FUN_007327b0(in_ECX + 0x4c);
  FUN_0062f7b0(local_a0,iVar5);
  puVar4 = (undefined4 *)FUN_0041c4f0(local_e0,local_a0);
  puVar7 = local_60;
  for (iVar5 = 0x10; iVar3 = local_14, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_0062f7b0(local_a0,local_14);
  FUN_00442aa0();
  FUN_0041c4d0(local_60);
  iVar6 = iVar3 * 0x50;
  local_1c = iVar6;
  iVar5 = FUN_00429cd0(local_a0);
  FUN_00770180(*local_18,(int)*(short *)(iVar5 + 2 + iVar6));
  FUN_00622bd0(local_60,iVar3);
  FUN_004cfb10(local_a0);
  puVar4 = (undefined4 *)FUN_0041c4f0(local_e0,local_a0);
  iVar5 = local_14;
  puVar7 = local_a0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_00429db0(local_60,iVar5);
  FUN_00442aa0();
  FUN_0041c4d0(local_a0);
  uVar1 = *local_18;
  iVar5 = FUN_00429cd0(local_60);
  FUN_00770210(uVar1,(int)*(short *)(iVar5 + 2 + local_1c));
  FUN_004cfb70(local_a0,local_14);
  return;
}

