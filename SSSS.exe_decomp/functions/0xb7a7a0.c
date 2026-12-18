// rea decompile_all
// name: FUN_00b7a7a0
// address: 0xb7a7a0
// body: available
// range: 0xb7a7a0-0xb7a7ec inclusive
// range: 0xb7a7f0-0xb7ab26 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b7a7a0(char param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  sbyte sVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  int local_24;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x1c);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      if ((param_1 == '\0') || (*(int *)(in_ECX + 0x10) == 0)) {
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        return 0;
      }
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      return 1;
    }
    local_24 = 0;
    piVar9 = puVar1 + 2;
    do {
      puVar4 = (undefined4 *)(piVar9[3] & 0xfffffffc);
      uVar8 = piVar9[3] & 3;
      iVar5 = FUN_009ddf10(*piVar9);
      if (-1 < iVar5) {
        puVar2 = *(undefined4 **)(in_ECX + 0xc);
        puVar3 = (undefined4 *)*piVar9;
        while( true ) {
          if (puVar2 == (undefined4 *)0x0) {
            FUN_009de110(&PTR_vftable_01b05524);
            FUN_009ddb80();
            FUN_009de110(&PTR_vftable_01b05524);
            FUN_009ddb80();
            return 2;
          }
          if (puVar3 == puVar2) break;
          puVar2 = (undefined4 *)*puVar2;
        }
        FUN_009dde90(&PTR_vftable_01b05524,puVar3,puVar3);
      }
      bVar6 = (char)local_24 * '\x02';
      if (*piVar9 == puVar1[(9 >> (bVar6 & 0x1f) & 3U) + 2]) {
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        return 7;
      }
      if (puVar4 != (undefined4 *)0x0) {
        if (puVar1 == puVar4) {
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          return 6;
        }
        iVar5 = FUN_009ddf10(puVar4);
        if (-1 < iVar5) {
          puVar2 = *(undefined4 **)(in_ECX + 0x1c);
          while( true ) {
            if (puVar2 == (undefined4 *)0x0) {
              FUN_009de110(&PTR_vftable_01b05524);
              FUN_009ddb80();
              FUN_009de110(&PTR_vftable_01b05524);
              FUN_009ddb80();
              return 3;
            }
            if (puVar2 == puVar4) break;
            puVar2 = (undefined4 *)*puVar2;
          }
          FUN_009dde90(&PTR_vftable_01b05524,puVar4,puVar4);
        }
        sVar7 = (char)uVar8 * '\x02';
        if ((*piVar9 != puVar4[(9 >> sVar7 & 3U) + 2]) ||
           (puVar4[uVar8 + 2] != puVar1[(9 >> (bVar6 & 0x1f) & 3U) + 2])) {
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          return 5;
        }
        if (puVar1[(0x12 >> (bVar6 & 0x1f) & 3U) + 2] == puVar4[(0x12 >> sVar7 & 3U) + 2]) {
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          return 4;
        }
      }
      local_24 = local_24 + 1;
      piVar9 = piVar9 + 1;
    } while (local_24 < 3);
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

