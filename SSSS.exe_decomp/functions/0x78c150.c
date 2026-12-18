// rea decompile_all
// name: FUN_0078c150
// address: 0x78c150
// body: available
// range: 0x78c150-0x78c316 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078c150(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_70 [64];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  int local_14;
  
  iVar2 = FUN_00519bc0();
  if (iVar2 == 0) {
    return;
  }
  local_18 = FUN_00607c90();
  local_14 = FUN_0052a000();
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x3c);
  uVar3 = FUN_00513960();
  FUN_005700d0(uVar3);
  uVar3 = FUN_00524220(local_70);
  FUN_00570100(uVar3);
  uVar3 = FUN_00519bb0();
  FUN_00570120(uVar3);
  local_28 = *(undefined4 *)(in_ECX + 0x7c);
  local_24 = *(undefined4 *)(in_ECX + 0x90);
  FUN_00775c80(local_14,&local_28,0);
  FUN_0078a600();
  FUN_0078ac60();
  FUN_0078ad20();
  FUN_00775cf0(local_14);
  FUN_00775da0(local_14);
  FUN_00774d40();
  puVar4 = (undefined4 *)FUN_00770910(local_30);
  *(undefined4 *)(in_ECX + 0x30) = *puVar4;
  *(undefined4 *)(in_ECX + 0x34) = puVar4[1];
  *(undefined4 *)(in_ECX + 0x38) = puVar4[2];
  *(undefined4 *)(in_ECX + 0x3c) = puVar4[3];
  iVar2 = FUN_005141d0();
  if (iVar2 != 0x13) goto LAB_0078c307;
  uVar3 = FUN_00514020();
  local_18 = FUN_00518cc0(uVar3);
  local_14 = FUN_006dcc60();
  iVar2 = FUN_0052a2a0();
  if (iVar2 == 0) {
    if ((local_14 != -1) && (iVar2 = FUN_00514020(), local_14 == iVar2)) {
      uVar3 = 0xffffffff;
      goto LAB_0078c2b1;
    }
  }
  else if (local_14 == -1) {
    uVar3 = FUN_00514020();
LAB_0078c2b1:
    FUN_00603850(uVar3);
  }
  iVar2 = FUN_0052a2b0();
  if (iVar2 == 0) {
    cVar1 = FUN_00602640(0x800);
    if (cVar1 != '\0') {
      FUN_00602630(0x800);
    }
  }
  else {
    cVar1 = FUN_00602640(0x800);
    if (cVar1 == '\0') {
      FUN_00602620(0x800);
      FUN_0078ae80();
      return;
    }
  }
LAB_0078c307:
  FUN_0078ae80();
  return;
}

