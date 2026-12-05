#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c12e90_1 s_1400016d0_33
#define s_145c12e90_32 s_1400016d0_33
#define s_145c13020_0 s_1400016d0_33
#define s_145c12e90_35 s_14002cd70_0
#define s_145c12e90_33 s_1400044d0_32
#define s_145c12e90_34 s_1400095a0_32
#define s_145c13020_33 s_1400095a0_32
#define s_145c13020_36 s_140003ab0_36
#define s_145c13020_37 s_1402468d0_37
#define s_145c13020_39 s_140007210_32
#define s_145c13020_40 s_140c96050_40
#define s_145c13020_41 s_140003c30_33
#define s_143bb1300_0 s_140bdb990_32

struct s_145c13020_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c13020_32) == 251, "");
struct s_145c13020_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c13020_34) == 341, "");
struct s_145c13020_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[4];
            uint8_t f0x36_8;
            uint8_t _pad_0x37[1];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[92];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[90];
            uint8_t f0xfa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c13020_35) == 251, "");
#define s_145c13020_38 class_1463e5de0
#define s_145c13490_0 class_1463e5de0

struct s_140bdb990_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_145c13490_0 class_1463e5de0
struct class_1463e5de0;

extern uint8_t g_149e3962c[];
extern uint8_t g_149e39630[];
extern uint32_t g_149e39638;
extern uint32_t g_149e3963c;
extern uint32_t g_149e3964c;
extern uint32_t g_149e39650;
extern uint32_t g_149e39654;
extern uint8_t g_149e39658[];
extern uint64_t g_149e39660;
extern uint32_t g_149e39668;
extern uint32_t g_149e3966c;
extern uint8_t g_149e39670[];
extern uint64_t g_149e39680;

int32_t sub_145c12e90(struct s_143bb1300_0 *a1, struct s_145c12e90_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6);
int8_t sub_145c13020(struct s_145c13020_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5);
void sub_145c13490(struct s_145c13490_0 *a1, uint8_t a2, uint64_t a3);
uint128_t sub_145c13530(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
