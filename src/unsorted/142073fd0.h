#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142073fd0_32 s_142073fd0_16

struct s_142073fd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073fd0_0) == 12, "");
struct s_142073fd0_16 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[10244];
            uint32_t f0x2810_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073fd0_16) == 10260, "");

struct s_142073fd0_0;

void sub_142073fd0(struct s_142073fd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
