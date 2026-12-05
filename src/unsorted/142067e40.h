#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142067e40_2 s_1404f8150_0
#define s_142067e40_32 s_14004cb50_0
#define s_142067e40_33 s_14007cb10_32
#define s_142067e40_34 s_14004cb50_0
#define s_142067e40_35 s_1402ca680_2

struct s_142067e40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[472];
    uint8_t f0x1e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067e40_0) == 490, "");

struct s_142067e40_0;
struct s_1404f8150_0;

uint64_t sub_142067e40(struct s_142067e40_0 *a1, uint16_t a2, struct s_142067e40_2 *a3);

#ifdef __cplusplus
}
#endif
