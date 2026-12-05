#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b6d870_32 s_1412eab00_33
#define s_142b6d870_34 s_140126df0_0
#define s_140e34740_0 s_1400016d0_33

struct s_142b6d870_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[169];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6d870_33) == 258, "");
#define s_142b6d870_0 class_146333ee0

struct class_146333ee0;
struct s_1400016d0_33;

int32_t sub_142b6d870(struct class_146333ee0 *a1, struct s_140e34740_0 *a2);

#ifdef __cplusplus
}
#endif
