#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142de5b40_33 s_1403d9b00_35
#define s_142de5b40_34 s_140505b60_39
#define s_142de5fd0_33 s_1403d9b00_35
#define s_142de5fd0_34 s_140505b60_39

struct s_142de5b40_32 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de5b40_32) == 632, "");
struct s_142de5fd0_32 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de5fd0_32) == 632, "");
struct s_142de60b0_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de60b0_1) == 56, "");
#define s_142de5b40_0 class_14637ca10
#define s_142de5fd0_0 class_14637ca10
#define s_142de60b0_0 class_14637ca10

struct class_14637ca10;
struct s_142de60b0_1;

extern const uint8_t g_1463dacd0[];

void sub_142de5b40(struct class_14637ca10 *a1, void *a2, uint64_t a3);
void sub_142de5fd0(struct class_14637ca10 *a1, uint8_t a2);
void sub_142de60b0(struct class_14637ca10 *a1, struct s_142de60b0_1 *a2);

#ifdef __cplusplus
}
#endif
