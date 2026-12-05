#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167dfa0_0 s_1415cb380_2
#define s_14167e2e0_0 s_1415cb380_2
#define s_14167dfa0_32 s_14003d350_38
#define s_14167dfa0_34 s_1400019e0_34
#define s_14167e250_0 s_140057c80_38
#define s_14167e270_0 s_140423380_32
#define s_14167e2e0_1 s_140118050_0
#define s_14167e650_0 s_140040480_32

struct s_14167dfa0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167dfa0_33) == 124, "");

struct s_1415cb380_2;
struct s_140057c80_38;
struct s_140423380_32;
struct s_1415cb380_2;
struct s_140118050_0;
struct s_140040480_32;

void sub_14167dfa0(struct s_14167dfa0_0 *a1, void *a2, struct s_14167e2e0_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11);
float sub_14167e250(struct s_14167e250_0 *a1);
float sub_14167e270(struct s_14167e270_0 *a1, void *a2, float a3);
float sub_14167e2e0(struct s_14167e2e0_0 *a1, struct s_14167e2e0_1 *a2, struct s_14167e650_0 *a3);
float sub_14167e650(struct s_14167e650_0 *a1);

#ifdef __cplusplus
}
#endif
