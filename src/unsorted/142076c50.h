#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142076c50_1 s_140167e60_34
#define s_142076c50_32 s_1400019e0_34
#define s_142076c50_33 s_140003c30_33
#define s_142076c50_34 s_14029c7e0_0

struct s_142076c50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[620];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[134];
    uint8_t f0x306_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076c50_0) == 775, "");

struct s_142076c50_0;
struct s_140167e60_34;

void sub_142076c50(struct s_142076c50_0 *a1, struct s_142076c50_1 *a2);

#ifdef __cplusplus
}
#endif
