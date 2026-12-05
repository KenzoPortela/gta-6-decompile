#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d6830_0 s_1402e0870_1

struct s_1418d6830_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6830_32) == 474, "");
struct s_1418d6830_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6830_33) == 88, "");

struct s_1402e0870_1;
struct s_1418d6930_2;

void sub_1418d6830(struct s_1418d6830_0 *a1, struct s_1418d6930_2 *a2);
void sub_1418d6910(uint32_t a1);

#ifdef __cplusplus
}
#endif
