// rea decompile_all
// name: FUN_006eaf90
// address: 0x6eaf90
// body: available
// range: 0x6eaf90-0x6eb2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006eaf90(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_18;
  undefined4 local_14;
  
  FUN_00607c90();
  local_18 = FUN_0051e850();
  *(undefined2 *)(in_ECX + 0x3462) = *(undefined2 *)(in_ECX + 0x3466);
  *(undefined2 *)(in_ECX + 0x3464) = *(undefined2 *)(in_ECX + 0x3468);
  uVar1 = FUN_006dc140(0);
  local_14 = CONCAT22(uVar1,(undefined2)local_14);
  *(undefined2 *)(in_ECX + 0x3466) = uVar1;
  uVar1 = FUN_006dc140(1);
  *(undefined2 *)(in_ECX + 0x3468) = uVar1;
  local_18 = CONCAT22(local_18._2_2_,~*(ushort *)(in_ECX + 0x3462) & local_14._2_2_);
  FUN_00503f80();
  iVar3 = *(int *)(in_ECX + 0x208);
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x3462) = 0;
    FUN_00518cc0(1);
    FUN_0053b000();
    FUN_0078d740();
    local_14 = FUN_0051c760(3);
    if (local_14 != 0) {
      local_30 = 0;
      local_2c = 0x3fc00000;
      local_28 = 0;
      local_24 = 0;
      FUN_00518cc0(1);
      local_18 = FUN_0053b000();
      uVar2 = FUN_00536160(0x10);
      puVar4 = &local_30;
      FUN_00519bc0(puVar4,uVar2);
      FUN_00519b60();
      FUN_004cfb30(puVar4,uVar2);
      local_40 = 0x3f000000;
      local_3c = 0x3dcccccd;
      local_38 = 0xbf800000;
      local_34 = 0;
      FUN_0041c180(&local_30);
      puVar4 = &local_40;
      FUN_0051bd20(puVar4);
      FUN_00535380(puVar4);
      puVar4 = &local_30;
      FUN_0051bd20(puVar4);
      FUN_005353a0(puVar4);
      local_50 = 0;
      puVar4 = &local_50;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0x3f800000;
      FUN_0051bd20(puVar4);
      FUN_00519bd0(puVar4);
      FUN_00605ee0(3,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
    }
    uVar2 = 0x12;
    FUN_00506da0(0x12);
    uVar2 = FUN_00506c10(uVar2);
    iVar3 = FUN_005225d0(uVar2,0xe,0x15,0,0);
    *(undefined4 *)(in_ECX + 0x33cc) = *(undefined4 *)(iVar3 + 0x14);
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(in_ECX + 0x33c0) = 0;
    *(undefined4 *)(in_ECX + 0x33c4) = uVar2;
    *(undefined4 *)(in_ECX + 0x33bc) = 0;
    *(undefined4 *)(in_ECX + 0x33c8) = 0;
    FUN_00568f90(1);
    FUN_0056a8c0(1,0,0);
    uVar5 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xd,uVar2,uVar5);
    FUN_00518cc0(0);
    iVar3 = FUN_0053b000();
    if (iVar3 != 0) {
      FUN_00602560();
    }
    FUN_00745290();
    FUN_00745120();
    uVar5 = 1;
    uVar2 = 0x2fb;
    FUN_007296e0(0x2fb,1);
    FUN_007289a0(uVar2,uVar5);
    iVar3 = FUN_00725080(0);
    if (0x4f < iVar3) {
      FUN_007db210(0x21,1);
    }
    uVar2 = 1;
    FUN_007da600(1);
    FUN_007da630(uVar2);
    uVar2 = 1;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        FUN_00739d40();
        FUN_0073bb70();
        FUN_006dc900(0);
        FUN_006dc900(1);
        FUN_006db3a0(0);
        uVar2 = FUN_00564510();
        FUN_0055d860(uVar2);
        uVar2 = 0;
        FUN_005ee3d0(0);
        FUN_005ee150(uVar2);
        *(undefined1 *)(in_ECX + 0x230) = 1;
        FUN_0051d630(0x20,1);
        return;
      }
      goto LAB_006eb2dc;
    }
    FUN_007296e0();
    iVar3 = FUN_00726e50();
    if ((iVar3 != 0) || (FUN_006e1f70(0), (local_18 & 0x200) == 0)) goto LAB_006eb2dc;
    FUN_007e2970(2,500);
    FUN_0056bcd0();
    uVar2 = 2;
  }
  FUN_006dadb0(uVar2);
LAB_006eb2dc:
  FUN_0051d630(0x20,1);
  return;
}

