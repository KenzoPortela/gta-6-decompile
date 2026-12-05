#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be31a0_32 s_14002ca80_1
#define s_143be31a0_36 s_14002ca80_1

struct s_143be31a0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be31a0_33) == 168, "");
struct s_143be31a0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be31a0_34) == 168, "");
#define s_143be31a0_0 class_146208640
#define s_143be31a0_35 class_146208640

#define s_143be31a0_0 class_146208640
struct class_146208640;

void sub_143be31a0(struct s_143be31a0_0 *a1, int16_t a2);

#ifdef __cplusplus
}
#endif
