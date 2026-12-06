#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451733d0_2 s_1401803e0_3
#define s_145173b10_3 s_1401803e0_3
#define s_145173d00_1 s_1401803e0_3
#define s_1451733d0_0 s_1401803e0_32
#define s_145173b10_0 s_1401803e0_32
#define s_145173d00_0 s_1401803e0_32
#define s_1451733d0_1 s_14213dfc0_1
#define s_1451733d0_33 s_14017f470_34
#define s_1451733d0_34 s_14003aff0_32
#define s_1451733d0_36 s_14017f470_34
#define s_1451733d0_38 s_14415a2a0_33

struct s_1451733d0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[456];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451733d0_32) == 620, "");
struct s_1451733d0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451733d0_35) == 24, "");
struct s_1451733d0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451733d0_37) == 24, "");

struct s_1401803e0_32;
struct s_14213dfc0_1;
struct s_1401803e0_3;
struct s_1401803e0_32;
struct s_1401803e0_3;
struct s_1401803e0_32;
struct s_1401803e0_3;

int32_t sub_1451733d0(struct s_1451733d0_0 *a1, struct s_1451733d0_1 *a2, struct s_1451733d0_2 *a3);
int32_t sub_145173b10(struct s_145173b10_0 *a1, uint64_t a2, uint32_t a3, struct s_145173b10_3 *a4);
int8_t sub_145173d00(struct s_145173d00_0 *a1, struct s_145173d00_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
