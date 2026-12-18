// rea decompile_all
// name: FUN_006f1b60
// address: 0x6f1b60
// body: available
// range: 0x6f1b60-0x6f1df1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f1b60(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  undefined4 uVar4;
  float fVar5;
  undefined4 *local_8;
  
  FUN_00607c90();
  iVar2 = 0;
  local_8 = (undefined4 *)(in_ECX + 0x1d8);
  *local_8 = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined4 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 500) = 0;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = 0;
  *(undefined4 *)(in_ECX + 0x210) = 0;
  do {
    uVar1 = FUN_005b0700(iVar2);
    *local_8 = uVar1;
    iVar2 = iVar2 + 1;
    local_8 = local_8 + 1;
  } while (iVar2 < 5);
  iVar2 = FUN_00601ad0();
  if (iVar2 == 3) {
    uVar1 = FUN_005b06d0();
    uVar1 = FUN_005b06c0(uVar1);
    uVar1 = FUN_005b06b0(uVar1);
    uVar1 = FUN_005b0690(uVar1);
    uVar4 = 0x15;
    FUN_00506da0(0x15,uVar1);
    uVar1 = FUN_00506c10(uVar4);
    iVar2 = FUN_0053da90(uVar1);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x24) == 1) {
        *(undefined4 *)(in_ECX + 0x1ec) = 4;
      }
      else if (*(int *)(iVar2 + 0x24) == 2) {
        *(undefined4 *)(in_ECX + 0x1ec) = 3;
      }
      if (*(int *)(iVar2 + 0x30) == 1) {
        *(undefined4 *)(in_ECX + 0x1f0) = 4;
      }
      else if (*(int *)(iVar2 + 0x30) == 2) {
        *(undefined4 *)(in_ECX + 0x1f0) = 3;
      }
      if (*(int *)(iVar2 + 0x3c) == 1) {
        *(undefined4 *)(in_ECX + 500) = 4;
      }
      else if (*(int *)(iVar2 + 0x3c) == 2) {
        *(undefined4 *)(in_ECX + 500) = 3;
      }
      if (*(int *)(iVar2 + 0x48) == 1) {
        *(undefined4 *)(in_ECX + 0x1f8) = 4;
      }
      else if (*(int *)(iVar2 + 0x48) == 2) {
        *(undefined4 *)(in_ECX + 0x1f8) = 3;
      }
    }
  }
  iVar2 = FUN_00601ad0();
  if (iVar2 == 1) {
    uVar1 = 8;
    FUN_00506da0(8);
    iVar2 = FUN_00506c10(uVar1);
    if (iVar2 != 0) {
      uVar1 = FUN_0054c0a0();
      iVar2 = FUN_0053cb40(iVar2,uVar1);
      if (iVar2 != 0) {
        uVar1 = FUN_0054c0a0(0);
        uVar1 = FUN_0054c050(uVar1);
        iVar2 = FUN_00723840(uVar1);
        if (iVar2 == 3) {
          *(undefined4 *)(in_ECX + 0x200) = 1;
        }
        uVar1 = FUN_0054c0a0(1);
        uVar1 = FUN_0054c050(uVar1);
        iVar2 = FUN_00723840(uVar1);
        if (iVar2 == 3) {
          *(undefined4 *)(in_ECX + 0x204) = 1;
        }
        uVar1 = FUN_0054c0a0(2);
        uVar1 = FUN_0054c050(uVar1);
        iVar2 = FUN_00723840(uVar1);
        if (iVar2 == 3) {
          *(undefined4 *)(in_ECX + 0x208) = 1;
        }
      }
    }
  }
  FUN_00404d30();
  FUN_005d2000(1,in_ECX + 0x1d8,in_ECX + 0x1ec,in_ECX + 0x200,2,0);
  iVar2 = FUN_006f08d0();
  fVar3 = (float10)FUN_005d0600();
  fVar5 = (float)((float10)((float)iVar2 * 0.5) - fVar3 * (float10)0.5);
  iVar2 = FUN_006f08c0(fVar5);
  fVar3 = (float10)FUN_005d05f0();
  FUN_005d1fe0((float)((float10)(float)(extraout_ST0 * (float10)iVar2) - fVar3 * (float10)0.5),fVar5
              );
  return;
}

