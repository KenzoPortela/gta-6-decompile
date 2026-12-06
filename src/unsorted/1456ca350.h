#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ca350_1 s_1400016d0_33
#define s_1456ca350_34 s_1405a6890_34

struct s_1456ca350_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca350_32) == 5048, "");
struct s_1456ca350_33 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[40];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[275];
    uint8_t f0x264_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca350_33) == 613, "");
#define s_1456ca350_0 class_1463ca1c0

struct class_1466d7820;
struct s_1400016d0_33;

void sub_1456ca350(struct class_1466d7820 *a1, struct s_1456ca350_1 *a2);

#ifdef __cplusplus
}
#endif
