#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183ac40_0 s_1400c82f0_0
#define s_14183ae10_0 s_1400c82f0_0
#define s_14183aa60_33 s_140096f50_37
#define s_14183aa60_34 s_1408bb260_34
#define s_14183ac40_32 s_1400c82f0_32
#define s_14183ac40_33 s_1400c82f0_32
#define s_1400c95c0_2 s_1400c8630_1

struct s_14183aa60_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183aa60_1) == 16, "");
struct s_14183aa60_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183aa60_32) == 64, "");

struct class_146401e50;
struct s_1400c8630_1;
#define s_1400cacd0_1 class_146696f80
struct class_146696f80;
#define s_1400d2560_1 class_146696f80
struct class_146696f80;
struct s_1400d2560_3;
struct s_14183aa60_1;
struct s_1400c82f0_0;

uint64_t sub_14183ac30(struct class_146401e50 *a1);
void sub_14183ac40(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, uint32_t a3);
void sub_14183ae10(struct s_14183ae10_0 *a1, struct s_1400d2560_1 *a2, struct s_1400c95c0_2 *a3, struct s_1400d2560_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
