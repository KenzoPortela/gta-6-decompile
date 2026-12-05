#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145047db0_1 s_14006d010_1
#define s_145048770_0 s_14006d010_1
#define s_145048810_0 s_140104bc0_38
#define s_145047db0_40 s_143d1ee50_32
#define s_145047db0_3 s_1403f0740_32
#define s_145047db0_32 s_140001550_32
#define s_145047db0_34 s_1400c87d0_33
#define s_145047db0_35 s_140003c30_33
#define s_145047db0_37 s_14381aef0_36
#define s_145047db0_38 s_140001550_33
#define s_145047db0_39 s_1408eeb30_33
#define s_145047db0_41 s_140049ac0_32
#define s_145047db0_42 s_14004a9e0_33
#define s_145047db0_43 s_140049ac0_32
#define s_145047db0_44 s_14004a9e0_33
#define s_145047db0_45 s_140001440_32
#define s_145047db0_46 s_140007340_32
#define s_145047db0_47 s_140968f40_33
#define s_145048660_32 s_1400f62e0_33
#define s_1450486f0_32 s_1400f62e0_33
#define s_145048710_32 s_1400f62e0_33
#define s_145048810_32 s_140003c30_33
#define s_145048810_33 s_140049ac0_32
#define s_145048810_34 s_14004a9e0_33
#define s_145048810_35 s_140423380_32
#define s_145048810_36 s_14004a9e0_33
#define s_145048810_37 s_144709c70_0
#define s_145048810_38 s_140423380_32
#define s_145048810_39 s_1402c47a0_37
#define s_145048810_40 s_140001440_32
#define s_144ec2da0_0 s_14006d010_1

struct s_145047db0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[54];
            uint64_t f0x36_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047db0_33) == 62, "");
struct s_145047db0_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047db0_36) == 16, "");
struct s_145048680_32 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145048680_32) == 448, "");
#define s_145047db0_0 class_1462e6510

struct s_14006d010_1;
#define s_145047db0_0 class_1462e6510
struct class_1462e6510;
struct s_14006d010_1;
struct s_1403f0740_32;
struct s_14006d010_1;
struct s_140104bc0_38;

extern uint8_t g_147641358[];
extern uint32_t g_1476413e0;

void sub_145047db0(struct s_145047db0_0 *a1, struct s_145047db0_1 *a2, uint64_t a3, struct s_145047db0_3 *a4, uint8_t a5, uint64_t a6);
int8_t sub_145048660(uint32_t a1, void *a2, uint64_t a3);
void *sub_145048680(uint32_t a1);
uint64_t sub_1450486d0(uint64_t a1);
int8_t sub_1450486f0(uint32_t a1, void *a2, uint64_t a3);
int8_t sub_145048710(uint32_t a1, void *a2);
uint128_t sub_145048740(struct s_144ec2da0_0 *a1);
int32_t sub_145048770(struct s_145048770_0 *a1);
int32_t sub_1450487d0(uint32_t a1, uint32_t a2);
uint128_t sub_1450487e0(struct s_144ec2da0_0 *a1);
float sub_145048810(struct s_145048810_0 *a1);

#ifdef __cplusplus
}
#endif
