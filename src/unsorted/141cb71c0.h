#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb71c0_1 s_1400016d0_33
#define s_141cb71c0_0 s_1401f16c0_32
#define s_141cb71c0_32 s_140001550_32
#define s_141cb71c0_34 s_140430870_37
#define s_141cb71c0_35 s_140001440_34
#define s_141cb71c0_36 s_140001440_34
#define s_141cb71c0_37 s_140001550_33
#define s_141cb71c0_38 s_1402a8140_32
#define s_141cb71c0_39 s_140001440_34

struct s_141cb71c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb71c0_33) == 16, "");

struct class_1463c0050;
struct s_1400016d0_33;

extern uint8_t g_147f0496c;
extern uint32_t g_147f04970;

void sub_141cb71c0(struct class_1463c0050 *a1, struct s_141cb71c0_1 *a2);

#ifdef __cplusplus
}
#endif
