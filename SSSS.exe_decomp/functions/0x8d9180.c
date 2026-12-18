// rea decompile_all
// name: FUN_008d9180
// address: 0x8d9180
// body: available
// range: 0x8d9180-0x8d92e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d9180(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_40 [16];
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  local_24 = param_1;
  if (in_ECX == (undefined4 *)0x0) {
    local_1c = 0;
    local_18 = 8;
    local_14 = FUN_008dc624(2,48000);
    local_14 = local_14 << 3;
    local_10 = 0;
    local_c = 0;
    in_ECX = &local_1c;
  }
  iVar1 = FUN_008d88a8(in_ECX);
  if (iVar1 < 0) goto LAB_008d92d8;
  iVar2 = FUN_008dd869();
  if (iVar2 == 0) {
    uVar5 = 0xfffffffd;
    pcVar4 = "E2010042702";
  }
  else {
    FUN_0091f26e(iVar2,iVar1,local_30);
    puVar3 = (undefined4 *)FUN_0091f285(local_30,0x20,0x20);
    puVar3[2] = local_20;
    iVar1 = FUN_008d87d2();
    if (iVar1 != 0) {
      iVar1 = FUN_008d832e(local_40);
      if (-2 < iVar1) {
        iVar2 = FUN_0091f285(local_30,iVar1,0x20);
        if (iVar2 == 0) {
          uVar5 = 0xfffffffd;
          pcVar4 = "E2012011101";
          goto LAB_008d91fb;
        }
        iVar1 = FUN_008d8dc9(local_40,iVar2,iVar1);
        puVar3[1] = iVar1;
        if (iVar1 != 0) {
          iVar1 = 0;
          do {
            if ((&DAT_01ff3d84)[iVar1] == 0) {
              (&DAT_01ff3d84)[iVar1] = puVar3;
              break;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < 4);
          if (iVar1 == 4) {
            FUN_008d8bc6(puVar3[1]);
            FUN_008dd8cc(puVar3[2]);
          }
          else {
            *puVar3 = *in_ECX;
          }
          goto LAB_008d92d8;
        }
        local_20 = puVar3[2];
      }
      FUN_008dd8cc(local_20);
      goto LAB_008d92d8;
    }
    uVar5 = 0xfffffffe;
    pcVar4 = "E2012011102";
  }
LAB_008d91fb:
  FUN_0091ec08(0,pcVar4,uVar5);
  FUN_008dd8cc(local_20);
LAB_008d92d8:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
  return;
}

