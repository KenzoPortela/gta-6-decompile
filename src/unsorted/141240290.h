#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141240290_2 s_1405ec100_0
#define s_1412406c0_3 s_1405ec100_0
#define s_141240290_1 s_140005030_32
#define s_1412406c0_1 s_141240290_1
#define s_141240290_3 s_140001550_33
#define s_141240290_33 s_140001550_33
#define s_141240290_34 s_140001140_32
#define s_141240290_35 s_140049890_33
#define s_141240290_37 s_140049890_33
#define s_141240290_39 s_140003fc0_0
#define s_141240290_40 s_140001140_32
#define s_1412406c0_33 s_1400095e0_32
#define s_1412406c0_34 s_140049890_33
#define s_1412406c0_35 s_140049890_34
#define s_1412406c0_36 s_140001550_33
#define s_1412406c0_37 s_140049890_33
#define s_1412406c0_38 s_140049890_34
#define s_1412406c0_39 s_140049890_33
#define s_1412406c0_41 s_140049890_33
#define s_1405ec100_0 s_140005030_32

struct s_1412406c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412406c0_0) == 36, "");
struct s_1412406c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[170];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412406c0_32) == 236, "");
#define s_141240290_32 class_1463e2240
#define s_141240290_0 class_1463e2310
#define s_141240290_36 class_1463e2310
#define s_141240290_38 class_1463e2310
#define s_1412406c0_40 class_1463e2310

#define s_141240290_0 class_1463e2310
struct class_1463e2310;
struct s_140005030_32;
struct s_140005030_32;
struct s_140001550_33;
struct s_1412406c0_0;
struct s_140005030_32;
struct s_140005030_32;

void sub_141240290(struct s_141240290_0 *a1, struct s_141240290_1 *a2, struct s_141240290_2 *a3, struct s_141240290_3 *a4, uint64_t a5);
void sub_1412406c0(struct s_1412406c0_0 *a1, struct s_1412406c0_1 *a2, uint32_t a3, struct s_1412406c0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
