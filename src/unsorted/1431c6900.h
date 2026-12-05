#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c6900_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint64_t f0x1c_64;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c6900_0) == 44, "");

struct s_1431c6900_0;

struct s_1431c6900_0 *sub_1431c6900(struct s_1431c6900_0 *a1);

#ifdef __cplusplus
}
#endif
