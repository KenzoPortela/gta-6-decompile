#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449b0950_1 s_1400016d0_33
#define s_1449b0ef0_1 s_1400016d0_33
#define s_1449b1180_1 s_1400016d0_33
#define s_1449b1180_33 s_1400016d0_33
#define s_1449b18a0_1 s_1400016d0_33
#define s_1449b26f0_1 s_1400016d0_33
#define s_1449b08b0_0 s_140fdeab0_0
#define s_1449b0950_0 s_140fdeab0_0
#define s_1449b0e50_0 s_140fdeab0_0
#define s_1449b0ef0_0 s_140fdeab0_0
#define s_1449b1180_0 s_140fdeab0_0
#define s_1449b18a0_0 s_140fdeab0_0
#define s_1449b1fe0_0 s_140fdeab0_0
#define s_1449b22d0_0 s_140fdeab0_0
#define s_1449b26f0_0 s_140fdeab0_0
#define s_1449b0760_32 s_140001440_32
#define s_1449b0820_1 s_140001440_32
#define s_1449b0820_33 s_1402713e0_1
#define s_1449b0950_32 s_14000b0e0_35
#define s_1449b0950_33 s_14000b0e0_35
#define s_1449b0ef0_32 s_1400c87d0_33
#define s_1449b1180_35 s_1449b1180_32
#define s_1449b18a0_32 s_1400dd220_37
#define s_1449b18a0_33 s_14000bb80_34
#define s_1449b18a0_34 s_1412f9620_32
#define s_1449b1fe0_32 s_1400095a0_32
#define s_1449b2670_32 s_140001440_32
#define s_14082b720_1 s_1400016d0_33
#define s_1410e1520_1 s_1400016d0_33
#define s_1410e2010_1 s_1400016d0_33

struct s_1449b0760_33 {
    uint8_t _pad_0x0[307];
    uint8_t f0x133_8;
    uint8_t _pad_0x134[1484];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b0760_33) == 1800, "");
struct s_1449b0820_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b0820_32) == 1800, "");
struct s_1449b1180_32 {
    uint8_t _pad_0x0[16000];
    uint64_t f0x3e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b1180_32) == 16008, "");
struct s_1449b26e0_0 {
    uint8_t _pad_0x0[598];
    uint8_t f0x256_8;
    uint8_t _pad_0x257[1];
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b26e0_0) == 604, "");
struct s_1449b26f0_32 {
    uint8_t _pad_0x0[16000];
    uint64_t f0x3e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b26f0_32) == 16008, "");
struct s_1449b26f0_33 {
    uint8_t _pad_0x0[740];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b26f0_33) == 744, "");
#define s_1449b22d0_32 class_1463cd210
#define s_1449b1720_32 class_1463cd390
#define s_1449b0950_34 class_1463e5de0
#define s_1449b0690_32 class_146628a10
#define s_1449b1180_34 class_146628a10
#define s_1449b1720_0 class_1466af610
#define s_1449b2aa0_1 class_1466af610

struct class_1466af610;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140fdeab0_0;
struct s_1449b26e0_0;
struct s_1400016d0_33;

extern uint32_t g_14a01b190;
extern uint32_t g_14a01b194;

int32_t sub_1449b0870(uint32_t a1);
void sub_1449b08b0(struct class_1466af610 *a1, struct s_14082b720_1 *a2);
int32_t sub_1449b0950(struct class_1466af610 *a1, struct s_1449b0950_1 *a2);
void sub_1449b0e50(struct class_1466af610 *a1, struct s_14082b720_1 *a2);
int32_t sub_1449b0ef0(struct class_1466af610 *a1, struct s_1449b0ef0_1 *a2);
void sub_1449b1150(struct class_1466af610 *a1, struct s_1410e2010_1 *a2);
int32_t sub_1449b1180(struct class_1466af610 *a1, struct s_1449b1180_1 *a2);
void sub_1449b1720(struct class_1466af610 *a1, struct s_1410e1520_1 *a2);
int8_t sub_1449b17b0(void *a1, void *a2);
void sub_1449b18a0(struct class_1466af610 *a1, struct s_1449b18a0_1 *a2, uint8_t a3);
int8_t sub_1449b1fe0(struct s_1449b1fe0_0 *a1);
uint64_t sub_1449b22d0(struct class_1466af610 *a1, void *a2);
void sub_1449b2670(void *a1);
void sub_1449b26b0(void *a1, uint32_t a2);
void sub_1449b26e0(struct s_1449b26e0_0 *a1, uint32_t a2);
void sub_1449b26f0(struct class_1466af610 *a1, struct s_1449b26f0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
