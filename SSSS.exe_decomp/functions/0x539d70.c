// rea decompile_all
// name: FUN_00539d70
// address: 0x539d70
// body: available
// range: 0x539d70-0x53a359 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00539d70(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  int in_ECX;
  float10 fVar5;
  
  iVar1 = FUN_005065b0();
  fVar5 = (float10)0;
  if (iVar1 != 0) {
    switch(param_1) {
    case 0:
      puVar2 = (undefined4 *)FUN_00506890(*(undefined4 *)(in_ECX + 8),6);
      pfVar4 = (float *)FUN_005068c0(1,*puVar2);
      return (float10)*pfVar4;
    case 1:
      piVar3 = (int *)FUN_00506890(*(undefined4 *)(in_ECX + 8),6);
      pfVar4 = (float *)FUN_005068c0(1,*piVar3 + 5);
      return (float10)*pfVar4;
    case 2:
      piVar3 = (int *)FUN_00506890(*(undefined4 *)(in_ECX + 8),7);
      pfVar4 = (float *)FUN_005068c0(1,*piVar3 + 0xd);
      return (float10)*pfVar4;
    case 3:
      piVar3 = (int *)FUN_00506890(*(undefined4 *)(in_ECX + 8),7);
      pfVar4 = (float *)FUN_005068c0(1,*piVar3 + 0x17);
      return (float10)*pfVar4;
    case 4:
      piVar3 = (int *)FUN_00506890(*(undefined4 *)(in_ECX + 8),7);
      pfVar4 = (float *)FUN_005068c0(1,*piVar3 + 0x12);
      return (float10)*pfVar4;
    case 9:
      pfVar4 = (float *)FUN_005068c0(1,0x1f);
      return (float10)*pfVar4;
    case 10:
      pfVar4 = (float *)FUN_005068c0(1,0x21);
      return (float10)*pfVar4;
    case 0xb:
      pfVar4 = (float *)FUN_005068c0(1,0x25);
      return (float10)*pfVar4;
    case 0xc:
      pfVar4 = (float *)FUN_005068c0(1,0x26);
      return (float10)*pfVar4;
    case 0xe:
      pfVar4 = (float *)FUN_005068c0(1,0x49);
      return (float10)*pfVar4;
    case 0xf:
      pfVar4 = (float *)FUN_005068c0(1,0x4a);
      return (float10)*pfVar4;
    case 0x10:
      pfVar4 = (float *)FUN_005068c0(1,0x4b);
      return (float10)*pfVar4;
    case 0x1e:
      pfVar4 = (float *)FUN_005068c0(1,0x28);
      return (float10)*pfVar4;
    case 0x1f:
      pfVar4 = (float *)FUN_005068c0(1,0x29);
      return (float10)*pfVar4;
    case 0x21:
      pfVar4 = (float *)FUN_005068c0(1,0x2a);
      return (float10)*pfVar4;
    case 0x23:
      pfVar4 = (float *)FUN_005068c0(1,0x3b);
      return (float10)*pfVar4;
    case 0x28:
      pfVar4 = (float *)FUN_005068c0(1,0x62);
      return (float10)*pfVar4;
    case 0x29:
      pfVar4 = (float *)FUN_005068c0(1,0x66);
      return (float10)*pfVar4;
    case 0x2a:
      pfVar4 = (float *)FUN_005068c0(1,0x67);
      return (float10)*pfVar4;
    case 0x2b:
      pfVar4 = (float *)FUN_005068c0(1,0x68);
      return (float10)*pfVar4;
    case 0x2c:
      pfVar4 = (float *)FUN_005068c0(1,0x69);
      return (float10)*pfVar4;
    case 0x2d:
      pfVar4 = (float *)FUN_005068c0(1,99);
      return (float10)*pfVar4;
    case 0x2e:
      pfVar4 = (float *)FUN_005068c0(1,0x197);
      return (float10)*pfVar4;
    case 0x2f:
      pfVar4 = (float *)FUN_005068c0(1,0x198);
      return (float10)*pfVar4;
    case 0x30:
      pfVar4 = (float *)FUN_005068c0(1,0x199);
      return (float10)*pfVar4;
    case 0x31:
      pfVar4 = (float *)FUN_005068c0(1,0x19a);
      return (float10)*pfVar4;
    case 0x32:
      pfVar4 = (float *)FUN_005068c0(1,0x19b);
      return (float10)*pfVar4;
    case 0x33:
      pfVar4 = (float *)FUN_005068c0(1,0x19c);
      return (float10)*pfVar4;
    case 0x34:
      pfVar4 = (float *)FUN_005068c0(1,0x19d);
      return (float10)*pfVar4;
    case 0x35:
      pfVar4 = (float *)FUN_005068c0(1,0x19e);
      return (float10)*pfVar4;
    case 0x36:
      pfVar4 = (float *)FUN_005068c0(1,0x19f);
      return (float10)*pfVar4;
    case 0x37:
      pfVar4 = (float *)FUN_005068c0(1,0x1a0);
      return (float10)*pfVar4;
    case 0x38:
      pfVar4 = (float *)FUN_005068c0(1,0x1a1);
      return (float10)*pfVar4;
    case 0x39:
      pfVar4 = (float *)FUN_005068c0(1,0x1a2);
      return (float10)*pfVar4;
    case 0x3a:
      pfVar4 = (float *)FUN_005068c0(1,0x1a3);
      return (float10)*pfVar4;
    case 0x3b:
      pfVar4 = (float *)FUN_005068c0(1,0x1a4);
      return (float10)*pfVar4;
    case 0x3c:
      pfVar4 = (float *)FUN_005068c0(1,0x1a5);
      return (float10)*pfVar4;
    case 0x3d:
      pfVar4 = (float *)FUN_005068c0(1,0x1a6);
      return (float10)*pfVar4;
    case 0x3e:
      pfVar4 = (float *)FUN_005068c0(1,0x1a7);
      return (float10)*pfVar4;
    case 0x3f:
      pfVar4 = (float *)FUN_005068c0(1,0x1a8);
      return (float10)*pfVar4;
    case 0x40:
      pfVar4 = (float *)FUN_005068c0(1,0x1a9);
      return (float10)*pfVar4;
    case 0x41:
      pfVar4 = (float *)FUN_005068c0(1,0x1aa);
      return (float10)*pfVar4;
    case 0x42:
      pfVar4 = (float *)FUN_005068c0(1,0x1ab);
      return (float10)*pfVar4;
    case 0x43:
      pfVar4 = (float *)FUN_005068c0(1,0x1ac);
      return (float10)*pfVar4;
    case 0x44:
      pfVar4 = (float *)FUN_005068c0(1,0x1ad);
      return (float10)*pfVar4;
    case 0x45:
      pfVar4 = (float *)FUN_005068c0(1,0x1ae);
      return (float10)*pfVar4;
    case 0x46:
      pfVar4 = (float *)FUN_005068c0(1,0x1af);
      return (float10)*pfVar4;
    case 0x47:
      pfVar4 = (float *)FUN_005068c0(1,0x1b0);
      return (float10)*pfVar4;
    case 0x48:
      pfVar4 = (float *)FUN_005068c0(1,0x1b1);
      return (float10)*pfVar4;
    case 0x49:
      pfVar4 = (float *)FUN_005068c0(1,0x1b2);
      return (float10)*pfVar4;
    case 0x4a:
      pfVar4 = (float *)FUN_005068c0(1,0x1b3);
      return (float10)*pfVar4;
    case 0x4b:
      pfVar4 = (float *)FUN_005068c0(1,0x1b4);
      return (float10)*pfVar4;
    case 0x4c:
      pfVar4 = (float *)FUN_005068c0(1,0x1b5);
      return (float10)*pfVar4;
    case 0x4d:
      pfVar4 = (float *)FUN_005068c0(1,0x1b6);
      return (float10)*pfVar4;
    case 0x4e:
      pfVar4 = (float *)FUN_005068c0(1,0x1b7);
      return (float10)*pfVar4;
    case 0x4f:
      pfVar4 = (float *)FUN_005068c0(1,0x1b8);
      return (float10)*pfVar4;
    case 0x50:
      pfVar4 = (float *)FUN_005068c0(1,0x1b9);
      return (float10)*pfVar4;
    case 0x51:
      pfVar4 = (float *)FUN_005068c0(1,0x1ba);
      return (float10)*pfVar4;
    case 0x52:
      pfVar4 = (float *)FUN_005068c0(1,0x56);
      return (float10)*pfVar4;
    case 0x53:
      pfVar4 = (float *)FUN_005068c0(1,0x57);
      return (float10)*pfVar4;
    case 0x54:
      pfVar4 = (float *)FUN_005068c0(1,0x2d);
      fVar5 = (float10)*pfVar4;
    }
  }
  return fVar5;
}

