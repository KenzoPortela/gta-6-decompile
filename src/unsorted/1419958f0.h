#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419958f0_1 s_1400016d0_33
#define s_1419958f0_32 s_140566190_32
#define s_1419958f0_33 s_14001cf20_0
#define s_1419958f0_34 s_140080b90_33
#define s_1419958f0_35 s_140050480_35
#define s_1419958f0_36 s_140080cb0_32
#define s_1419958f0_37 s_14004cb50_0
#define s_1419958f0_39 s_14003d350_38
#define s_1419958f0_40 s_140001440_32
#define s_1419958f0_41 s_140014c20_0
#define s_1419958f0_42 s_140082520_32
#define s_1419958f0_43 s_14000b5b0_32
#define s_1419958f0_44 s_1403f1440_32
#define s_141995d10_0 s_14008e140_35
#define s_141995d10_32 s_140001440_34
#define s_141995d10_33 s_140001440_34

struct s_1419958f0_38 {
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419958f0_38) == 2648, "");

struct s_1400016d0_33;
struct s_14008e140_35;

int32_t sub_1419958f0(void *a1, struct s_1419958f0_1 *a2, uint8_t a3);
int32_t sub_141995cb0(struct s_141995d10_0 *a1, void *a2, uint8_t a3);
int32_t sub_141995d10(struct s_141995d10_0 *a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
