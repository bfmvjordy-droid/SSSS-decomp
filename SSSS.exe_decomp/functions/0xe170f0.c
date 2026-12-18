// rea decompile_all
// name: FUN_00e170f0
// address: 0xe170f0
// body: available
// range: 0xe170f0-0xe1723b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e170f0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  char local_d;
  int local_c;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  local_c = 0;
  local_d = '\0';
  iVar6 = 0;
  if (0 < iVar1) {
    iVar6 = 0;
    puVar5 = (undefined4 *)(param_3 + 0x1c);
    do {
      piVar7 = (int *)(iVar6 * 0x60 + *(int *)(in_ECX + 0x10));
      if (puVar5 != (undefined4 *)0x1c) {
        puVar5[-7] = piVar7[1];
        puVar5[-4] = 0;
        puVar5[-6] = 0xffffffff;
        *(undefined1 *)(puVar5 + -3) = 0;
        puVar5[-5] = piVar7 + 4;
        puVar5[-2] = 0;
        *(undefined1 *)(puVar5 + -1) = 0;
        *puVar5 = 0;
        *(undefined2 *)((int)puVar5 + -3) = 0xff7f;
        FUN_00bb7020();
        puVar5[0xc] = 0xbf800000;
        *(undefined1 *)((int)puVar5 + -3) = 0xec;
        *(undefined1 *)((int)puVar5 + -0xb) = 8;
        *(undefined2 *)((int)puVar5 + -10) = 0;
      }
      (**(code **)(*(int *)*piVar7 + 0x30))();
      iVar6 = *piVar7;
      iVar2 = *(int *)(iVar6 + 0xc4);
      cVar4 = '\0';
      if (0 < iVar2) {
        iVar3 = 0;
        do {
          param_4[8] = (int)(puVar5 + -7);
          param_4[9] = *(int *)(*(int *)(iVar6 + 0xc0) + iVar3 * 4);
          *param_4 = piVar7[0x10];
          param_4[1] = piVar7[0x11];
          param_4[2] = piVar7[0x12];
          local_c = local_c + 1;
          param_4[3] = piVar7[0x13];
          param_4[4] = piVar7[0x14];
          param_4[5] = piVar7[0x15];
          param_4[6] = piVar7[0x16];
          param_4[7] = piVar7[0x17];
          param_4[10] = param_5;
          param_5 = param_5 + 0x30;
          cVar4 = cVar4 + '\x01';
          iVar3 = (int)cVar4;
          param_4[0xb] = 1;
          param_4[0xc] = 0;
          param_4[0xe] = 0;
          param_4 = param_4 + 0x10;
        } while (iVar3 < iVar2);
      }
      local_d = local_d + '\x01';
      iVar6 = (int)local_d;
      puVar5 = puVar5 + 0x14;
    } while (iVar6 < iVar1);
    iVar6 = local_c;
  }
  return iVar6;
}

