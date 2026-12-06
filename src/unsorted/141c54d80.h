#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c54d80_32 s_1400016d0_33
#define s_141c54d80_35 s_14002cd70_0
#define s_141c54d80_0 s_1400643a0_34
#define s_141c54d80_37 s_1406947a0_33
#define s_141c54d80_44 s_140a87830_32
#define s_141c54d80_33 s_140082570_33
#define s_141c54d80_38 s_14078e1f0_36
#define s_141c54d80_39 s_1400705e0_33
#define s_141c54d80_40 s_140082570_33
#define s_141c54d80_41 s_140c80c60_32
#define s_141c54d80_42 s_140001140_32
#define s_141c54d80_43 s_140014250_35
#define s_141c54d80_47 s_14002dec0_36
#define s_141c54d80_49 s_1400882c0_35
#define s_141c54d80_50 s_1400882c0_35
#define s_141c54d80_51 s_1400065c0_32

struct s_141c54d80_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[37];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c54d80_1) == 58, "");
struct s_141c54d80_46 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c54d80_46) == 168, "");
struct s_141c54d80_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[26];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c54d80_48) == 67, "");
#define s_141c54d80_45 class_14620aa30
#define s_141c54d80_36 class_14651e490
#define s_141c54d80_34 class_14653e240

struct s_1400643a0_34;
struct s_141c54d80_1;

extern uint8_t g_147c34220;

uint64_t sub_141c54d80(struct s_141c54d80_0 *a1, struct s_141c54d80_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
