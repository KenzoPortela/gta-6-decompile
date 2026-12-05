#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456000d0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456000d0_0) == 88, "");

struct s_1456000d0_0;

int32_t sub_1456000d0(struct s_1456000d0_0 *a1);

#ifdef __cplusplus
}
#endif
