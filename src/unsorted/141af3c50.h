#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af3c50_34 s_140001550_33

struct s_141af3c50_32 {
    uint8_t _pad_0x0[3208];
    uint64_t f0xc88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af3c50_32) == 3216, "");
struct s_141af3c50_33 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af3c50_33) == 14, "");

extern uint16_t g_14a924d82;
extern uint64_t g_14a924d90;

void sub_141af3c50(void);
void sub_141af3f00(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
