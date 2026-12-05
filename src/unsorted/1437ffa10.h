#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ffa10_0 s_140051d40_34
#define s_1437ffa10_32 s_1401b0df0_42
#define s_1437ffa10_34 s_140001440_32
#define s_1437ffa10_35 s_1401b0df0_42
#define s_1437ffa10_36 s_140001550_33

struct s_1437ffa10_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ffa10_33) == 2208, "");

struct s_140051d40_34;

void *sub_1437ffa10(struct s_1437ffa10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
