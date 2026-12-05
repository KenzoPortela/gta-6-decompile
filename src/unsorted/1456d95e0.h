#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d95e0_1 s_140007210_32

struct s_1456d95e0_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[12];
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
    uint8_t _pad_0x224[4];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d95e0_0) == 560, "");

struct class_146188928;
struct s_1456d95e0_0;

int8_t sub_1456d95e0(struct s_1456d95e0_0 *a1, struct class_146188928 *a2);

#ifdef __cplusplus
}
#endif
