#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458665f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3184];
            uint64_t f0xc70_64;
            uint32_t f0xc78_32;
            uint8_t _pad_0xc7c[4];
            uint8_t f0xc80_8;
            uint8_t _pad_0xc81[7];
            uint64_t f0xc88_64;
            uint32_t f0xc90_32;
            uint8_t _pad_0xc94[28];
            uint64_t f0xcb0_64;
            uint8_t _pad_0xcb8[2];
            uint16_t f0xcba_16;
            uint8_t _pad_0xcbc[36];
            uint64_t f0xce0_64;
            uint8_t _pad_0xce8[2];
            uint16_t f0xcea_16;
            uint8_t _pad_0xcec[148];
            uint64_t f0xd80_64;
            uint32_t f0xd88_32;
            uint8_t _pad_0xd8c[76];
            uint64_t f0xdd8_64;
            uint32_t f0xde0_32;
            uint8_t _pad_0xde4[20];
            uint8_t f0xdf8_8;
            uint8_t _pad_0xdf9[7];
            uint64_t f0xe00_64;
            uint32_t f0xe08_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3194];
            uint16_t f0xc7a_16;
            uint8_t _pad1_0xc7c[22];
            uint16_t f0xc92_16;
            uint8_t _pad1_0xc94[246];
            uint16_t f0xd8a_16;
            uint8_t _pad1_0xd8c[86];
            uint16_t f0xde2_16;
            uint8_t _pad1_0xde4[38];
            uint16_t f0xe0a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458665f0_0) == 3596, "");

struct s_1458665f0_0;

struct s_1458665f0_0 *sub_1458665f0(struct s_1458665f0_0 *a1);

#ifdef __cplusplus
}
#endif
