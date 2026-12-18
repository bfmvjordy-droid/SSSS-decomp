// rea decompile_all
// name: FUN_00926e70
// address: 0x926e70
// body: available
// range: 0x926e70-0x9271ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00926e70(int param_1,void *param_2,void *param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  
  memset(param_3,0,0x58);
  *(undefined4 *)((int)param_3 + 0x48) = 0x400;
  uVar2 = FUN_00926bb0(param_2);
  if (uVar2 == 0) {
    *(void **)param_3 = param_3;
    if (param_2 < param_3) {
      return 1;
    }
    sVar1 = FUN_00929160(0,param_1,param_3);
    if ((sVar1 == 0) &&
       ((CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 10)),
                  *(undefined1 *)(param_1 + 0xb)) & 0x7f7f7f7f |
        (*(byte *)(param_1 + 8) & 0x7f) << 0x18) == 0x666d7400)) {
      *(uint *)((int)param_3 + 0x18) = (uint)*(byte *)(param_1 + 0xc);
      *(uint *)((int)param_3 + 4) =
           (uint)CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0xd),*(undefined1 *)(param_1 + 0xe)),
                          *(undefined1 *)(param_1 + 0xf));
      *(uint *)((int)param_3 + 8) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x10),
                                      *(undefined1 *)(param_1 + 0x11)),
                             *(undefined1 *)(param_1 + 0x12)),*(undefined1 *)(param_1 + 0x13));
      *(uint *)((int)param_3 + 0xc) =
           (uint)CONCAT11(*(undefined1 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x15));
      *(uint *)((int)param_3 + 0x10) =
           (uint)CONCAT11(*(undefined1 *)(param_1 + 0x16),*(undefined1 *)(param_1 + 0x17));
      uVar2 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x18),
                                         *(undefined1 *)(param_1 + 0x19)),
                                *(undefined1 *)(param_1 + 0x1a)),*(undefined1 *)(param_1 + 0x1b)) &
              0x7f7f7f7f;
      if (uVar2 == 0x636f6d70) {
        *(uint *)((int)param_3 + 0x14) =
             (uint)CONCAT11(*(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d));
        *(uint *)((int)param_3 + 0x20) = (uint)*(byte *)(param_1 + 0x1e);
        *(uint *)((int)param_3 + 0x1c) = (uint)*(byte *)(param_1 + 0x1f);
        *(uint *)((int)param_3 + 0x34) = (uint)*(byte *)(param_1 + 0x20);
        *(uint *)((int)param_3 + 0x38) = (uint)*(byte *)(param_1 + 0x21);
        *(uint *)((int)param_3 + 0x24) = (uint)*(byte *)(param_1 + 0x22);
        *(uint *)((int)param_3 + 0x28) = (uint)*(byte *)(param_1 + 0x23);
        *(uint *)((int)param_3 + 0x2c) = (uint)*(byte *)(param_1 + 0x24);
        *(uint *)((int)param_3 + 0x30) = (uint)*(byte *)(param_1 + 0x25);
        pbVar7 = (byte *)(param_1 + 0x28);
LAB_0092704a:
        if ((CONCAT21(CONCAT11(pbVar7[1],pbVar7[2]),pbVar7[3]) & 0x7f7f7f7f |
            (*pbVar7 & 0x7f) << 0x18) == 0x61746800) {
          pbVar7 = pbVar7 + 6;
        }
        if ((CONCAT21(CONCAT11(pbVar7[1],pbVar7[2]),pbVar7[3]) & 0x7f7f7f7f |
            (*pbVar7 & 0x7f) << 0x18) == 0x6c6f6f70) {
          *(uint *)((int)param_3 + 0x3c) =
               CONCAT31(CONCAT21(CONCAT11(pbVar7[4],pbVar7[5]),pbVar7[6]),pbVar7[7]);
          *(uint *)((int)param_3 + 0x44) =
               CONCAT31(CONCAT21(CONCAT11(pbVar7[8],pbVar7[9]),pbVar7[10]),pbVar7[0xb]);
          *(uint *)((int)param_3 + 0x40) = (uint)CONCAT11(pbVar7[0xc],pbVar7[0xd]);
          *(uint *)((int)param_3 + 0x48) = (uint)CONCAT11(pbVar7[0xe],pbVar7[0xf]);
          pbVar7 = pbVar7 + 0x10;
        }
        if ((CONCAT21(CONCAT11(pbVar7[1],pbVar7[2]),pbVar7[3]) & 0x7f7f7f7f |
            (*pbVar7 & 0x7f) << 0x18) == 0x63697068) {
          *(uint *)((int)param_3 + 0x4c) = (uint)CONCAT11(pbVar7[4],pbVar7[5]);
          pbVar7 = pbVar7 + 6;
        }
        if ((CONCAT21(CONCAT11(pbVar7[1],pbVar7[2]),pbVar7[3]) & 0x7f7f7f7f |
            (*pbVar7 & 0x7f) << 0x18) == 0x72766100) {
          uVar5 = CONCAT31(CONCAT21(CONCAT11(pbVar7[4],pbVar7[5]),pbVar7[6]),pbVar7[7]);
          pbVar7 = pbVar7 + 8;
        }
        else {
          uVar5 = 0x3f800000;
        }
        *(undefined4 *)((int)param_3 + 0x50) = uVar5;
        if ((CONCAT21(CONCAT11(pbVar7[1],pbVar7[2]),pbVar7[3]) & 0x7f7f7f7f |
            (*pbVar7 & 0x7f) << 0x18) == 0x636f6d6d) {
          *(byte **)((int)param_3 + 0x54) = pbVar7 + 5;
        }
        iVar3 = FUN_00926c40();
        return -(uint)(iVar3 != 0) & 2;
      }
      if (uVar2 == 0x64656300) {
        *(uint *)((int)param_3 + 0x14) =
             (uint)CONCAT11(*(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d));
        *(uint *)((int)param_3 + 0x20) = (uint)*(byte *)(param_1 + 0x1e);
        *(uint *)((int)param_3 + 0x1c) = (uint)*(byte *)(param_1 + 0x1f);
        iVar3 = *(byte *)(param_1 + 0x20) + 1;
        if (*(char *)(param_1 + 0x23) == '\0') {
          iVar6 = 0;
          iVar4 = iVar3;
        }
        else {
          iVar4 = *(byte *)(param_1 + 0x21) + 1;
          iVar6 = iVar3 - iVar4;
        }
        *(uint *)((int)param_3 + 0x34) = (uint)(*(byte *)(param_1 + 0x22) >> 4);
        *(uint *)((int)param_3 + 0x38) = *(byte *)(param_1 + 0x22) & 0xf;
        if (*(int *)((int)param_3 + 0x34) < 1) {
          *(undefined4 *)((int)param_3 + 0x34) = 1;
        }
        *(int *)((int)param_3 + 0x24) = iVar3;
        *(int *)((int)param_3 + 0x28) = iVar4;
        *(int *)((int)param_3 + 0x2c) = iVar6;
        pbVar7 = (byte *)(param_1 + 0x24);
        goto LAB_0092704a;
      }
    }
    uVar2 = 2;
  }
  return uVar2;
}

