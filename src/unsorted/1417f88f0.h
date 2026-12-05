#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f88f0_0 s_1400016d0_33
#define s_1417f88f0_32 s_140051d40_34
#define s_1417f88f0_34 s_140adbe60_32
#define s_1417f88f0_36 s_14025d7f0_35

struct s_1417f88f0_33 {
    uint8_t _pad_0x0[12224];
    uint64_t f0x2fc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f88f0_33) == 12232, "");
struct s_1417f88f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f88f0_35) == 16, "");

struct s_1400016d0_33;

int8_t sub_1417f88f0(struct s_1417f88f0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
