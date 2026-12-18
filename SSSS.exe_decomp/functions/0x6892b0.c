// rea decompile_all
// name: FUN_006892b0
// address: 0x6892b0
// body: available
// range: 0x6892b0-0x68937f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


SOCKET FUN_006892b0(u_long *param_1,u_short *param_2)

{
  u_short uVar1;
  int iVar2;
  SOCKET s;
  u_long uVar3;
  int in_ECX;
  sockaddr local_1c;
  u_long local_c [2];
  
  iVar2 = FUN_00689200();
  if (iVar2 == 0) {
    iVar2 = FUN_006892a0();
    if (iVar2 != 0) {
      local_1c.sa_family = 0;
      local_1c.sa_data[0] = '\0';
      local_1c.sa_data[1] = '\0';
      local_1c.sa_data[2] = '\0';
      local_1c.sa_data[3] = '\0';
      local_1c.sa_data[4] = '\0';
      local_1c.sa_data[5] = '\0';
      local_1c.sa_data[6] = '\0';
      local_1c.sa_data[7] = '\0';
      local_1c.sa_data[8] = '\0';
      local_1c.sa_data[9] = '\0';
      local_1c.sa_data[10] = '\0';
      local_1c.sa_data[0xb] = '\0';
      local_1c.sa_data[0xc] = '\0';
      local_1c.sa_data[0xd] = '\0';
      local_c[1] = 0x10;
      s = accept(*(SOCKET *)(in_ECX + 0xc),&local_1c,(int *)(local_c + 1));
      if ((s != 0xffffffff) && (local_1c.sa_family == 2)) {
        local_c[0] = 1;
        iVar2 = ioctlsocket(s,-0x7ffb9982,local_c);
        if (iVar2 == 0) {
          uVar3 = ntohl(CONCAT22(local_1c.sa_data._4_2_,local_1c.sa_data._2_2_));
          *param_1 = uVar3;
          uVar1 = ntohs(local_1c.sa_data._0_2_);
          *param_2 = uVar1;
          return s;
        }
        shutdown(s,2);
        closesocket(s);
        *(undefined4 *)(in_ECX + 4) = 1;
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  return 0xffffffff;
}

