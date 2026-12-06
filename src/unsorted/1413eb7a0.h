#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413eb7a0_34 s_1408a9ba0_34
#define s_1413eb7a0_35 s_140001140_32
#define s_1413eb800_32 s_14005d3e0_42
#define s_1413eb800_33 s_14005d3e0_42

struct s_1413eb7a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1720];
    uint64_t f0x6c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb7a0_0) == 1744, "");
struct s_1413eb7a0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb7a0_32) == 64, "");
struct s_1413eb7a0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb7a0_33) == 160, "");

struct s_1413eb7a0_0;

int16_t sub_1413eb7a0(struct s_1413eb7a0_0 *a1);
int32_t sub_1413eb800(void *a1);

#ifdef __cplusplus
}
#endif
