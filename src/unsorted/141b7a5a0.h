#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b7a5a0_0 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7a5a0_0) == 880, "");
struct s_141b7a6a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7a6a0_0) == 16, "");
struct s_141b7a6a0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7a6a0_1) == 16, "");

struct s_141b7a5a0_0;
struct s_141b7a6a0_0;
struct s_141b7a6a0_1;

void sub_141b7a5a0(struct s_141b7a5a0_0 *a1, struct s_141b7a6a0_1 *a2);
int32_t sub_141b7a6a0(struct s_141b7a6a0_0 *a1, struct s_141b7a6a0_1 *a2);

#ifdef __cplusplus
}
#endif
