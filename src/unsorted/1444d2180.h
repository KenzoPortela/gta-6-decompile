#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d2180_0 s_140001440_32

struct s_1444d2180_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d2180_1) == 20, "");

struct s_140001440_32;
struct s_1444d2180_1;

void sub_1444d2180(struct s_1444d2180_0 *a1, struct s_1444d2180_1 *a2);

#ifdef __cplusplus
}
#endif
