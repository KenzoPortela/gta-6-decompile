#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141869280_32 s_140001550_32
#define s_141869280_34 s_141869280_33
#define s_141869280_35 s_140003a10_33
#define s_141869280_36 s_140003fc0_33

struct s_141869280_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint32_t f0x2_32;
            uint8_t _pad_0x6[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint32_t f0x5_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869280_33) == 9, "");

extern uint16_t g_149ce116a;

void sub_141869280(int32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
