#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144334350_0 s_1400016d0_33
#define s_144334570_0 s_1400016d0_33
#define s_144334350_35 s_1400519f0_0
#define s_144334350_36 s_1400b2bd0_32
#define s_144334350_1 s_1400b3550_1
#define s_144334350_2 s_140032520_53
#define s_144334570_1 s_1402fbe40_32

struct s_144334350_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[856];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[292];
    uint64_t f0x498_64;
    uint32_t f0x4a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144334350_32) == 1188, "");
struct s_144334350_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144334350_33) == 4280, "");
struct s_144334350_34 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[24];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[2644];
    uint32_t f0xf5c_32;
    uint8_t _pad_0xf60[32];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[8];
    uint64_t f0xf90_64;
    uint32_t f0xf98_32;
    uint8_t _pad_0xf9c[1620];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[1];
    uint8_t f0x15f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144334350_34) == 5619, "");
struct s_144334570_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[111];
    uint8_t f0x77_8;
    uint8_t _pad_0x78[139];
    uint8_t f0x103_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144334570_32) == 260, "");

struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_140032520_53;
struct s_1400016d0_33;
struct s_1402fbe40_32;

int32_t sub_144334350(struct s_144334350_0 *a1, struct s_144334350_1 *a2, struct s_144334350_2 *a3);
int8_t sub_144334570(struct s_144334570_0 *a1, struct s_144334570_1 *a2);

#ifdef __cplusplus
}
#endif
