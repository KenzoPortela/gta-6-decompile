#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145544b80_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145544b80_0) == 12, "");
struct s_145544b80_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145544b80_1) == 6, "");

struct s_145544b80_0;
struct s_145544b80_1;

uint64_t sub_145544b80(struct s_145544b80_0 *a1, struct s_145544b80_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
