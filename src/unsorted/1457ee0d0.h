#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457ee0d0_36 s_1400016d0_33
#define s_1457ee0d0_38 s_140280e60_34
#define s_1457ee0d0_39 s_1408fe640_0
#define s_1457ee0d0_0 s_141980ca0_0
#define s_1457ee0d0_32 s_140001550_32
#define s_1457ee0d0_33 s_140001440_34
#define s_1457ee0d0_35 s_140047d40_32
#define s_1457ee0d0_37 s_140500370_32
#define s_1457ee0d0_40 s_1410fa3c0_36
#define s_1457ee0d0_41 s_140003a10_33
#define s_1457ee0d0_42 s_140003fc0_33
#define s_1457ee0d0_43 s_140003a10_33
#define s_1457ee0d0_44 s_1401004e0_36
#define s_141675010_1 s_1400016d0_33

struct s_1457ee0d0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ee0d0_34) == 32, "");

struct s_1400016d0_33;
struct s_141980ca0_0;

void sub_1457ee0d0(struct s_1457ee0d0_0 *a1, struct s_141675010_1 *a2);
uint64_t sub_1457ee950(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
