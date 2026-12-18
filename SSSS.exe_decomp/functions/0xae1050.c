// rea decompile_all
// name: FUN_00ae1050
// address: 0xae1050
// body: available
// range: 0xae1050-0xae127f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00ae1050(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5,undefined4 param_6
            ,undefined4 param_7,undefined4 param_8,int *param_9,int param_10)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_ESI;
  undefined4 *puVar6;
  undefined4 unaff_retaddr;
  undefined1 auStack_222 [2];
  undefined4 auStack_220 [2];
  undefined1 auStack_218 [12];
  undefined1 auStack_20c [12];
  undefined1 local_200 [244];
  undefined1 auStack_10c [244];
  undefined4 uStack_18;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar3 = FUN_009ddf10();
  if (iVar3 <= *(int *)(param_10 + 8)) {
    return 1;
  }
  puVar6 = (undefined4 *)(*param_4 + param_5 * 0x18);
  (**(code **)(*param_9 + 4))(puVar6[2],local_200,0x100);
  if (puVar6[4] != param_3) {
    iVar3 = FUN_009ce570(auStack_20c,&DAT_019d4080);
    if (iVar3 == 0) {
      FUN_009dde90(&PTR_vftable_01b05524,param_5,0);
      return 1;
    }
    return 0;
  }
  FUN_009dde90(&PTR_vftable_01b05524,param_5,1);
  iVar3 = FUN_00ae1940(puVar6[2]);
  if (iVar3 != -1) {
    do {
      iVar4 = *(int *)(*param_4 + iVar3 * 8);
      (**(code **)(*param_9 + 4))(*(undefined4 *)(*param_1 + 8 + iVar4 * 0x18),auStack_10c,0x100);
      iVar4 = FUN_00ae1050(piStack_8,uStack_4,unaff_retaddr,param_1,iVar4,param_3,param_4,param_5,
                           param_9,param_7);
      if (iVar4 == 0) {
        iVar3 = *(int *)(*param_4 + 4 + iVar3 * 8);
      }
      else {
        iVar3 = FUN_00ae1960(unaff_ESI[2],iVar3);
      }
    } while (iVar3 != -1);
    puVar6 = unaff_ESI;
  }
  uVar5 = FUN_009be010(0);
  FUN_009ce520(auStack_218,0xb,"%#08x",uVar5);
  iVar4 = 2;
  iVar3 = FUN_009ddf50(*puVar6,0);
  if (iVar3 != 0) {
    iVar4 = 4;
  }
  pcVar1 = *(code **)(*piStack_8 + 0x18);
  uVar5 = puVar6[1];
  uVar2 = *puVar6;
  *(undefined4 *)(auStack_222 + iVar4 * 4 + -10) = 0;
  (*pcVar1)(auStack_222 + -0xe,uStack_4,uVar2,uVar5,auStack_20c,auStack_222 + -10);
  FUN_009b8270(uStack_18,&DAT_018668f8);
  return 1;
}

