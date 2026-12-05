#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435f2060_0 s_140ce5db0_33
#define s_1435f2060_32 s_140073030_34
#define s_1435f2060_33 s_140040120_33
#define s_1435f2060_34 s_140073030_34
#define s_1435f2060_35 s_140040120_33

struct s_1435f2060_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f2060_1) == 152, "");

struct s_140ce5db0_33;
struct s_1435f2060_1;

int32_t sub_1435f2060(struct s_1435f2060_0 *a1, struct s_1435f2060_1 *a2);

#ifdef __cplusplus
}
#endif
