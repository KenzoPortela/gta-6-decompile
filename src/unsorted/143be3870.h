#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be3870_0 s_140007210_32
#define s_143be3870_33 s_140096f50_160
#define s_143be3870_36 s_14004d3c0_1

struct s_143be3870_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be3870_32) == 64, "");
struct s_143be3870_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be3870_34) == 136, "");
struct s_143be3870_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be3870_35) == 40, "");

struct s_140007210_32;

void sub_143be3870(struct s_143be3870_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
