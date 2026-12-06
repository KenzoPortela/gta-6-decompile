#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ad8e20_34 s_14004c170_33
#define s_144ad9960_35 s_14004c170_33
#define s_144ad9dd0_42 s_14004c170_33
#define s_144ad8e20_36 s_1401803e0_3
#define s_144ad8e20_40 s_140264220_34
#define s_144ad9dd0_32 s_140264220_34
#define s_144ad9dd0_34 s_140673090_35
#define s_144ad9dd0_35 s_140673090_45
#define s_144ad9dd0_36 s_140673090_46
#define s_144ad9ac0_0 s_1407b8fd0_0
#define s_144ad8d90_1 s_144988ef0_0
#define s_144ad8e20_32 s_140001550_32
#define s_144ad8e20_33 s_140003a10_33
#define s_144ad8e20_37 s_140003a10_33
#define s_144ad8e20_38 s_140003a10_33
#define s_144ad8e20_39 s_140003a10_33
#define s_144ad9dd0_2 s_144ad9960_1
#define s_144ad9960_3 s_1402e0eb0_32
#define s_144ad9960_32 s_140001550_32
#define s_144ad9960_33 s_140003a10_33
#define s_144ad9960_34 s_140003fc0_33
#define s_144ad9960_36 s_14001cf20_0
#define s_144ad9ac0_3 s_14435b750_32
#define s_144ad9dd0_33 s_14017f470_34
#define s_144ad9dd0_38 s_14017f470_34
#define s_144ad9dd0_40 s_14003aff0_32
#define s_144ad9dd0_43 s_1404f9e80_0
#define s_144ad9dd0_44 s_140057c80_38
#define s_144ad9dd0_45 s_140038110_0
#define s_144ad9dd0_46 s_14017f470_34
#define s_144ad9dd0_48 s_14003aff0_32
#define s_144fd2f00_2 s_1405e5c30_2
#define s_1455a5cb0_1 s_1402ce860_32

struct s_144ad8e20_1 {
    uint8_t _pad_0x0[707];
    uint8_t f0x2c3_8;
    uint8_t _pad_0x2c4[2451];
    uint8_t f0xc57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad8e20_1) == 3160, "");
struct s_144ad8e20_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad8e20_35) == 212, "");
struct s_144ad9960_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[72];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
            uint32_t f0x8c_32;
            uint16_t f0x90_16;
            uint8_t _pad_0x92[6];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint16_t f0xa8_16;
            uint8_t _pad_0xaa[2];
            uint16_t f0xac_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[122];
            uint8_t f0x7a_8;
            uint8_t f0x7b_8;
            uint8_t _pad1_0x7c[20];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[16];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[122];
            uint16_t f0x7a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9960_1) == 174, "");
struct s_144ad9ac0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9ac0_2) == 20, "");
struct s_144ad9dd0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9dd0_37) == 24, "");
struct s_144ad9dd0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9dd0_39) == 44, "");
struct s_144ad9dd0_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9dd0_41) == 24, "");
struct s_144ad9dd0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9dd0_47) == 44, "");
struct s_144ad9dd0_49 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad9dd0_49) == 24, "");
#define s_144ad8d90_0 class_1466d0d20
#define s_144ad8e20_0 class_1466d0d20
#define s_144ad9960_0 class_1466d0d20
#define s_144ad9dd0_0 class_1466d0d20

#define s_144ad8d90_0 class_1466d0d20
struct class_1466d0d20;
struct s_144988ef0_0;
#define s_144ad8e20_0 class_1466d0d20
struct class_1466d0d20;
struct s_144ad8e20_1;
#define s_144ad9960_0 class_1466d0d20
struct class_1466d0d20;
struct s_144ad9960_1;
struct s_1402e0eb0_32;
struct s_1407b8fd0_0;
struct s_144ad9ac0_2;
struct s_14435b750_32;
#define s_144ad9dd0_0 class_1466d0d20
struct class_1466d0d20;
struct s_144ad9960_1;
struct s_1405e5c30_2;
struct s_1402ce860_32;

extern v256_t g_14a924ae0;
extern v256_t g_14a924b20;
extern uint16_t g_14a924b4a;
extern v256_t g_14a924b4c;

uint64_t sub_144ad8d90(struct s_144ad8d90_0 *a1, struct s_144ad8d90_1 *a2, struct s_144fd2f00_2 *a3, uint128_t a4);
uint64_t sub_144ad8e20(struct s_144ad8e20_0 *a1, struct s_144ad8e20_1 *a2, void *a3, uint128_t a4);
void sub_144ad9960(struct s_144ad9960_0 *a1, struct s_144ad9960_1 *a2, struct s_1455a5cb0_1 *a3, struct s_144ad9960_3 *a4, uint64_t a5);
void sub_144ad9ac0(struct s_144ad9ac0_0 *a1, uint32_t a2, struct s_144ad9ac0_2 *a3, struct s_144ad9ac0_3 *a4);
void sub_144ad9dd0(struct s_144ad9dd0_0 *a1, void *a2, struct s_144ad9dd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10);
uint64_t sub_144adab50(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
