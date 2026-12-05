#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ebbaa0_0 s_140343780_0
#define s_140343780_0 s_140095400_0

struct s_1418f7410_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7410_0) == 144, "");

struct class_146636ac0;
struct s_140095400_0;

void sub_1418f7410(struct class_146636ac0 *a1, struct s_140ebbaa0_0 *a2);

#ifdef __cplusplus
}
#endif
