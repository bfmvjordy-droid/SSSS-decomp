// rea decompile_all
// name: FUN_006be2d0
// address: 0x6be2d0
// body: available
// range: 0x6be2d0-0x6be755 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006be2d0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar6;
  int iVar7;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [20];
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = FUN_00607c90();
  if ((((((in_ECX[0x66] != 0) && (iVar2 = FUN_007b4060(), iVar2 == 0)) ||
        ((in_ECX[0x67] != 0 && (iVar2 = FUN_007b4060(), iVar2 == 0)))) ||
       ((in_ECX[0x68] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)))) ||
      (((in_ECX[0x69] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)) ||
       ((((in_ECX[0x6a] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)) ||
         ((in_ECX[0x6e] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)))) ||
        ((in_ECX[0x6f] != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)))))))) ||
     ((in_ECX[0x76] != 0 && (iVar2 = FUN_0056fc60(), iVar2 == 0)))) {
    FUN_007dbee0();
    FUN_007dc180();
    return;
  }
  if (((in_ECX[0x8a] < 0) || (cVar1 = FUN_005ef370(in_ECX[0x8a]), cVar1 == '\0')) &&
     (cVar1 = FUN_006b0710(), cVar1 != '\x01')) {
    FUN_00767720();
    iVar2 = FUN_007671a0();
    if (iVar2 != 0) {
      FUN_00767210();
      if (in_ECX[0x66] != 0) {
        (**(code **)(*(int *)in_ECX[0x66] + 4))();
      }
      if (in_ECX[0x67] != 0) {
        (**(code **)(*(int *)in_ECX[0x67] + 4))();
      }
      if (in_ECX[0x68] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x69] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x6a] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x6e] != 0) {
        FUN_007defa0();
      }
      if (in_ECX[0x6f] != 0) {
        FUN_007defa0();
      }
      FUN_005f72e0(0x20);
      FUN_006bd550();
      FUN_00503ba0(in_ECX[0x8a]);
      FUN_005031d0();
      uVar3 = FUN_005031b0();
      uVar3 = FUN_007db800(uVar3);
      FUN_00520360(uVar3);
      local_1c = FUN_007db800();
      local_18 = *(int *)(local_1c + 8);
      iVar2 = 0;
      local_14 = 0;
      if (0 < local_18) {
        do {
          iVar4 = FUN_0051ef90(local_1c,iVar2);
          if (((*(int *)(iVar4 + 0x40) != 0) && (iVar4 = FUN_00722a30(iVar2), iVar4 != 0)) &&
             (iVar4 = FUN_005503b0(), iVar4 != 0)) {
            local_14 = local_14 + 1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_18);
      }
      if (in_ECX[0x77] != 0) {
        FUN_006bcbc0(local_14);
      }
      uVar6 = 0;
      local_14 = 0;
      do {
        local_1c = FUN_00504550(uVar6);
        piVar5 = (int *)FUN_00504490(local_1c);
        if ((*(int *)(*piVar5 + 0x1c) != 0) && (iVar2 = FUN_00723300(local_1c), iVar2 != 0)) {
          local_14 = local_14 + 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x92);
      if (in_ECX[0x77] != 0) {
        FUN_006bcbd0(local_14);
      }
      local_14 = 0;
      local_18 = 0x1e3;
      local_1c = 10;
      do {
        iVar2 = 0;
        do {
          iVar4 = FUN_00724fc0(iVar2);
          if (iVar4 == 1) {
            uVar3 = 0xb;
            iVar4 = iVar2;
            iVar7 = local_18;
            FUN_007296e0(iVar2,0xb,local_18);
            iVar4 = FUN_00727250(iVar4,uVar3,iVar7);
            if (iVar4 != 0) {
              local_14 = local_14 + 1;
              break;
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0xfe);
        iVar2 = 0;
        do {
          iVar4 = FUN_00724fe0(iVar2);
          if (iVar4 == 1) {
            uVar3 = 0xc;
            iVar4 = iVar2;
            iVar7 = local_18;
            FUN_007296e0(iVar2,0xc,local_18);
            iVar4 = FUN_00727250(iVar4,uVar3,iVar7);
            if (iVar4 != 0) {
              local_14 = local_14 + 1;
              break;
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0xbf);
        local_18 = local_18 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      if (in_ECX[0x77] != 0) {
        FUN_006bcbe0(local_14);
      }
      FUN_00725670();
      FUN_004134e0(0,0,0xc0400000,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_0056b140(local_40,local_30);
      FUN_005bc8c0(0x2c);
      FUN_0056fc10();
      FUN_004134e0(0x3f828f5c,0xbf5c28f6,0xbf19999a,0x3f800000);
      FUN_0056fda0(local_50);
      FUN_0056fde0(0x3e8a3d71);
      FUN_00570560(0);
      FUN_00570590(0);
      (**(code **)(*(int *)in_ECX[0x76] + 0x1c))(1);
      FUN_0056fcf0(0x2f,2,0,0,0xffffffff,0,1);
      FUN_005e9bf0(0x10,1);
      FUN_005ed1c0(2);
      iVar2 = *in_ECX;
      uVar3 = extraout_ECX;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xac))(0x40400000,uVar3);
    }
  }
  return;
}

