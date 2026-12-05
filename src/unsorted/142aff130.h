#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aff130_1 s_14031bc70_0
#define s_142aff130_34 s_14031bc70_0

struct s_142aff130_32 {
    uint8_t _pad_0x0[45104];
    uint64_t f0xb030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aff130_32) == 45112, "");
struct s_142aff130_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aff130_33) == 12, "");

struct s_14031bc70_0;

int8_t sub_142aff130(uint32_t a1, struct s_142aff130_1 *a2);

#ifdef __cplusplus
}
#endif
