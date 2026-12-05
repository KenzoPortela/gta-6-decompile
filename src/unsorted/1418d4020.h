#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d4080_1 s_1400ebd90_0
#define s_1418d4080_32 s_1400ebd90_33
#define s_1418d4020_0 s_140007b80_0
#define s_1418d4080_33 s_1400ebcb0_0

struct s_1418d4020_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4020_1) == 108, "");

struct class_14667c180;
struct s_140007b80_0;
struct s_1418d4020_1;
struct s_1400ebd90_0;

uint64_t sub_1418d4020(struct s_1418d4020_0 *a1, struct s_1418d4020_1 *a2);

#ifdef __cplusplus
}
#endif
