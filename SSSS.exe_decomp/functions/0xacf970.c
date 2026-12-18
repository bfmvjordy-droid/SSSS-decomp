// rea decompile_all
// name: FUN_00acf970
// address: 0xacf970
// body: available
// range: 0xacf970-0xacfbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00acf970(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_retaddr;
  int iStack_30;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar2 = *param_1;
  uVar1 = FUN_009bd4f0();
  iVar2 = (**(code **)(iVar2 + 0x28))(uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_009bd540();
    if (iVar2 != 0) {
      uVar1 = FUN_009bd540(param_2,param_3);
      FUN_00acf970(param_1,uVar1);
    }
    iStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0x80000000;
    uStack_1c = FUN_009bd4f0();
    iVar2 = FUN_009bd540();
    if (iVar2 == 0) {
      uStack_14 = 0;
    }
    else {
      FUN_009bd540();
      uStack_14 = FUN_009bd4f0();
    }
    uStack_18 = FUN_009bd960();
    iVar2 = (**(code **)(*param_1 + 0x30))();
    iStack_30 = 0;
    iVar3 = FUN_009bd760();
    if (0 < iVar3) {
      do {
        puVar4 = (undefined4 *)FUN_009bd770(iStack_30);
        uVar1 = *(undefined4 *)(iVar2 + 0x10);
        if ((*(ushort *)(puVar4 + 4) & 0x400) != 0x400) {
          iVar3 = FUN_009dbcb0();
          if (iVar3 != 0) {
            iVar3 = FUN_009dbcf0("hk.DataObjectType");
            if (iVar3 == 0) {
              iVar3 = FUN_009bdb90("hk.DataObjectType");
              if (iVar3 == 0) goto LAB_00acfad6;
              FUN_00e737c0(iVar3,"typeName");
              iVar3 = *param_2;
              puVar5 = (undefined4 *)FUN_00e73840(0);
              uVar1 = *puVar5;
            }
            else {
              FUN_00e737c0(iVar3,"typeName");
              iVar3 = *param_2;
              puVar5 = (undefined4 *)FUN_00e73840(0);
              uVar1 = *puVar5;
            }
            (**(code **)(iVar3 + 0x14))(uVar1);
          }
LAB_00acfad6:
          uVar1 = FUN_009dbcd0(param_3);
          uVar1 = FUN_00acf7d0(uVar1);
        }
        if (uStack_c == (uStack_8 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&iStack_10,0xc);
        }
        puVar5 = (undefined4 *)(iStack_10 + uStack_c * 0xc);
        *puVar5 = *puVar4;
        iStack_30 = iStack_30 + 1;
        puVar5[2] = 0;
        puVar5[1] = uVar1;
        uStack_c = uStack_c + 1;
        iVar3 = FUN_009bd760();
      } while (iStack_30 < iVar3);
      param_1 = unaff_retaddr;
    }
    iVar2 = (**(code **)(*param_1 + 0x10))(&uStack_1c);
    iStack_10 = 0;
    if (-1 < (int)uStack_c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_14,(uStack_c & 0x3fffffff) * 0xc);
    }
  }
  return iVar2;
}

