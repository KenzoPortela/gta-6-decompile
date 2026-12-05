#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145897d70_32 s_1400016d0_33
#define s_145898090_32 s_1400016d0_33
#define s_145898090_34 s_1400016d0_33
#define s_1458982e0_32 s_1400016d0_33
#define s_1458984b0_1 s_1400016d0_33
#define s_145898ac0_32 s_1400016d0_33
#define s_145899250_1 s_1400016d0_33
#define s_145899250_33 s_1400016d0_33
#define s_145897e60_0 s_1402fe8f0_0
#define s_145897ef0_0 s_1402fe8f0_0
#define s_145898090_0 s_1402fe8f0_0
#define s_1458982e0_0 s_1402fe8f0_0
#define s_1458984b0_0 s_1402fe8f0_0
#define s_145898690_0 s_1402fe8f0_0
#define s_1458986e0_0 s_1402fe8f0_0
#define s_145898720_0 s_1402fe8f0_0
#define s_145898750_0 s_1402fe8f0_0
#define s_1458987d0_0 s_1402fe8f0_0
#define s_145898880_0 s_1402fe8f0_0
#define s_1458988d0_0 s_1402fe8f0_0
#define s_145898a00_0 s_1402fe8f0_0
#define s_145898ac0_0 s_1402fe8f0_0
#define s_145898cf0_0 s_1402fe8f0_0
#define s_145898f50_0 s_1402fe8f0_0
#define s_145899250_0 s_1402fe8f0_0
#define s_145897e60_32 s_14022c3e0_34
#define s_145897ef0_32 s_14000b0e0_35
#define s_145897ef0_33 s_14000b5b0_33
#define s_145898090_33 s_140001440_32
#define s_1458982e0_33 s_140001440_32
#define s_145898700_32 s_1402f3050_36
#define s_145898880_32 s_1400668b0_32
#define s_1458988d0_32 s_14022c3e0_34
#define s_145898940_32 s_140001440_34
#define s_145898940_34 s_1400668b0_32
#define s_145898940_35 s_1400668b0_32
#define s_145898ac0_33 s_140001440_34
#define s_145898ac0_34 s_14011ca30_32
#define s_145898cf0_32 s_140001440_34
#define s_145898cf0_34 s_140261fe0_0
#define s_145899250_32 s_14025d7f0_36
#define s_145899250_34 s_14000cce0_38
#define s_145899250_35 s_14000cce0_37
#define s_145899250_36 s_14000cce0_39
#define s_145899250_37 s_14000cce0_40
#define s_145899250_38 s_14000cce0_39
#define s_145899250_39 s_14000cce0_40
#define s_144f4a930_0 s_1400016d0_33

struct s_145898940_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145898940_33) == 72, "");
struct s_145898a00_32 {
    uint8_t _pad_0x0[228];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[4];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[2];
    uint16_t f0xee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145898a00_32) == 240, "");
struct s_145898cf0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[50];
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145898cf0_33) == 126, "");

struct class_1466cd260;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_145897e60(struct class_1466cd260 *a1);
void sub_145897ef0(struct class_1466cd260 *a1);
uint64_t sub_145898090(struct class_1466cd260 *a1);
uint64_t sub_145898200(struct s_144f4a930_0 *a1, void *a2, void *a3, uint8_t a4);
int8_t sub_1458982e0(struct class_1466cd260 *a1);
__regs_t sub_1458984b0(struct class_1466cd260 *a1, struct s_1458984b0_1 *a2);
int8_t sub_145898690(struct class_1466cd260 *a1, uint32_t a2);
int32_t sub_1458986e0(struct class_1466cd260 *a1);
int8_t sub_145898700(uint32_t a1);
void sub_145898720(struct class_1466cd260 *a1);
int8_t sub_145898750(struct class_1466cd260 *a1, void *a2);
void sub_1458987d0(struct class_1466cd260 *a1);
int8_t sub_145898880(struct class_1466cd260 *a1);
int8_t sub_1458988d0(struct class_1466cd260 *a1);
int8_t sub_145898940(uint32_t a1, uint64_t a2);
int32_t sub_145898a00(struct class_1466cd260 *a1);
int32_t sub_145898ac0(struct class_1466cd260 *a1);
uint64_t sub_145898cf0(struct class_1466cd260 *a1);
void sub_145898f50(struct class_1466cd260 *a1, uint64_t a2);
int8_t sub_1458990b0(uint32_t a1, void *a2, void *a3, void *a4);
int32_t sub_145899180(uint32_t a1);
void sub_145899250(struct class_1466cd260 *a1, struct s_145899250_1 *a2);

#ifdef __cplusplus
}
#endif
