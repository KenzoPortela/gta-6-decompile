#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e3a2b0_0 s_1400016d0_33
#define s_141e3a2b0_37 s_140a980c0_2
#define s_141e3a2b0_32 s_140a98160_32
#define s_141e3a2b0_33 s_140001550_32
#define s_141e3a2b0_34 s_140003a10_33
#define s_141e3a2b0_35 s_140557080_33
#define s_141e3a2b0_39 s_140050480_35
#define s_141e3a2b0_40 s_14006ba10_33
#define s_141e3a2b0_41 s_14003b650_33
#define s_141e3a2b0_43 s_140096f50_134
#define s_141e3a2b0_44 s_14004a9e0_33
#define s_141e3a2b0_45 s_14004a9e0_33
#define s_141e3a2b0_46 s_14002dec0_2
#define s_141e3a2b0_47 s_140001440_32
#define s_141e3a2b0_50 s_140557080_33
#define s_141e3a2b0_51 s_140003a10_33

struct s_141e3a2b0_36 {
    uint8_t _pad_0x0[1520];
    uint8_t f0x5f0_8;
    uint8_t _pad_0x5f1[191];
    uint16_t f0x6b0_16;
    uint8_t f0x6b2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3a2b0_36) == 1715, "");
struct s_141e3a2b0_48 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3a2b0_48) == 4264, "");
struct s_141e3a2b0_49 {
    uint8_t _pad_0x0[11080];
    uint64_t f0x2b48_64;
    uint8_t _pad_0x2b50[2600];
    uint8_t f0x3578_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3a2b0_49) == 13689, "");
#define s_141e3a2b0_38 class_1463e5de0
#define s_141e3a2b0_42 class_14653e240

struct s_1400016d0_33;

extern uint64_t g_146c40ed8;

void sub_141e3a2b0(struct s_141e3a2b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
