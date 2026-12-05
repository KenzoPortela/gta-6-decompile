#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14326da50_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[40];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14326da50_0) == 268, "");
#define s_14326da50_1 class_1463e5de0

struct s_14326da50_0;
#define s_14326da50_1 class_1463e5de0
struct class_1463e5de0;

void sub_14326da50(struct s_14326da50_0 *a1, struct s_14326da50_1 *a2);

#ifdef __cplusplus
}
#endif
