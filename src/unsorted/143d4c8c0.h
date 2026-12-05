#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4c8c0_1 s_1424fc5e0_36

struct s_143d4c8c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[96];
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4c8c0_0) == 108, "");

struct s_143d4c8c0_0;
struct s_1424fc5e0_36;

void sub_143d4c8c0(struct s_143d4c8c0_0 *a1, struct s_143d4c8c0_1 *a2);

#ifdef __cplusplus
}
#endif
