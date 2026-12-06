#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143238580_33 s_1400016d0_33
#define s_143238580_34 s_1401a1ca0_32
#define s_143238580_35 s_143238580_16
#define s_143238580_36 s_143238580_16

struct s_143238580_16 {
    uint8_t _pad_0x0[3113];
    uint8_t f0xc29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143238580_16) == 3114, "");
struct s_143238580_32 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[203];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143238580_32) == 408, "");

void sub_143238580(void *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
