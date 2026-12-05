#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558f600_0 s_141064960_0

struct s_14558f600_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558f600_1) == 16, "");
struct s_14558f600_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558f600_32) == 84, "");

struct s_141064960_0;
struct s_14558f600_1;

void sub_14558f600(struct s_14558f600_0 *a1, struct s_14558f600_1 *a2);

#ifdef __cplusplus
}
#endif
