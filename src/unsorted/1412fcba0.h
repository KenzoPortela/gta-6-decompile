#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412fcbc0_33 s_1401338a0_32

struct s_1412fcbc0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fcbc0_32) == 208, "");
#define s_1412fcba0_0 class_146528800

#define s_1412fcba0_0 class_146528800
struct class_146528800;

extern uint8_t g_149251b6c;

void sub_1412fcba0(struct s_1412fcba0_0 *a1);
uint64_t sub_1412fcbc0(uint64_t a1);

#ifdef __cplusplus
}
#endif
