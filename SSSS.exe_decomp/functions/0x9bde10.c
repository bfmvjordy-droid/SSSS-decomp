// rea decompile_all
// name: FUN_009bde10
// address: 0x9bde10
// body: available
// range: 0x9bde10-0x9bde78 inclusive
// range: 0x9bde80-0x9be000 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bde10(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint in_ECX;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_34;
  uint local_30;
  int local_2c;
  char local_c;
  undefined2 uStack_a;
  ushort local_8;
  undefined2 uStack_6;
  
  FUN_009dc8a0(param_1,in_ECX & 0xffffff00);
  FUN_009dca90(*(undefined4 *)(in_ECX + 0xc));
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      FUN_009dce80(param_1);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x14));
  }
  FUN_009dca90(*(undefined4 *)(in_ECX + 0x14));
  local_2c = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    local_34 = 0;
    do {
      puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x18) + local_34);
      iVar7 = puVar8[2];
      uVar1 = *puVar8;
      iVar4 = puVar8[1];
      uVar2 = puVar8[3];
      local_8 = (ushort)puVar8[4];
      uStack_6 = (undefined2)((uint)puVar8[4] >> 0x10);
      local_c = (char)uVar2;
      uStack_a = (undefined2)(uVar2 >> 0x10);
      if ((local_c == '\x18') || (local_c == '\x1f')) {
        iVar3 = FUN_009dbc30(uVar2 >> 8 & 0xff);
        local_8 = local_8 ^ *(short *)(iVar3 + 8) * 8;
        uVar6 = 0;
      }
      else {
        uVar6 = uVar2 >> 8 & 0xff;
      }
      local_30 = 0;
      if ((local_8 & 0x400) != 0) {
        local_8 = local_8 ^ 0x400;
        if ((char)uVar6 != '\0') {
          local_30 = uVar6;
        }
        uVar6 = uVar2 & 0xff;
        local_c = '\x13';
      }
      if (((iVar4 != 0) && (*(char *)(puVar8 + 3) != '\x14')) &&
         (*(char *)((int)puVar8 + 0xd) != '\x14')) {
        iVar4 = FUN_009dbcb0();
        while (iVar4 != 0) {
          FUN_009bde10(param_1);
          iVar4 = FUN_009bd540();
        }
      }
      if (iVar7 != 0) {
        uVar5 = param_1;
        FUN_009dbcc0(param_1);
        FUN_009dce80(uVar5);
      }
      uVar5 = FUN_009ce6a0(uVar1);
      FUN_009dc870(uVar1,uVar5);
      FUN_009dca50(local_c);
      FUN_009dca50(uVar6);
      if ((short)local_30 != 0) {
        FUN_009dca50(local_30);
      }
      FUN_009dca50(CONCAT22(local_8,uStack_a));
      FUN_009dca50(CONCAT22(uStack_6,local_8));
      local_34 = local_34 + 0x18;
      local_2c = local_2c + 1;
    } while (local_2c < *(int *)(in_ECX + 0x1c));
  }
  FUN_009dca90(*(undefined4 *)(in_ECX + 0x1c));
  FUN_009dca20();
  return;
}

