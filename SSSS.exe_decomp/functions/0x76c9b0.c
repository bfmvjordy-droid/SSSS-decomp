// rea decompile_all
// name: FUN_0076c9b0
// address: 0x76c9b0
// body: available
// range: 0x76c9b0-0x76ce19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076c9b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 local_18 [2];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00503f80();
  puVar1 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  local_8 = FUN_007444f0(*puVar1);
  local_c = FUN_00768f90();
  FUN_00722050();
  fVar5 = (float10)FUN_00721f20();
  if ((float10)0.99 < fVar5) {
    FUN_00732930();
    local_18[0] = 0;
    local_10 = FUN_00744a10();
    if (local_10 != -1) {
      iVar2 = FUN_007444f0(local_10);
      *(undefined2 *)(iVar2 + 0x180) = 6;
      *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(local_8 + 0x100);
      uVar3 = FUN_00742ca0();
      *(undefined2 *)(iVar2 + 0x18e) = 0;
      *(undefined4 *)(iVar2 + 0x108) = uVar3;
      *(undefined2 *)(iVar2 + 0x182) = 7;
      uVar3 = FUN_00742cb0(7);
      *(undefined4 *)(iVar2 + 0x104) = uVar3;
      FUN_00722050();
      fVar5 = (float10)FUN_00721f20();
      if (fVar5 <= (float10)0.5) {
        FUN_00722050();
        fVar5 = (float10)FUN_00721f20();
        fVar5 = fVar5 * (float10)0.02;
      }
      else {
        FUN_00722050();
        fVar5 = (float10)FUN_00721f20();
        fVar5 = fVar5 * (float10)-0.02;
      }
      uVar7 = 0x3f800000;
      uVar3 = 0;
      FUN_00722050(0,0x3f800000);
      fVar6 = (float10)FUN_00721f20();
      FUN_004134e0((float)fVar5,(float)((float10)0.1 + fVar6 * (float10)0.1),uVar3,uVar7);
      FUN_0076b000(local_10,local_18,0,iVar2);
    }
  }
  FUN_00722050();
  fVar5 = (float10)FUN_00721f20();
  if ((float10)0.99 < fVar5) {
    FUN_00732930();
    local_18[0] = 0;
    iVar2 = FUN_00744a10();
    if (iVar2 != -1) {
      iVar4 = FUN_007444f0(iVar2);
      *(undefined2 *)(iVar4 + 0x180) = 6;
      *(undefined4 *)(iVar4 + 0x100) = *(undefined4 *)(local_8 + 0x100);
      uVar3 = FUN_00742ca0();
      *(undefined4 *)(iVar4 + 0x108) = uVar3;
      *(undefined2 *)(iVar4 + 0x18e) = 0;
      *(undefined2 *)(iVar4 + 0x182) = 7;
      uVar3 = FUN_00742cb0(7);
      uVar7 = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x104) = uVar3;
      uVar3 = 0;
      FUN_00722050(0,0x3f800000);
      fVar5 = (float10)FUN_00721f20();
      FUN_004134e0(0xbdcccccd,(float)((float10)0.1 + fVar5 * (float10)0.1),uVar3,uVar7);
      FUN_0076b000(iVar2,local_18,0,iVar4);
    }
  }
  FUN_00722050();
  fVar5 = (float10)FUN_00721f20();
  if ((float10)0.99 < fVar5) {
    FUN_00732930();
    local_18[0] = 0;
    local_10 = FUN_00744a10();
    if (local_10 != -1) {
      iVar2 = FUN_007444f0(local_10);
      *(undefined2 *)(iVar2 + 0x180) = 6;
      *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(local_8 + 0x100);
      uVar3 = FUN_00742ca0();
      *(undefined4 *)(iVar2 + 0x108) = uVar3;
      *(undefined2 *)(iVar2 + 0x182) = 7;
      *(undefined2 *)(iVar2 + 0x18e) = 0;
      uVar3 = FUN_00742cb0(7);
      *(undefined4 *)(iVar2 + 0x104) = uVar3;
      FUN_00722050();
      fVar5 = (float10)FUN_00721f20();
      uVar7 = 0x3f800000;
      uVar3 = 0;
      FUN_00722050(0,0x3f800000);
      fVar6 = (float10)FUN_00721f20();
      FUN_004134e0((float)(fVar5 * (float10)0.06 + (float10)0.08),
                   (float)(fVar6 * (float10)0.04 + (float10)0.06),uVar3,uVar7);
      FUN_0076b000(local_10,local_18,0,iVar2);
    }
  }
  FUN_00722050();
  fVar5 = (float10)FUN_00721f20();
  if ((float10)0.99 < fVar5) {
    FUN_00732930();
    local_18[0] = 0;
    local_10 = FUN_00744a10();
    if (local_10 != -1) {
      iVar2 = FUN_007444f0(local_10);
      *(undefined2 *)(iVar2 + 0x180) = 6;
      *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(local_8 + 0x100);
      uVar3 = FUN_00742ca0();
      *(undefined2 *)(iVar2 + 0x18e) = 0;
      *(undefined4 *)(iVar2 + 0x108) = uVar3;
      *(undefined2 *)(iVar2 + 0x182) = 7;
      uVar3 = FUN_00742cb0(7);
      *(undefined4 *)(iVar2 + 0x104) = uVar3;
      FUN_00722050();
      fVar5 = (float10)FUN_00721f20();
      uVar7 = 0x3f800000;
      uVar3 = 0;
      FUN_00722050(0,0x3f800000);
      fVar6 = (float10)FUN_00721f20();
      FUN_004134e0((float)(fVar5 * (float10)0.02 + (float10)0.12),
                   (float)((float10)0.1 + fVar6 * (float10)0.1),uVar3,uVar7);
      FUN_0076b000(local_10,local_18,0,iVar2);
    }
  }
  return;
}

