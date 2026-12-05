#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457588e0_32 s_1416aa920_0
#define s_1457589b0_0 s_145515dd0_33
#define s_1457583a0_2 s_140003340_34
#define s_145758400_1 s_1400155c0_1
#define s_145758b10_1 s_145758400_1
#define s_145758640_0 s_1405e8300_33
#define s_1457587c0_0 s_145758750_0
#define s_145758810_0 s_145758750_0
#define s_1457588e0_0 s_145758750_0
#define s_145758750_32 s_140088f00_0
#define s_145758870_0 s_140005030_32
#define s_145758870_32 s_14000bb80_33
#define s_145758870_33 s_1400682f0_33
#define s_1457589b0_32 s_14001a900_38
#define s_1457589b0_33 s_1400682f0_33
#define s_145758b10_0 s_140003fc0_0
#define s_145758cb0_0 s_145758b10_0
#define s_145758e30_0 s_1400155c0_1
#define s_145759160_0 s_140003fc0_0
#define s_1457594e0_0 s_1400155c0_1
#define s_145759850_0 s_140003fc0_0
#define s_145759850_32 s_14011cb40_33

struct s_145758750_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145758750_0) == 41, "");
struct s_1457588e0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457588e0_1) == 18, "");
struct s_1457589b0_34 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457589b0_34) == 224, "");
#define s_145758990_0 class_14638e0a0

struct class_14638e0a0;
struct class_146393690;
struct s_140003340_34;
struct s_1400155c0_1;
struct s_1405e8300_33;
struct s_145758750_0;
struct s_145758750_0;
struct s_145758750_0;
struct s_140005030_32;
struct s_145758750_0;
struct s_1457588e0_1;
struct s_145515dd0_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

void sub_1457582d0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1457583a0_2 *a4);
uint64_t sub_1457583a0(void *a1, uint32_t a2, struct s_1457583a0_2 *a3);
void sub_145758400(struct s_145758b10_0 *a1, struct s_145758400_1 *a2, void *a3);
int32_t sub_145758450(uint32_t a1);
void *sub_145758600(uint64_t a1);
void sub_145758640(struct s_145758640_0 *a1, uint32_t a2);
int32_t sub_145758680(uint64_t a1);
int8_t sub_145758750(struct s_145758750_0 *a1);
void sub_1457587c0(struct s_1457587c0_0 *a1);
void sub_145758810(struct s_145758810_0 *a1);
void *sub_145758870(struct s_145758870_0 *a1);
void sub_1457588e0(struct s_1457588e0_0 *a1, struct s_1457588e0_1 *a2);
int32_t sub_1457589b0(struct s_1457589b0_0 *a1);
void sub_145758b10(struct s_145758b10_0 *a1, struct s_145758b10_1 *a2, void *a3);
void sub_145758cb0(struct s_145758cb0_0 *a1, uint32_t a2);
void sub_145758e30(struct s_145758e30_0 *a1, void *a2);
void sub_145758fe0(uint32_t a1);
void sub_145759160(struct s_145759160_0 *a1);
void sub_145759320(uint32_t a1);
void sub_1457594e0(struct s_1457594e0_0 *a1, void *a2);
void sub_1457596b0(uint32_t a1);
void sub_145759850(struct s_145759850_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
