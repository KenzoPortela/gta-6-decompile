#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7b760_32 s_1400016d0_33
#define s_144c7b7f0_32 s_1400016d0_33
#define s_144c7b860_32 s_1400016d0_33
#define s_144c7b910_32 s_144c7b760_33
#define s_144c7b8c0_32 s_140096f50_41
#define s_144c7b9c0_1 s_140ac32e0_1

struct s_144c7b760_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7b760_33) == 65, "");
struct s_144c7b910_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7b910_33) == 32, "");
#define s_144c7b910_0 class_146710280

struct class_146710280;
struct s_140ac32e0_1;

extern uint64_t g_146de6f58;
extern uint64_t g_146de6fd8;

int32_t sub_144c7b910(struct class_146710280 *a1);
void sub_144c7b9b0(int32_t a1, struct s_144c7b9c0_1 *a2, uint128_t a3, void *a4);
void sub_144c7b9c0(int32_t a1, struct s_144c7b9c0_1 *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
