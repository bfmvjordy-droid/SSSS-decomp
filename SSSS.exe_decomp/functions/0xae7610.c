// rea decompile_all
// name: FUN_00ae7610
// address: 0xae7610
// body: available
// range: 0xae7610-0xae7813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae7610(int param_1,int param_2,int param_3,code *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  do {
    iVar12 = (param_2 + param_3 >> 1) * 0x30;
    local_40 = *(undefined4 *)(iVar12 + param_1);
    local_3c = *(undefined4 *)(iVar12 + 4 + param_1);
    iVar12 = iVar12 + param_1;
    local_38 = *(undefined4 *)(iVar12 + 8);
    local_34 = *(undefined4 *)(iVar12 + 0xc);
    local_30 = *(undefined2 *)(iVar12 + 0x10);
    local_2e = *(undefined2 *)(iVar12 + 0x12);
    local_20 = *(undefined4 *)(iVar12 + 0x20);
    local_1c = *(undefined4 *)(iVar12 + 0x24);
    local_18 = *(undefined4 *)(iVar12 + 0x28);
    local_14 = *(undefined4 *)(iVar12 + 0x2c);
    iVar12 = param_3;
    iVar16 = param_2;
    do {
      iVar13 = iVar16 * 0x30 + param_1;
      cVar11 = (*param_4)(iVar13,&local_40);
      if (cVar11 != '\0') {
        do {
          iVar13 = iVar13 + 0x30;
          iVar16 = iVar16 + 1;
          cVar11 = (*param_4)(iVar13,&local_40);
        } while (cVar11 != '\0');
      }
      iVar13 = iVar12 * 0x30 + param_1;
      cVar11 = (*param_4)(&local_40,iVar13);
      if (cVar11 != '\0') {
        do {
          iVar13 = iVar13 + -0x30;
          iVar12 = iVar12 + -1;
          cVar11 = (*param_4)(&local_40,iVar13);
        } while (cVar11 != '\0');
      }
      if (iVar12 < iVar16) break;
      if (iVar12 != iVar16) {
        puVar14 = (undefined4 *)(iVar12 * 0x30 + param_1);
        uVar3 = *puVar14;
        puVar15 = (undefined4 *)(iVar16 * 0x30 + param_1);
        uVar4 = puVar14[1];
        uVar5 = puVar14[2];
        uVar6 = puVar14[3];
        uVar1 = *(undefined2 *)(puVar14 + 4);
        uVar2 = *(undefined2 *)((int)puVar14 + 0x12);
        uVar7 = puVar14[8];
        uVar8 = puVar14[9];
        uVar9 = puVar14[10];
        uVar10 = puVar14[0xb];
        *puVar14 = *puVar15;
        puVar14[1] = puVar15[1];
        puVar14[2] = puVar15[2];
        puVar14[3] = puVar15[3];
        *(undefined2 *)(puVar14 + 4) = *(undefined2 *)(puVar15 + 4);
        *(undefined2 *)((int)puVar14 + 0x12) = *(undefined2 *)((int)puVar15 + 0x12);
        puVar14[8] = puVar15[8];
        puVar14[9] = puVar15[9];
        puVar14[10] = puVar15[10];
        puVar14[0xb] = puVar15[0xb];
        *puVar15 = uVar3;
        puVar15[1] = uVar4;
        puVar15[2] = uVar5;
        puVar15[3] = uVar6;
        *(undefined2 *)(puVar15 + 4) = uVar1;
        *(undefined2 *)((int)puVar15 + 0x12) = uVar2;
        puVar15[8] = uVar7;
        puVar15[9] = uVar8;
        puVar15[10] = uVar9;
        puVar15[0xb] = uVar10;
      }
      iVar12 = iVar12 + -1;
      iVar16 = iVar16 + 1;
    } while (iVar16 <= iVar12);
    if (param_2 < iVar12) {
      FUN_00ae7610(param_1,param_2,iVar12,param_4);
    }
    if (param_3 <= iVar16) {
      return;
    }
    param_2 = iVar16;
  } while( true );
}

