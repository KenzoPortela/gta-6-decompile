#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145617680_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[2];
            uint16_t f0xe_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145617680_0) == 16, "");

struct s_145617680_0;

int8_t sub_145617680(struct s_145617680_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
