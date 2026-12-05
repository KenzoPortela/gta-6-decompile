#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454699f0_33 s_1400016d0_33
#define s_1454699f0_36 s_14000af30_32
#define s_1454699f0_2 s_14000e2a0_36
#define s_1454699f0_35 s_140ace510_1
#define s_1454699f0_32 s_140001550_32
#define s_1454699f0_37 s_14006a390_32
#define s_1454699f0_38 s_14006a390_32
#define s_1454699f0_39 s_140001000_32
#define s_1454699f0_40 s_1453f07a0_36
#define s_1454699f0_41 s_140003340_34
#define s_1454699f0_42 s_140001440_32
#define s_1454699f0_44 s_1400065c0_32
#define s_1454699f0_45 s_14025d7f0_35
#define s_1454699f0_46 s_14022ef60_32
#define s_1454699f0_47 s_140003a10_33
#define s_1454699f0_48 s_140003a10_33
#define s_1454699f0_49 s_14025d7f0_35
#define s_1454699f0_50 s_14025d7f0_35

struct s_1454699f0_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[3701];
    uint32_t f0xe88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454699f0_34) == 3724, "");
struct s_1454699f0_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[7];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[3];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454699f0_43) == 45, "");
#define s_1454699f0_0 class_1466cd380

struct class_1466cd380;
struct s_14000e2a0_36;

void sub_1454699f0(struct class_1466cd380 *a1, void *a2, struct s_1454699f0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
