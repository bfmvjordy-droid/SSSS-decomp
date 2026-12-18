// rea decompile_all
// name: FUN_007acd90
// address: 0x7acd90
// body: available
// range: 0x7acd90-0x7ace1a inclusive
// range: 0x7ace20-0x7acf64 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007acd90(undefined4 param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined2 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  byte *local_8;
  
  if (DAT_01fde4f8 == 0) {
    FUN_00729a10();
    piVar5 = (int *)FUN_005ef120(0);
    piVar6 = (int *)FUN_007acb80(param_1);
    puVar2 = (undefined4 *)piVar6[1];
    FUN_004183f0();
    local_8 = (byte *)puVar2[0x12];
    if ((code *)piVar6[3] != (code *)0x0) {
      (*(code *)piVar6[3])(piVar6,puVar2);
    }
    if (((code *)piVar6[4] != (code *)0x0) &&
       (uVar7 = (*(code *)piVar6[4])(piVar6,puVar2), (char)uVar7 != '\x01')) goto LAB_007ace50;
    if (*(int *)(*piVar6 + 0xc) != 3) {
      if ((short)piVar6[2] < 1) {
        do {
          do {
            bVar1 = *local_8;
            local_8 = local_8 + 1;
            uVar7 = (**(code **)((&PTR_PTR_01b006d8)[(int)(uint)bVar1 >> 4] + (bVar1 & 0xf) * 4))
                              (piVar6,puVar2,&local_8);
          } while (uVar7 == 1);
LAB_007ace50:
          do {
            if (6 < (uVar7 & 0xff) - 2) goto LAB_007ace06;
            uVar4 = (undefined2)(uVar7 >> 8);
            switch(uVar7 & 0xff) {
            case 2:
              *(undefined2 *)(piVar6 + 2) = uVar4;
              puVar2[0x16] = *(int *)(*piVar6 + 0x40) + puVar2[0x1e];
              puVar2[0x12] = puVar2[0x14];
              goto LAB_007ace06;
            case 3:
              *(undefined2 *)(piVar6 + 2) = uVar4;
              puVar2[0x12] = local_8;
              goto LAB_007ace06;
            case 4:
              (**(code **)(*piVar5 + 0xc))(param_1);
              goto LAB_007ace06;
            case 5:
              *(undefined4 *)(*piVar6 + 0xc) = 4;
              (**(code **)(*piVar5 + 0x10))
                        (*(undefined4 *)(*piVar6 + 0x14),*(undefined4 *)(*piVar6 + 0x18),1);
              *(undefined4 *)(*piVar6 + 0xc) = 2;
              uVar8 = FUN_007af4a0(local_10,*piVar6,*puVar2,puVar2[2]);
              FUN_005f5c60(uVar8);
              pcVar3 = *(code **)(*piVar6 + 0x50);
              if (pcVar3 != (code *)0x0) {
                uVar8 = FUN_007acb80(local_c,puVar2);
                (*pcVar3)(uVar8);
                return;
              }
              goto switchD_007ace60_caseD_8;
            case 6:
              (**(code **)(*piVar5 + 0x10))
                        (*(undefined4 *)(*piVar6 + 0x14),*(undefined4 *)(*piVar6 + 0x18),1);
              return;
            case 8:
              goto switchD_007ace60_caseD_8;
            }
            puVar2[0x12] = local_8;
            pcVar3 = *(code **)(*(int *)(*(int *)(*piVar6 + 0x44) + ((int)uVar7 >> 0xc & 0xfffU) * 4
                                        ) + ((int)uVar7 >> 8 & 0xfU) * 4);
          } while ((pcVar3 != (code *)0x0) && (uVar7 = (*pcVar3)(piVar6,puVar2), uVar7 != 1));
        } while( true );
      }
      *(short *)(piVar6 + 2) = (short)piVar6[2] + -1;
    }
LAB_007ace06:
    if ((code *)piVar6[5] != (code *)0x0) {
      (*(code *)piVar6[5])(piVar6,puVar2);
    }
switchD_007ace60_caseD_8:
  }
  return;
}

