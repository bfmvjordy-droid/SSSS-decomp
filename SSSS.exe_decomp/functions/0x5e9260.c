// rea decompile_all
// name: FUN_005e9260
// address: 0x5e9260
// body: available
// range: 0x5e9260-0x5e9427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e9260(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0ea93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x1a0) == 0) {
    ExceptionList = &local_10;
    fVar4 = (float10)FUN_00503f80();
    fVar4 = (float10)*(float *)(in_ECX + 0x1a4) - fVar4;
    *(float *)(in_ECX + 0x1a4) = (float)fVar4;
    if (fVar4 <= (float10)0) {
      iVar1 = FUN_0056fc60();
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(in_ECX + 0x178) != 0) {
        FUN_00508350(1);
        *(undefined4 *)(in_ECX + 0x178) = 0;
      }
      FUN_00570fe0();
      iVar1 = FUN_004046a0(0x118,0,0xffffffff,0);
      local_8 = 0;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_007de6a0();
      }
      uVar7 = 0xf;
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x178) = uVar2;
      FUN_005701d0(0xf);
      uVar2 = FUN_00503c10(uVar7);
      FUN_007deff0(uVar2);
      *(undefined4 *)(in_ECX + 0x1a0) = 1;
      uVar2 = FUN_005e82b0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
      iVar1 = FUN_005e82e0(uVar2);
      if (-1 < iVar1) {
        uVar2 = FUN_007dedb0(iVar1,0xffffffff);
        FUN_00595190(uVar2);
      }
      uVar2 = FUN_005e82b0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
      iVar1 = FUN_005e8320(uVar2);
      if (-1 < iVar1) {
        FUN_00607c90();
        iVar3 = FUN_00503bb0(7);
        if ((((iVar3 != 0) && (iVar3 = FUN_00547b80(), iVar3 != 0)) &&
            (FUN_007e2c00(iVar1,0,0,0), *(int *)(in_ECX + 0x170) != 0)) &&
           (iVar3 = FUN_00546e30(), iVar3 != 0)) {
          uVar8 = 0;
          uVar6 = 0;
          uVar5 = 0;
          uVar7 = 0;
          uVar2 = FUN_007e0e30(iVar1);
          FUN_00770820(uVar2,uVar7,uVar5,uVar6,uVar8);
        }
      }
    }
  }
  uVar2 = FUN_005e8080(0);
  *(undefined4 *)(in_ECX + 0x18c) = uVar2;
  FUN_005e8810();
  FUN_005e8910();
  ExceptionList = local_10;
  return;
}

