#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419e20a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2];
            uint16_t f0x6_16;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e20a0_0) == 16, "");
struct s_1419e20a0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2];
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e20a0_1) == 8, "");

struct s_1419e20a0_0;
struct s_1419e20a0_1;

void sub_1419e20a0(struct s_1419e20a0_0 *a1, struct s_1419e20a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
