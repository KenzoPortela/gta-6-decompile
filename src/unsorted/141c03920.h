#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c03920_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c03920_0) == 16, "");
struct s_141c03920_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint64_t f0x17_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c03920_32) == 31, "");

struct s_141c03920_0;

void sub_141c03920(struct s_141c03920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
