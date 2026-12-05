#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f94f90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[165];
            uint8_t f0xb1_8;
            uint64_t f0xb2_64;
            uint8_t _pad_0xba[6];
            uint8_t f0xc0_8;
            uint16_t f0xc1_16;
            uint8_t f0xc3_8;
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[3];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[24];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[4];
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[36];
            uint64_t f0x140_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f94f90_0) == 328, "");

struct s_141f94f90_0;

struct s_141f94f90_0 *sub_141f94f90(struct s_141f94f90_0 *a1);

#ifdef __cplusplus
}
#endif
