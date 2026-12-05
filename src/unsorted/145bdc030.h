#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bdc030_32 s_1400016d0_33
#define s_145bdc030_1 s_140083b20_1
#define s_145bdc030_0 s_140674c70_0
#define s_145bdc030_36 s_14184e430_0
#define s_145bdc030_35 s_140006c10_32

struct s_145bdc030_34 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[424];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[3];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[8];
    uint8_t f0x214_8;
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bdc030_34) == 534, "");
#define s_145bdc030_33 class_1463b81e0

struct s_140674c70_0;
struct s_140083b20_1;

extern uint64_t g_147f0328c;

void sub_145bdc030(struct s_145bdc030_0 *a1, struct s_145bdc030_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
