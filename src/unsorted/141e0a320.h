#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e0a320_32 s_140001550_32
#define s_141e0a320_33 s_140003a10_33
#define s_141e0a320_34 s_141cf0d60_33
#define s_141e0a320_35 s_140003a10_33
#define s_141e0a320_36 s_140001550_33
#define s_141e0a320_37 s_140003a10_33
#define s_141e0a320_38 s_140003a10_33

struct HINSTANCE__ {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[58];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct HINSTANCE__) == 64, "");

extern uint8_t g_1471273c0;
extern uint8_t g_1477af008[];
extern uint64_t g_149fe64f8;

void sub_141e0a320(void);

#ifdef __cplusplus
}
#endif
