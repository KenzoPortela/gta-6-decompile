#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14544c9f0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544c9f0_32) == 32, "");

uint64_t sub_14544c9f0(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
