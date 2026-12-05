#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141de3c70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de3c70_0) == 17, "");

struct s_141de3c70_0;

void sub_141de3c70(struct s_141de3c70_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
