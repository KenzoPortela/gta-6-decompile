#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14535d330_35 s_1400ef5e0_0
#define s_14535d330_0 s_1403b78f0_0
#define s_14535d330_32 s_140001550_32
#define s_14535d330_33 s_14006e3c0_1
#define s_14535d330_34 s_14006e3c0_1
#define s_14535d330_39 s_14006e3c0_1
#define s_14535d330_40 s_14006e3c0_1
#define s_14535d330_41 s_14006e3c0_1
#define s_14535d330_42 s_14006e3c0_1
#define s_14535d330_43 s_14061ad70_37
#define s_14535d330_44 s_140003a10_33
#define s_14535d330_45 s_140003a10_33
#define s_14535d330_46 s_140374e20_38
#define s_144f7ab60_0 s_1400ef5e0_0
#define s_144f7b3a0_0 s_1400efa40_32

struct s_14535d330_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535d330_36) == 15, "");
struct s_14535d330_37 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint16_t f0x5_16;
    uint8_t f0x7_8;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535d330_37) == 15, "");
struct s_14535d330_38 {
    uint8_t _pad_0x0[5761];
    uint8_t f0x1681_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535d330_38) == 5762, "");

struct s_140676ef0_0;
struct s_1400ef5e0_0;
struct s_1400efa40_32;
struct s_1403b78f0_0;

extern uint32_t g_1492504f8;

void sub_14535d330(struct s_14535d330_0 *a1, struct s_144f7b3a0_0 *a2, struct s_140676ef0_0 *a3);
int8_t sub_14535de90(struct s_144f7ab60_0 *a1, void *a2);
uint128_t sub_14535deb0(struct s_144f7ab60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
