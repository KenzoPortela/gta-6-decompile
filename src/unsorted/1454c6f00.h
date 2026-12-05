#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454c6f00_1 s_141799f00_1
#define s_1454c6f00_32 s_140001550_32
#define s_1454c6f00_33 s_140003a10_33
#define s_1454c6f00_34 s_140003fc0_33
#define s_1454c6f00_35 s_140003a10_33

struct s_1454c6f00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[52];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[76];
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint8_t _pad_0xe4[252];
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[16];
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint16_t f0x200_16;
            uint32_t f0x202_32;
            uint8_t f0x206_8;
            uint16_t f0x207_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c6f00_0) == 521, "");

struct s_1454c6f00_0;
struct s_141799f00_1;

struct s_1454c6f00_0 *sub_1454c6f00(struct s_1454c6f00_0 *a1, struct s_1454c6f00_1 *a2);

#ifdef __cplusplus
}
#endif
