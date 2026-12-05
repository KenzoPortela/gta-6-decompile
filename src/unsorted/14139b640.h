#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14139b640_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[372];
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[136];
            uint32_t f0x248_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b640_0) == 588, "");

struct s_14139b640_0;

int32_t sub_14139b640(struct s_14139b640_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
