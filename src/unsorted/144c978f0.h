#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c97ad0_32 s_1400016d0_33
#define s_144c97e90_35 s_140240890_32
#define s_144c97ad0_37 s_144a4e680_0
#define s_144c98160_32 s_144a4e680_0
#define s_144c984a0_0 s_144a4e680_0
#define s_144c978f0_1 s_1402422a0_32
#define s_144c978f0_33 s_1400019e0_34
#define s_144c978f0_34 s_1400019e0_34
#define s_144c97ad0_35 s_140001440_32
#define s_144c97ad0_36 s_141f875f0_35
#define s_144c97e90_32 s_140001440_32
#define s_144c97e90_36 s_140082570_33
#define s_144c97e90_37 s_140001440_34
#define s_144c98090_32 s_140001440_32
#define s_144c98090_34 s_140082520_32
#define s_144c98160_33 s_1400019e0_34
#define s_144c98160_34 s_1400019e0_34
#define s_144c98160_35 s_140001440_32
#define s_144c984e0_32 s_140001440_34
#define s_144c98550_33 s_14084ae80_32
#define s_144c98550_34 s_144166690_0
#define s_144c98550_35 s_140316980_32
#define s_144c98700_32 s_1401af390_1

struct s_144c978f0_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[26];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c978f0_32) == 87, "");
struct s_144c97ad0_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[10];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[2];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c97ad0_34) == 89, "");
struct s_144c97e90_33 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[6042];
    uint32_t f0x17e4_32;
    uint32_t f0x17e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c97e90_33) == 6124, "");
struct s_144c97e90_34 {
    uint8_t _pad_0x0[75];
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[2];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c97e90_34) == 108, "");
struct s_144c98090_33 {
    uint8_t _pad_0x0[6085];
    uint8_t f0x17c5_8;
    uint8_t _pad_0x17c6[30];
    uint64_t f0x17e4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c98090_33) == 6124, "");
struct s_144c98430_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c98430_0) == 72, "");
struct s_144c98430_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[336];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2192];
    uint32_t f0x9f8_32;
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c98430_32) == 2560, "");
struct s_144c98550_32 {
    uint8_t _pad_0x0[2744];
    uint64_t f0xab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c98550_32) == 2752, "");
#define s_144c97ad0_33 class_1463786a0
#define s_144c98160_36 class_1463786a0
#define s_144c97ad0_38 class_146628a10
#define s_144c97ad0_39 class_146628a10
#define s_144c98160_0 class_14670be60

struct class_14670be60;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1402422a0_32;
struct s_144c98430_0;
struct s_144a4e680_0;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

uint64_t sub_144c98430(struct s_144c98430_0 *a1, uint8_t a2);
int8_t sub_144c984a0(struct s_144c984a0_0 *a1);
void sub_144c984e0(void *a1);
void sub_144c98550(struct s_1453588a0_0 *a1);
int32_t sub_144c98700(struct class_14670be60 *a1);

#ifdef __cplusplus
}
#endif
