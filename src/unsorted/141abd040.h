#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141abd2e0_1 s_1400016d0_33
#define s_141abd380_0 s_1400016d0_33
#define s_141abd160_32 s_140001440_34
#define s_141abd280_33 s_140014250_35
#define s_141abd2e0_32 s_140066da0_33
#define s_141abd380_32 s_141668db0_32

struct s_141abd160_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abd160_33) == 152, "");
struct s_141abd280_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abd280_32) == 152, "");
#define s_141abd380_1 class_1462e6510
#define s_141abd160_0 class_1463c9590
#define s_141abd280_0 class_1463c9590
#define s_141abd2e0_0 class_1463c9590
#define s_141abd370_0 class_1463c9590

struct class_1463c9590;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141abd380_1 class_1462e6510
struct class_1462e6510;

int32_t sub_141abd160(struct class_1463c9590 *a1);
void sub_141abd280(struct class_1463c9590 *a1, void *a2, void *a3, uint64_t a4);
void sub_141abd2e0(struct class_1463c9590 *a1, struct s_141abd2e0_1 *a2);
void sub_141abd370(struct class_1463c9590 *a1);
uint64_t sub_141abd380(struct s_141abd380_0 *a1, struct s_141abd380_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
