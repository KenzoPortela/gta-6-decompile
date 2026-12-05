#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438dca00_0 s_14002cd70_0
#define s_1438dca00_35 s_14002cd70_38
#define s_1438dca00_36 s_140c96470_38
#define s_1438dca00_37 s_140c96470_38
#define s_1438dca00_33 s_140051d40_34
#define s_1438dca00_34 s_140051d40_34

struct s_1438dca00_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[170];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[89];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[1];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438dca00_1) == 343, "");
#define s_1438dca00_32 class_1462e68f0
#define s_1438dca00_38 class_1462e68f0

struct class_14651ccc0;
struct s_14002cd70_0;

int32_t sub_1438dca00(struct s_1438dca00_0 *a1, struct class_14651ccc0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
