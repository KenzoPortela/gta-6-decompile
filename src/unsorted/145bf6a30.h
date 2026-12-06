#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf6af0_0 s_145bf6a30_0

struct s_145bf6a30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[52];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[32];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[257];
            uint8_t f0x199_8;
            uint8_t _pad_0x19a[2];
            uint64_t f0x19c_64;
            uint8_t f0x1a4_8;
            uint8_t _pad_0x1a5[3];
            uint32_t f0x1a8_32;
            uint64_t f0x1ac_64;
            uint8_t _pad_0x1b4[12];
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint64_t f0x1d0_64;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[8];
            uint32_t f0x1e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf6a30_0) == 488, "");

struct s_145bf6a30_0;
struct s_145bf6a30_0;

struct s_145bf6a30_0 *sub_145bf6a30(struct s_145bf6a30_0 *a1);
uint64_t sub_145bf6af0(struct s_145bf6af0_0 *a1);

#ifdef __cplusplus
}
#endif
