#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145290d30_0 s_1400016d0_33
#define s_145291290_0 s_1400016d0_33
#define s_145290580_2 s_14066df40_32
#define s_145291ec0_0 s_141dac810_0
#define s_145291ec0_32 s_14509d570_32
#define s_145290580_32 s_140001550_32
#define s_145291070_32 s_145290580_33
#define s_145291600_32 s_145290580_33
#define s_145290580_34 s_1400778c0_32
#define s_145290580_35 s_14005d3e0_42
#define s_145290580_37 s_140003a10_33
#define s_145290580_38 s_140003fc0_33
#define s_145290580_39 s_14526d230_33
#define s_145291070_33 s_14001b020_1
#define s_145291070_34 s_1401e3170_34
#define s_145291290_33 s_140003c30_33
#define s_145291600_33 s_1400019e0_34

struct s_145290580_33 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[68];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145290580_33) == 168, "");
struct s_145291ec0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145291ec0_1) == 12, "");
#define s_145290d00_0 class_1462e6bf0
#define s_145291070_0 class_1462e6bf0
#define s_145291600_0 class_1462e6bf0
#define s_145291290_32 class_1463e5de0
#define s_145290580_1 class_14659d760
#define s_145290580_36 class_146628a10
#define s_145290d80_32 class_146628a10

struct class_1462e68f0;
struct class_1462e6bf0;
struct class_14659d760;
struct s_14066df40_32;
#define s_145290d00_0 class_1462e6bf0
struct class_1462e6bf0;
struct s_1400016d0_33;
struct s_141dac810_0;
struct s_145291ec0_1;

extern const v256_t g_146161980;

int32_t sub_145290cf0(uint32_t a1);
void sub_145290d00(struct s_145290d00_0 *a1, uint8_t a2, uint8_t a3);
void sub_145290d30(struct s_145290d30_0 *a1, uint32_t a2);
uint64_t sub_145290d80(void *a1, void *a2);
int8_t sub_145290e70(uint32_t a1);
int32_t sub_145290f80(uint32_t a1);
void sub_145291070(struct class_1462e6bf0 *a1);
void sub_145291290(struct class_1462e68f0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_145291600(struct class_1462e6bf0 *a1);
void sub_145291ec0(struct s_145291ec0_0 *a1, struct s_145291ec0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
