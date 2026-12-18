// rea decompile_all
// name: FUN_00ed5f00
// address: 0xed5f00
// body: available
// range: 0xed5f00-0xed62fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed5f00(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 *local_5c;
  int local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  uVar5 = param_1[0xc] - 1;
  if (3 < uVar5) {
    return;
  }
  do {
    switch(uVar5) {
    case 0:
      FUN_00ed5230(param_1);
      return;
    case 1:
      FUN_00ed5230(param_1);
      uVar9 = FUN_00ed51f0();
      iVar8 = param_1[0xf];
      if ((int)uVar9 == 0) {
        *(undefined4 *)(iVar8 + 0x10) = local_40;
        *(undefined4 *)(iVar8 + 0x14) = local_3c;
        *(undefined4 *)(iVar8 + 0x18) = local_38;
        *(undefined4 *)(iVar8 + 0x1c) = local_34;
        *param_1 = param_1[3];
        param_1[1] = param_1[4];
        param_1[2] = param_1[5];
        param_1[0xc] = 1;
        return;
      }
      FUN_00ed5650(param_1,(int)((ulonglong)uVar9 >> 0x20),param_1[0xe] + 0x10,iVar8 + 0x10);
      return;
    case 2:
      FUN_00ed5230(param_1);
      uVar9 = FUN_00ed51f0();
      local_5c = (undefined4 *)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) {
        uVar9 = FUN_00ed51f0();
        local_5c = (undefined4 *)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 == 0) {
          iVar8 = param_1[0xf];
          *(undefined4 *)(iVar8 + 0x10) = local_40;
          *(undefined4 *)(iVar8 + 0x14) = local_3c;
          *(undefined4 *)(iVar8 + 0x18) = local_38;
          *(undefined4 *)(iVar8 + 0x1c) = local_34;
          *param_1 = param_1[6];
          param_1[1] = param_1[7];
          param_1[2] = param_1[8];
          param_1[0xc] = 1;
          break;
        }
      }
      iVar8 = 0;
      while( true ) {
        FUN_00ed5650(param_1,*local_5c,param_1[0xe] + 0x10,local_30);
        iVar6 = FUN_00ed51f0();
        if (iVar6 == 0) break;
        local_5c = local_5c + 3;
        iVar8 = iVar8 + 1;
        if (1 < iVar8) {
          FUN_00ed5ba0(param_1,param_1[4],param_1[7],1,param_1[0xe] + 0x10,param_1[0xf] + 0x10);
          return;
        }
      }
      *param_1 = param_1[iVar8 * 3];
      param_1[1] = param_1[iVar8 * 3 + 1];
      uVar2 = param_1[iVar8 * 3 + 2];
      param_1[0xc] = param_1[0xc] + -1;
      param_1[2] = uVar2;
      param_1[3] = param_1[6];
      param_1[4] = param_1[7];
      param_1[5] = param_1[8];
      break;
    case 3:
      FUN_00ed5120(param_1);
      local_58 = 0;
      iVar8 = 1;
      do {
        FUN_00ed5ba0(param_1,param_1[((iVar8 + 1) % 3) * 3 + 1],param_1[10],0,param_1[0xe] + 0x10,
                     local_20);
        iVar6 = FUN_00ed51f0();
        if (iVar6 == 0) {
          param_1[local_58 * 3] = param_1[6];
          param_1[local_58 * 3 + 1] = param_1[7];
          param_1[local_58 * 3 + 2] = param_1[8];
          param_1[6] = param_1[9];
          param_1[7] = param_1[10];
          param_1[8] = param_1[0xb];
          param_1[0xc] = 3;
          goto LAB_00ed6249;
        }
        local_58 = local_58 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 4);
      iVar8 = param_1[0xe];
      local_50 = *(undefined4 *)(iVar8 + 0x10);
      local_4c = *(undefined4 *)(iVar8 + 0x14);
      uVar2 = param_1[4];
      local_48 = *(undefined4 *)(iVar8 + 0x18);
      local_44 = *(undefined4 *)(iVar8 + 0x1c);
      uVar3 = param_1[10];
      iVar8 = param_1[0xc];
      uVar4 = param_1[7];
      FUN_00ed5ba0(param_1,uVar2,uVar4,0,&local_50,&local_50);
      if (iVar8 == param_1[0xc]) {
        FUN_00ed5ba0(param_1,uVar2,uVar3,0,&local_50,&local_50);
      }
      if (iVar8 == param_1[0xc]) {
        FUN_00ed5ba0(param_1,uVar4,uVar3,0,&local_50,&local_50);
      }
      if (iVar8 == param_1[0xc]) {
        FUN_00ed5ba0(param_1,uVar4,uVar3,0,&local_50,&local_50);
      }
      iVar8 = param_1[0xf];
      *(undefined4 *)(iVar8 + 0x10) = local_50;
      *(undefined4 *)(iVar8 + 0x14) = local_4c;
      *(undefined4 *)(iVar8 + 0x18) = local_48;
      *(undefined4 *)(iVar8 + 0x1c) = local_44;
      iVar8 = 0;
      if (-1 < *(int *)(param_1[2] + 0xc)) {
        iVar8 = *(int *)(param_1[2] + 0xc);
      }
      if (iVar8 <= *(int *)(param_1[5] + 0xc)) {
        iVar8 = *(int *)(param_1[5] + 0xc);
      }
      if (iVar8 <= *(int *)(param_1[8] + 0xc)) {
        iVar8 = *(int *)(param_1[8] + 0xc);
      }
      if (iVar8 <= *(int *)(param_1[0xb] + 0xc)) {
        iVar8 = *(int *)(param_1[0xb] + 0xc);
      }
      iVar6 = 0;
      piVar7 = param_1 + 2;
      do {
        if (iVar8 == *(int *)(*piVar7 + 0xc)) {
          puVar1 = param_1 + iVar6 * 3;
          *puVar1 = param_1[9];
          puVar1[1] = param_1[10];
          puVar1[2] = param_1[0xb];
          break;
        }
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 3;
      } while (iVar6 < 4);
      param_1[0xc] = param_1[0xc] + -1;
      *(undefined4 *)(param_1[2] + 0xc) = 0;
      *(undefined4 *)(param_1[5] + 0xc) = 0;
      *(undefined4 *)(param_1[8] + 0xc) = 0;
    }
LAB_00ed6249:
    uVar5 = param_1[0xc] - 1;
    if (3 < uVar5) {
      return;
    }
  } while( true );
}

