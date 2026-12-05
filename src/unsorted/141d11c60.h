#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d11c60_0 s_141b9dfb0_0
#define s_141d11c60_32 s_140001550_33
#define s_141d11e60_32 s_1400095a0_32
#define s_141d11e60_35 s_1401fc5c0_125
#define s_141d11e60_37 s_1400076c0_35

struct s_141d11e60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11e60_33) == 16, "");
struct s_141d11e60_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11e60_34) == 40, "");
struct s_141d11e60_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11e60_36) == 136, "");
#define s_141d11e60_0 class_1462e6510

struct s_141b9dfb0_0;
#define s_141d11e60_0 class_1462e6510
struct class_1462e6510;

extern uint32_t g_1469c3f10;
extern uint8_t g_147669028[];
extern uint32_t g_14766902c;
extern uint8_t g_147669780[];

void sub_141d11c60(struct s_141d11c60_0 *a1, struct s_141d11e60_0 *a2);
uint128_t sub_141d11e50(void *a1);
void sub_141d11e60(struct s_141d11e60_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
