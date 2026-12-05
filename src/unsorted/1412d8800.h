#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d8800_0 s_140096f50_198
#define s_1412d8800_32 s_140001550_32
#define s_1412d8800_34 s_1400c87d0_33

struct s_1412d8800_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8800_33) == 4704, "");

struct class_1462feb60;
struct s_140096f50_198;

uint64_t sub_1412d8800(struct s_1412d8800_0 *a1, struct class_1462feb60 *a2);

#ifdef __cplusplus
}
#endif
