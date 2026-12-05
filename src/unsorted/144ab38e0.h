#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab38e0_0 s_140001440_32
#define s_144ab38e0_32 s_140001550_32
#define s_144ab38e0_33 s_1400fb700_33
#define s_144ab38e0_34 s_140c272f0_34
#define s_144ab38e0_35 s_1400fb0d0_34
#define s_144ab38e0_36 s_140003a10_33
#define s_144ab38e0_37 s_140066da0_32
#define s_144ab38e0_39 s_1411cefd0_0
#define s_144ab38e0_40 s_140001440_34
#define s_144ab38e0_41 s_140116260_33
#define s_144ab38e0_42 s_140003730_35
#define s_144ab38e0_43 s_140001440_34
#define s_144ab38e0_44 s_140003340_34
#define s_144ab38e0_45 s_140003a10_33

struct s_144ab38e0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab38e0_38) == 36, "");

struct s_140001440_32;

uint64_t sub_144ab38e0(struct s_144ab38e0_0 *a1);

#ifdef __cplusplus
}
#endif
