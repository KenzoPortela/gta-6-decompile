#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413199d0_0 s_1400016d0_33
#define s_1413199d0_36 s_140117d30_32
#define s_1413199d0_1 s_1401f16c0_34
#define s_1413199d0_32 s_140001550_32
#define s_1413199d0_33 s_1400b1dd0_32
#define s_1413199d0_34 s_140014c20_0
#define s_1413199d0_35 s_140001440_34
#define s_1413199d0_37 s_14011ca30_32
#define s_1413199d0_38 s_140082570_33
#define s_1413199d0_39 s_1407c8610_34
#define s_1413199d0_40 s_140003a10_33
#define s_1413199d0_41 s_140003a10_33
#define s_1413199d0_42 s_140003a10_33
#define s_1413199d0_43 s_140003a10_33
#define s_1413199d0_44 s_140003a10_33

struct s_1413199d0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413199d0_2) == 40, "");

struct s_1400016d0_33;
struct s_1401f16c0_34;
struct s_1413199d0_2;

int32_t sub_1413199d0(struct s_1413199d0_0 *a1, struct s_1413199d0_1 *a2, struct s_1413199d0_2 *a3);

#ifdef __cplusplus
}
#endif
