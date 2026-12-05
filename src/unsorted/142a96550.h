#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a96550_1 s_140cb4cb0_0
#define s_142a96550_32 s_140004850_16

struct s_142a96550_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[132];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a96550_0) == 300, "");

struct class_146706290;
struct s_142a96550_0;

void sub_142a96550(struct s_142a96550_0 *a1, struct class_146706290 *a2);

#ifdef __cplusplus
}
#endif
