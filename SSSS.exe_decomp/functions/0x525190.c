// rea decompile_all
// name: FUN_00525190
// address: 0x525190
// body: available
// range: 0x525190-0x526665 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00525190(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0;
  iVar4 = 0;
  if (0x91 < param_1) {
    uVar6 = 0x11;
    FUN_00506da0(0x11);
    iVar5 = FUN_00506c10(uVar6);
    if (iVar5 == 0) {
      return;
    }
    iVar4 = FUN_0051f020(iVar5,param_1);
    if (iVar4 == 0) {
      return;
    }
    iVar5 = *(int *)(iVar4 + 0x38);
    iVar4 = *(int *)(iVar4 + 0x3c);
  }
  fVar1 = (float)iVar5;
  if (iVar5 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = fVar1 * 0.01;
  fVar3 = (float)iVar4;
  if (iVar4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * 0.01;
  if (param_1 - 1 < 0x145) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(undefined1 *)((int)&PTR_caseD_db_005269d4 + param_1 + 3)) {
    case 0:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.1;
      return;
    case 1:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.2;
      return;
    case 2:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.3;
      return;
    case 3:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.4;
      return;
    case 4:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.5;
      return;
    case 5:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.6;
      return;
    case 6:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.7;
      return;
    case 7:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.8;
      return;
    case 8:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 0.9;
      return;
    case 9:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.0;
      return;
    case 10:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.1;
      return;
    case 0xb:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.2;
      return;
    case 0xc:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.3;
      return;
    case 0xd:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.4;
      return;
    case 0xe:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.5;
      return;
    case 0xf:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.6;
      return;
    case 0x10:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.7;
      return;
    case 0x11:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.8;
      return;
    case 0x12:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 1.9;
      return;
    case 0x13:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) + 2.0;
      return;
    case 0x14:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.1;
      return;
    case 0x15:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.2;
      return;
    case 0x16:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.3;
      return;
    case 0x17:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.4;
      return;
    case 0x18:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.5;
      return;
    case 0x19:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.6;
      return;
    case 0x1a:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.7;
      return;
    case 0x1b:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.8;
      return;
    case 0x1c:
      *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) - 0.9;
      return;
    case 0x1d:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.1;
      return;
    case 0x1e:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.2;
      return;
    case 0x1f:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.3;
      return;
    case 0x20:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.4;
      return;
    case 0x21:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.5;
      return;
    case 0x22:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.6;
      return;
    case 0x23:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.7;
      return;
    case 0x24:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.8;
      return;
    case 0x25:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 0.9;
      return;
    case 0x26:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.0;
      return;
    case 0x27:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.1;
      return;
    case 0x28:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.2;
      return;
    case 0x29:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.3;
      return;
    case 0x2a:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.4;
      return;
    case 0x2b:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.5;
      return;
    case 0x2c:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.6;
      return;
    case 0x2d:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.7;
      return;
    case 0x2e:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.8;
      return;
    case 0x2f:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 1.9;
      return;
    case 0x30:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) + 2.0;
      return;
    case 0x31:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.1;
      return;
    case 0x32:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.2;
      return;
    case 0x33:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.3;
      return;
    case 0x34:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.4;
      return;
    case 0x35:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.5;
      return;
    case 0x36:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.6;
      return;
    case 0x37:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.7;
      return;
    case 0x38:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.8;
      return;
    case 0x39:
      *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - 0.9;
      return;
    case 0x3a:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.1;
      return;
    case 0x3b:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.2;
      return;
    case 0x3c:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.3;
      return;
    case 0x3d:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.4;
      return;
    case 0x3e:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.5;
      return;
    case 0x3f:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.6;
      return;
    case 0x40:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.7;
      return;
    case 0x41:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.8;
      return;
    case 0x42:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 0.9;
      return;
    case 0x43:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.0;
      return;
    case 0x44:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.1;
      return;
    case 0x45:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.2;
      return;
    case 0x46:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.3;
      return;
    case 0x47:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.4;
      return;
    case 0x48:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.5;
      return;
    case 0x49:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.6;
      return;
    case 0x4a:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.7;
      return;
    case 0x4b:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.8;
      return;
    case 0x4c:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 1.9;
      return;
    case 0x4d:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) + 2.0;
      return;
    case 0x4e:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.1;
      return;
    case 0x4f:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.2;
      return;
    case 0x50:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.3;
      return;
    case 0x51:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.4;
      return;
    case 0x52:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.5;
      return;
    case 0x53:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.6;
      return;
    case 0x54:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.7;
      return;
    case 0x55:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.8;
      return;
    case 0x56:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.9;
      return;
    case 0x57:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.1;
      return;
    case 0x58:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.2;
      return;
    case 0x59:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.3;
      return;
    case 0x5a:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.4;
      return;
    case 0x5b:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.5;
      return;
    case 0x5c:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.6;
      return;
    case 0x5d:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.7;
      return;
    case 0x5e:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.8;
      return;
    case 0x5f:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 0.9;
      return;
    case 0x60:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.0;
      return;
    case 0x61:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.1;
      return;
    case 0x62:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.2;
      return;
    case 99:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.3;
      return;
    case 100:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.4;
      return;
    case 0x65:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.5;
      return;
    case 0x66:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.6;
      return;
    case 0x67:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.7;
      return;
    case 0x68:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.8;
      return;
    case 0x69:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 1.9;
      return;
    case 0x6a:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) + 2.0;
      return;
    case 0x6b:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.1;
      return;
    case 0x6c:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.2;
      return;
    case 0x6d:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.3;
      return;
    case 0x6e:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.4;
      return;
    case 0x6f:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.5;
      return;
    case 0x70:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.6;
      return;
    case 0x71:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.7;
      return;
    case 0x72:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.8;
      return;
    case 0x73:
      *(float *)(in_ECX + 0xd4) = *(float *)(in_ECX + 0xd4) - 0.9;
      return;
    case 0x74:
      FUN_007225d0(3,1);
      return;
    case 0x75:
      FUN_007225d0(0xc,1);
      return;
    case 0x76:
      FUN_007225d0(6,1);
      return;
    case 0x77:
      FUN_007225d0(0xd,1);
      return;
    case 0x78:
      FUN_007225d0(0xb,1);
      return;
    case 0x79:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.25;
      return;
    case 0x7a:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - 0.75;
      return;
    case 0x7b:
      FUN_007225d0(0x14,1);
      return;
    case 0x7c:
      FUN_007225d0(0x15,1);
      return;
    case 0x7d:
      FUN_007225d0(0x16,1);
      return;
    case 0x7e:
      FUN_007225d0(0x18,1);
      return;
    case 0x7f:
      FUN_007225d0(0x19,1);
      return;
    case 0x80:
      *(float *)(in_ECX + 4) = fVar2 + *(float *)(in_ECX + 4);
      return;
    case 0x81:
      *(float *)(in_ECX + 0x10) = fVar1 + *(float *)(in_ECX + 0x10);
      return;
    case 0x82:
      *(float *)(in_ECX + 0xe8) = fVar2 + *(float *)(in_ECX + 0xe8);
      return;
    case 0x83:
      *(float *)(in_ECX + 0xfc) = fVar2 + *(float *)(in_ECX + 0xfc);
      return;
    case 0x84:
      *(float *)(in_ECX + 4) = fVar2 + *(float *)(in_ECX + 4);
      *(float *)(in_ECX + 0xfc) = fVar3 + *(float *)(in_ECX + 0xfc);
      return;
    case 0x85:
      *(float *)(in_ECX + 0x20) = fVar2 + *(float *)(in_ECX + 0x20);
      return;
    case 0x86:
      *(float *)(in_ECX + 0x70) = fVar2 + *(float *)(in_ECX + 0x70);
      return;
    case 0x87:
      *(float *)(in_ECX + 0x260) = fVar2 + *(float *)(in_ECX + 0x260);
      *(float *)(in_ECX + 0x70) = fVar3 + *(float *)(in_ECX + 0x70);
      return;
    case 0x88:
      *(float *)(in_ECX + 0x84) = fVar2 + *(float *)(in_ECX + 0x84);
      return;
    case 0x89:
      *(float *)(in_ECX + 0x5c) = fVar2 + *(float *)(in_ECX + 0x5c);
      return;
    case 0x8a:
      *(float *)(in_ECX + 0x34) = fVar2 + *(float *)(in_ECX + 0x34);
      return;
    case 0x8b:
      *(float *)(in_ECX + 0x34) = fVar2 + *(float *)(in_ECX + 0x34);
      *(float *)(in_ECX + 0x5c) = fVar3 + *(float *)(in_ECX + 0x5c);
      return;
    case 0x8c:
      *(float *)(in_ECX + 0x48) = fVar2 + *(float *)(in_ECX + 0x48);
      return;
    case 0x8d:
      *(float *)(in_ECX + 0x98) = fVar2 + *(float *)(in_ECX + 0x98);
      return;
    case 0x8e:
      *(float *)(in_ECX + 0xac) = fVar2 + *(float *)(in_ECX + 0xac);
      return;
    case 0x8f:
      *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - fVar2;
      *(float *)(in_ECX + 0x98) = fVar3 + *(float *)(in_ECX + 0x98);
      return;
    case 0x90:
      *(float *)(in_ECX + 0x9c) = fVar2 + *(float *)(in_ECX + 0x9c);
      return;
    case 0x91:
      *(float *)(in_ECX + 0xc0) = fVar2 + *(float *)(in_ECX + 0xc0);
      return;
    case 0x92:
      *(float *)(in_ECX + 0xd4) = fVar2 + *(float *)(in_ECX + 0xd4);
      return;
    case 0x93:
      *(float *)(in_ECX + 0x260) = *(float *)(in_ECX + 0x260) - fVar2;
      return;
    case 0x94:
      *(float *)(in_ECX + 0x25c) = *(float *)(in_ECX + 0x25c) - fVar2;
      return;
    case 0x95:
      *(float *)(in_ECX + 0x254) = *(float *)(in_ECX + 0x254) - fVar2;
      return;
    case 0x96:
      *(float *)(in_ECX + 0x23c) = *(float *)(in_ECX + 0x23c) - fVar2;
      return;
    case 0x97:
      *(float *)(in_ECX + 0x18) = fVar2 + *(float *)(in_ECX + 0x18);
      return;
    case 0x98:
      *(float *)(in_ECX + 0x14) = fVar1 * 0.1 + *(float *)(in_ECX + 0x14);
      return;
    case 0x99:
      *(float *)(in_ECX + 0x1c) = fVar1 + *(float *)(in_ECX + 0x1c);
      return;
    case 0x9a:
      *(float *)(in_ECX + 0x294) = fVar1 + *(float *)(in_ECX + 0x294);
      return;
    case 0x9b:
      *(float *)(in_ECX + 0x29c) = fVar1 + *(float *)(in_ECX + 0x29c);
      return;
    case 0x9c:
      *(float *)(in_ECX + 0x110) = fVar2 + *(float *)(in_ECX + 0x110);
      return;
    case 0x9d:
      *(float *)(in_ECX + 0x124) = fVar2 + *(float *)(in_ECX + 0x124);
      return;
    case 0x9e:
      *(float *)(in_ECX + 0x160) = fVar2 + *(float *)(in_ECX + 0x160);
      return;
    case 0x9f:
      *(undefined4 *)(in_ECX + 0x160) = 0x3f800000;
      return;
    case 0xa0:
      *(float *)(in_ECX + 0x138) = fVar2 + *(float *)(in_ECX + 0x138);
      return;
    case 0xa1:
      *(float *)(in_ECX + 0x14c) = fVar2 + *(float *)(in_ECX + 0x14c);
      return;
    case 0xa2:
      *(float *)(in_ECX + 0x138) = fVar2 + *(float *)(in_ECX + 0x138);
      *(float *)(in_ECX + 0x14c) = fVar3 + *(float *)(in_ECX + 0x14c);
      return;
    case 0xa3:
      *(float *)(in_ECX + 0x270) = fVar2 + *(float *)(in_ECX + 0x270);
      return;
    case 0xa4:
      *(float *)(in_ECX + 0x268) = fVar2 + *(float *)(in_ECX + 0x268);
      return;
    case 0xa5:
      *(float *)(in_ECX + 0x26c) = fVar2 + *(float *)(in_ECX + 0x26c);
      return;
    case 0xa6:
      *(float *)(in_ECX + 0x2a8) = fVar2 + *(float *)(in_ECX + 0x2a8);
      return;
    case 0xa7:
      *(float *)(in_ECX + 0x278) = fVar1;
      *(float *)(in_ECX + 0x27c) = fVar3;
      return;
    case 0xa8:
      *(float *)(in_ECX + 0x280) = fVar1;
      *(float *)(in_ECX + 0x284) = fVar3;
      return;
    case 0xa9:
      *(float *)(in_ECX + 0x288) = fVar1;
      *(float *)(in_ECX + 0x28c) = fVar3;
      return;
    case 0xaa:
      *(float *)(in_ECX + 0x290) = fVar1 + *(float *)(in_ECX + 0x290);
      return;
    case 0xab:
      *(float *)(in_ECX + 0x2a0) = fVar2;
      return;
    case 0xac:
      *(float *)(in_ECX + 0x2a4) = fVar2 + *(float *)(in_ECX + 0x2a4);
      return;
    case 0xad:
      *(float *)(in_ECX + 0x298) = fVar1 + *(float *)(in_ECX + 0x298);
      return;
    case 0xae:
      *(float *)(in_ECX + 0x30) = fVar2 + *(float *)(in_ECX + 0x30);
      return;
    case 0xaf:
      *(float *)(in_ECX + 0x80) = fVar2 + *(float *)(in_ECX + 0x80);
      return;
    case 0xb0:
      *(float *)(in_ECX + 0x94) = fVar2 + *(float *)(in_ECX + 0x94);
      return;
    case 0xb1:
      *(float *)(in_ECX + 0xa8) = fVar2 + *(float *)(in_ECX + 0xa8);
      return;
    case 0xb2:
      *(float *)(in_ECX + 0xd0) = fVar2 + *(float *)(in_ECX + 0xd0);
      return;
    case 0xb3:
      *(float *)(in_ECX + 0xe4) = fVar2 + *(float *)(in_ECX + 0xe4);
      return;
    case 0xb4:
      *(float *)(in_ECX + 0xbc) = fVar2 + *(float *)(in_ECX + 0xbc);
      return;
    case 0xb5:
      *(float *)(in_ECX + 0xf8) = fVar2 + *(float *)(in_ECX + 0xf8);
      return;
    case 0xb6:
      *(float *)(in_ECX + 0x24c) = *(float *)(in_ECX + 0x24c) - fVar2;
      return;
    case 0xb7:
      *(float *)(in_ECX + 0x1c4) = fVar2 + *(float *)(in_ECX + 0x1c4);
      return;
    case 0xb8:
      *(float *)(in_ECX + 0x1d4) = fVar2 + *(float *)(in_ECX + 0x1d4);
      return;
    case 0xb9:
      *(float *)(in_ECX + 0x1d0) = fVar2 + *(float *)(in_ECX + 0x1d0);
      return;
    case 0xba:
      *(undefined4 *)(in_ECX + 0x170) = 0x3f800000;
      return;
    case 0xbb:
      *(float *)(in_ECX + 0x148) = fVar2 + *(float *)(in_ECX + 0x148);
      return;
    case 0xbc:
      *(float *)(in_ECX + 0x28) = fVar2 + *(float *)(in_ECX + 0x28);
      return;
    case 0xbd:
      *(float *)(in_ECX + 0x78) = fVar2 + *(float *)(in_ECX + 0x78);
      return;
    case 0xbe:
      *(float *)(in_ECX + 0x3c) = fVar2 + *(float *)(in_ECX + 0x3c);
      return;
    case 0xbf:
      *(float *)(in_ECX + 100) = fVar2 + *(float *)(in_ECX + 100);
      return;
    case 0xc0:
      *(float *)(in_ECX + 100) = fVar2 + *(float *)(in_ECX + 100);
      *(float *)(in_ECX + 0x3c) = fVar3 + *(float *)(in_ECX + 0x3c);
      return;
    case 0xc1:
      *(float *)(in_ECX + 0xa0) = fVar2 + *(float *)(in_ECX + 0xa0);
      return;
    case 0xc2:
      *(float *)(in_ECX + 200) = fVar2 + *(float *)(in_ECX + 200);
      return;
    case 0xc3:
      *(float *)(in_ECX + 0xf0) = fVar2 + *(float *)(in_ECX + 0xf0);
      return;
    case 0xc4:
      *(float *)(in_ECX + 0x118) = fVar2 + *(float *)(in_ECX + 0x118);
      return;
    case 0xc5:
      *(float *)(in_ECX + 300) = fVar2 + *(float *)(in_ECX + 300);
      return;
    case 0xc6:
      *(float *)(in_ECX + 0x2c) = fVar2 + *(float *)(in_ECX + 0x2c);
      return;
    case 199:
      *(float *)(in_ECX + 0x7c) = fVar2 + *(float *)(in_ECX + 0x7c);
      return;
    case 200:
      *(float *)(in_ECX + 0x90) = fVar2 + *(float *)(in_ECX + 0x90);
      return;
    case 0xc9:
      *(float *)(in_ECX + 0x68) = fVar2 + *(float *)(in_ECX + 0x68);
      return;
    case 0xca:
      *(float *)(in_ECX + 0x40) = fVar2 + *(float *)(in_ECX + 0x40);
      return;
    case 0xcb:
      *(float *)(in_ECX + 0xa4) = fVar2 + *(float *)(in_ECX + 0xa4);
      return;
    case 0xcc:
      *(float *)(in_ECX + 0xe0) = fVar2 + *(float *)(in_ECX + 0xe0);
      return;
    case 0xcd:
      *(float *)(in_ECX + 0xf4) = fVar2 + *(float *)(in_ECX + 0xf4);
      return;
    case 0xce:
      *(float *)(in_ECX + 0x11c) = fVar2 + *(float *)(in_ECX + 0x11c);
      return;
    case 0xcf:
      *(float *)(in_ECX + 0x130) = fVar2 + *(float *)(in_ECX + 0x130);
      return;
    case 0xd0:
      *(undefined4 *)(in_ECX + 0x224) = 1;
      break;
    case 0xd1:
      *(undefined4 *)(in_ECX + 0x218) = 1;
      return;
    case 0xd2:
      *(float *)(in_ECX + 0x1bc) = fVar2 + *(float *)(in_ECX + 0x1bc);
      return;
    case 0xd3:
      *(float *)(in_ECX + 0x1b4) = fVar2 + *(float *)(in_ECX + 0x1b4);
      return;
    case 0xd4:
      *(float *)(in_ECX + 0x144) = fVar2 + *(float *)(in_ECX + 0x144);
      return;
    case 0xd5:
      *(float *)(in_ECX + 0x158) = fVar2 + *(float *)(in_ECX + 0x158);
      return;
    case 0xd6:
      *(float *)(in_ECX + 0x108) = fVar2 + *(float *)(in_ECX + 0x108);
      return;
    case 0xd7:
      *(undefined4 *)(in_ECX + 0x108) = 0x3f800000;
      return;
    case 0xd8:
      *(float *)(in_ECX + 0x144) = fVar2 + *(float *)(in_ECX + 0x144);
      *(float *)(in_ECX + 0x158) = fVar3 + *(float *)(in_ECX + 0x158);
      return;
    case 0xd9:
      *(float *)(in_ECX + 0x68) = fVar2 + *(float *)(in_ECX + 0x68);
      *(float *)(in_ECX + 0x40) = fVar3 + *(float *)(in_ECX + 0x40);
      return;
    case 0xda:
      *(float *)(in_ECX + 0x1bc) = fVar2 + *(float *)(in_ECX + 0x1bc);
      *(float *)(in_ECX + 0x1b4) = fVar3 + *(float *)(in_ECX + 0x1b4);
      return;
    }
  }
  return;
}

