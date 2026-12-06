#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142075ad0_0 s_140007210_32
#define s_142075ad0_32 s_1401004e0_35

struct s_142075ad0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142075ad0_33) == 1096, "");
struct s_142075ad0_34 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142075ad0_34) == 424, "");

struct s_140007210_32;

uint64_t sub_142075ad0(struct s_142075ad0_0 *a1);

#ifdef __cplusplus
}
#endif
