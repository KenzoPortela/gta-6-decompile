#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142969620_33 s_14005b270_35
#define s_1429697f0_0 s_1401180c0_34

struct s_142969620_32 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[408];
    uint8_t f0x2f0_8;
    uint8_t _pad_0x2f1[15];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142969620_32) == 776, "");
#define s_142969620_0 class_1463032f0

#define s_142969620_0 class_1463032f0
struct class_1463032f0;
struct s_1401180c0_34;

void sub_142969620(struct s_142969620_0 *a1, uint128_t a2);
uint128_t sub_1429697f0(struct s_1429697f0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
