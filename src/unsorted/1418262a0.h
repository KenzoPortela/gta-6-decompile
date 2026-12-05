#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418262a0_32 s_140001550_32
#define s_1418262a0_33 s_140003a10_33
#define s_1418262a0_35 s_140001550_33
#define s_1418262a0_36 s_140003a10_33
#define s_1418262a0_37 s_140003a10_33
#define s_1418262a0_38 s_140003a10_33
#define s_1418262a0_39 s_140003a10_33
#define s_141826440_0 s_140aede00_36
#define s_141826440_32 s_140001550_32
#define s_141826440_33 s_140aede00_33

struct s_1418262a0_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418262a0_34) == 4544, "");

struct s_140aede00_36;

int32_t sub_1418262a0(uint32_t a1);
int32_t sub_141826440(struct s_141826440_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
