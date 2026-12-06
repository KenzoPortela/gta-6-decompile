#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430972f0_32 s_140014250_35
#define s_1430972f0_33 s_140534050_33

struct s_1430972f0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430972f0_1) == 16, "");
struct s_1430972f0_34 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430972f0_34) == 1816, "");

struct class_14633aab0;

int32_t sub_1430972f0(uint32_t a1, struct class_14633aab0 *a2);

#ifdef __cplusplus
}
#endif
