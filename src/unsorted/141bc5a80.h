#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bc5a80_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc5a80_0) == 24, "");

struct s_141bc5a80_0;

void sub_141bc5a80(struct s_141bc5a80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
