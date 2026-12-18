// rea decompile_all
// name: FUN_00e6e757
// address: 0xe6e757
// body: available
// range: 0xe6e757-0xe6ea6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6e757(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EAX;
  int iVar3;
  byte *in_ECX;
  int in_EDX;
  undefined1 *unaff_ESI;
  uint uVar4;
  
  *unaff_ESI = (char)in_EAX;
  switch(in_EAX) {
  case 0:
  case 1:
    unaff_ESI[8] = *in_ECX;
    break;
  case 2:
  case 3:
    *(ushort *)(unaff_ESI + 8) = CONCAT11(*in_ECX,in_ECX[1]);
    break;
  case 4:
  case 5:
    *(uint *)(unaff_ESI + 8) = CONCAT31(CONCAT21(CONCAT11(*in_ECX,in_ECX[1]),in_ECX[2]),in_ECX[3]);
    break;
  case 6:
  case 7:
    bVar1 = *in_ECX;
    bVar2 = in_ECX[3];
    uVar4 = CONCAT31(CONCAT21(CONCAT11(bVar1,in_ECX[1]),in_ECX[2]),bVar2);
    *(uint *)(unaff_ESI + 8) = CONCAT31(CONCAT21(CONCAT11(in_ECX[4],in_ECX[5]),in_ECX[6]),in_ECX[7])
    ;
    *(uint *)(unaff_ESI + 0xc) =
         (((uint)bVar1 << 8 | (uVar4 & 0xffffff) >> 0x10) << 8 | (uVar4 & 0xffff) >> 8) << 8 |
         (uint)bVar2;
    break;
  case 8:
    *(uint *)(unaff_ESI + 8) = CONCAT31(CONCAT21(CONCAT11(*in_ECX,in_ECX[1]),in_ECX[2]),in_ECX[3]);
    break;
  case 9:
    uVar4 = CONCAT31(CONCAT21(CONCAT11(*in_ECX,in_ECX[1]),in_ECX[2]),in_ECX[3]);
    *(ulonglong *)(unaff_ESI + 8) =
         CONCAT44((((uint)*in_ECX << 8 | (uVar4 & 0xffffff) >> 0x10) << 8 | (uVar4 & 0xffff) >> 8)
                  << 8 | (uint)in_ECX[3],
                  CONCAT31(CONCAT21(CONCAT11(in_ECX[4],in_ECX[5]),in_ECX[6]),in_ECX[7]));
    break;
  case 10:
    iVar3 = CONCAT31(CONCAT21(CONCAT11(*in_ECX,in_ECX[1]),in_ECX[2]),in_ECX[3]);
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_ESI + 8) = 0;
    }
    else {
      *(int *)(unaff_ESI + 8) = *(int *)(in_EDX + 0x1c) + iVar3;
    }
    break;
  case 0xb:
    *(int *)(unaff_ESI + 8) =
         CONCAT31(CONCAT21(CONCAT11(*in_ECX,in_ECX[1]),in_ECX[2]),in_ECX[3]) +
         *(int *)(in_EDX + 0x20);
    *(uint *)(unaff_ESI + 0xc) =
         CONCAT31(CONCAT21(CONCAT11(in_ECX[4],in_ECX[5]),in_ECX[6]),in_ECX[7]);
    break;
  case 0xc:
    bVar1 = *in_ECX;
    bVar2 = in_ECX[3];
    uVar4 = CONCAT31(CONCAT21(CONCAT11(bVar1,in_ECX[1]),in_ECX[2]),bVar2);
    *(uint *)(unaff_ESI + 8) = CONCAT31(CONCAT21(CONCAT11(in_ECX[4],in_ECX[5]),in_ECX[6]),in_ECX[7])
    ;
    *(uint *)(unaff_ESI + 0xc) =
         (((uint)bVar1 << 8 | (uVar4 & 0xffffff) >> 0x10) << 8 | (uVar4 & 0xffff) >> 8) << 8 |
         (uint)bVar2;
    bVar1 = in_ECX[8];
    bVar2 = in_ECX[0xb];
    uVar4 = CONCAT31(CONCAT21(CONCAT11(bVar1,in_ECX[9]),in_ECX[10]),bVar2);
    *(uint *)(unaff_ESI + 0x10) =
         CONCAT31(CONCAT21(CONCAT11(in_ECX[0xc],in_ECX[0xd]),in_ECX[0xe]),in_ECX[0xf]);
    *(uint *)(unaff_ESI + 0x14) =
         (((uint)bVar1 << 8 | (uVar4 & 0xffffff) >> 0x10) << 8 | (uVar4 & 0xffff) >> 8) << 8 |
         (uint)bVar2;
  }
  return;
}

