#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b0280_0 s_140440170_0
#define s_1422b0280_32 s_140001830_35

struct s_1422b0280_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0280_33) == 24, "");
struct s_1422b0280_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0280_34) == 24, "");

struct s_140440170_0;

uint64_t sub_1422b0280(struct s_1422b0280_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
