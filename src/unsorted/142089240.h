#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142089240_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089240_0) == 44, "");
#define s_142089240_1 class_146657060

struct s_142089240_0;
#define s_142089240_1 class_146657060
struct class_146657060;

extern const uint8_t g_14653d700[];
extern const uint8_t g_14653d704[];
extern const uint8_t g_14653d708[];

void sub_142089240(struct s_142089240_0 *a1, struct s_142089240_1 *a2);

#ifdef __cplusplus
}
#endif
