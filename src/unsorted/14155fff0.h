#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141560430_2 s_1401a3360_32
#define s_141560430_32 s_1401a3360_32
#define s_141560520_0 s_1400dddc0_43
#define s_1415605a0_0 s_1400fb5b0_0
#define s_141560620_0 s_1400262f0_0

struct s_14155fff0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fff0_0) == 80, "");
struct s_141560520_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560520_32) == 24, "");
struct s_1415605a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415605a0_32) == 24, "");

struct s_14155fff0_0;
struct s_1401a3360_32;
struct s_1400dddc0_43;
struct s_1400fb5b0_0;
struct s_1400262f0_0;

void sub_14155fff0(struct s_14155fff0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_141560420(void *a1, void *a2, struct s_141560430_2 *a3);
void sub_141560430(void *a1, void *a2, struct s_141560430_2 *a3);
void sub_141560520(struct s_141560520_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1415605a0(struct s_1415605a0_0 *a1, void *a2, void *a3, void *a4);
void sub_141560620(struct s_141560620_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
