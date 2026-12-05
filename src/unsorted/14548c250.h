#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14548e430_2 s_140254250_1
#define s_14548c250_33 s_140bc6430_1
#define s_14548e430_3 s_140bc6430_1
#define s_14548c250_38 s_141de2670_0
#define s_14548c960_1 s_1421fbd40_0
#define s_14548c250_32 s_140001550_32
#define s_14548c250_34 s_140003a10_33
#define s_14548c250_36 s_140003a10_33
#define s_14548c250_37 s_140003a10_33
#define s_14548c960_32 s_140001550_32
#define s_14548c960_34 s_140003a10_33
#define s_14548c960_36 s_140003a10_33
#define s_14548c960_37 s_140003a10_33
#define s_14548c960_38 s_140003a10_33
#define s_14548e3c0_32 s_140c60510_32
#define s_14548e430_32 s_140244da0_34
#define s_14548e430_33 s_14021f2c0_36
#define s_14548e430_34 s_140567160_44
#define s_14548e430_35 s_140567160_44
#define s_14548e430_36 s_140057c80_38
#define s_14548e430_37 s_140384c90_32
#define s_140bc6430_2 s_140254250_1
#define s_140bc6430_3 s_140254250_0

struct s_14548c250_35 {
    uint8_t _pad_0x0[328];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[14];
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[10];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548c250_35) == 376, "");
struct s_14548c960_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548c960_33) == 24, "");
struct s_14548c960_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[280];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548c960_35) == 320, "");
#define s_14548c960_0 class_1462e68f0
#define s_14548e430_0 class_1462e68f0

struct s_140254250_1;
struct s_140254250_0;
#define s_144fd0590_0 class_1462e68f0
struct class_1462e68f0;
#define s_14548c960_0 class_1462e68f0
struct class_1462e68f0;
struct s_1421fbd40_0;
#define s_14548e430_0 class_1462e68f0
struct class_1462e68f0;
struct s_140254250_1;
struct s_140bc6430_1;

int32_t sub_14548c250(struct s_144fd0590_0 *a1, void *a2, struct s_140bc6430_2 *a3, struct s_140bc6430_3 *a4);
int8_t sub_14548c960(struct s_14548c960_0 *a1, struct s_14548c960_1 *a2);
uint64_t sub_14548e3c0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
int8_t sub_14548e430(struct s_14548e430_0 *a1, void *a2, struct s_14548e430_2 *a3, struct s_14548e430_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
