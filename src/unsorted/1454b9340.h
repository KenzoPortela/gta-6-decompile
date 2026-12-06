#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b9340_0 s_1400016d0_33
#define s_1454b9340_40 s_1400016d0_33
#define s_1454b9340_32 s_140001550_32
#define s_1454b9340_33 s_140007340_32
#define s_1454b9340_34 s_140006c10_32
#define s_1454b9340_35 s_14002e3c0_35
#define s_1454b9340_37 s_140003a10_33
#define s_1454b9340_38 s_140003fc0_33
#define s_1454b9340_39 s_140001440_34
#define s_1454b9340_41 s_14003eee0_32
#define s_1454b9340_42 s_140001440_32
#define s_1454b9340_43 s_14510c8a0_34
#define s_1454b9340_44 s_140051d40_34
#define s_1454b9340_46 s_140001440_32
#define s_1454b9340_48 s_1403979d0_38
#define s_1454b9340_49 s_1400095e0_32
#define s_1454b9340_51 s_140057c80_38

struct s_1454b9340_36 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b9340_36) == 7048, "");
struct s_1454b9340_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[212];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[558];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[1];
    uint8_t f0x34a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b9340_45) == 843, "");
struct s_1454b9340_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b9340_47) == 24, "");
struct s_1454b9340_50 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b9340_50) == 24, "");

struct s_1400016d0_33;

extern uint8_t g_1492dc27c;

void *sub_1454b9340(struct s_1454b9340_0 *a1, uint16_t a2, uint128_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
