#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c14470_35 s_140083b20_1
#define s_141c14470_32 s_1401b13b0_0
#define s_141c14c70_0 s_1401b13b0_0
#define s_141c14470_34 s_1406e5f20_0
#define s_141c14470_0 s_1412665e0_0
#define s_141c14470_36 s_140001440_32
#define s_141c14470_37 s_140001440_32
#define s_141c14470_40 s_141c14470_39
#define s_141c14470_41 s_140001440_32
#define s_141c14470_42 s_140001440_34
#define s_141c14470_43 s_1400019e0_34
#define s_141c14470_44 s_141c14470_38
#define s_141c14470_45 s_140762e30_33
#define s_141c14470_46 s_1400019e0_34
#define s_141c14dd0_0 s_140959d90_33
#define s_141c14dd0_32 s_140050480_35

struct s_141c14470_33 {
    uint8_t _pad_0x0[516];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[15];
    uint8_t f0x217_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c14470_33) == 536, "");
struct s_141c14470_38 {
    uint8_t _pad_0x0[24334];
    uint8_t f0x5f0e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c14470_38) == 24335, "");
struct s_141c14470_39 {
    uint8_t _pad_0x0[24335];
    uint8_t f0x5f0f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c14470_39) == 24336, "");

struct s_1412665e0_0;
struct s_1401b13b0_0;
struct s_140959d90_33;

void sub_141c14470(struct s_141c14470_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5);
uint64_t sub_141c14c70(struct s_141c14c70_0 *a1);
float sub_141c14dd0(struct s_141c14dd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
