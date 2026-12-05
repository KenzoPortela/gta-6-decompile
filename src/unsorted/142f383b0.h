#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f387f0_34 s_1400016d0_33
#define s_142f387f0_33 s_1407f5bd0_0
#define s_142f38730_32 s_1408bc4e0_32
#define s_142f383b0_32 s_1401338a0_32
#define s_142f383b0_33 s_1406cd2d0_32
#define s_142f383b0_34 s_1401338a0_32
#define s_142f387f0_3 s_140040120_33
#define s_142f387f0_32 s_140002320_36
#define s_142f387f0_35 s_14003d350_38
#define s_142f387f0_36 s_1400019e0_34
#define s_142f387f0_37 s_1400019e0_34
#define s_142f387f0_38 s_140001440_32
#define s_142f387f0_39 s_140007210_32
#define s_142f387f0_40 s_140001440_32
#define s_142f387f0_41 s_140081520_36

struct s_142f383b0_35 {
    uint8_t _pad_0x0[11304];
    uint32_t f0x2c28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f383b0_35) == 11308, "");
struct s_142f387f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[172];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f387f0_0) == 192, "");
#define s_142f387f0_1 class_146398d60

struct s_142f387f0_0;
#define s_142f387f0_1 class_146398d60
struct class_146398d60;
struct s_140040120_33;

void sub_142f383b0(void);
void sub_142f38700(void *a1);
uint64_t sub_142f38710(uint32_t a1);
int32_t sub_142f38730(uint32_t a1, void *a2);
int32_t sub_142f387f0(struct s_142f387f0_0 *a1, struct s_142f387f0_1 *a2, uint64_t a3, struct s_142f387f0_3 *a4);

#ifdef __cplusplus
}
#endif
