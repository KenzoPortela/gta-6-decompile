#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f82d0_0 s_1400016d0_33
#define s_1453f84b0_0 s_1400016d0_33
#define s_1453f82d0_32 s_14002cd70_0
#define s_1453f82d0_36 s_14002cd70_0
#define s_1453f84b0_34 s_14002cd70_0
#define s_1453f82d0_34 s_14002cd70_38
#define s_1453f82d0_35 s_1400befc0_34
#define s_1453f8460_0 s_14061b410_0
#define s_1453f82d0_33 s_140561060_33
#define s_1453f84b0_1 s_140003c30_33
#define s_1453f84b0_33 s_14003aff0_32

struct s_1453f84b0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f84b0_32) == 72, "");
struct s_1453f84b0_35 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[132];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f84b0_35) == 168, "");

struct s_1400016d0_33;
struct s_14061b410_0;
struct s_1400016d0_33;
struct s_140003c30_33;

int8_t sub_1453f82d0(struct s_1453f82d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);
uint64_t sub_1453f8460(struct s_1453f8460_0 *a1);
int8_t sub_1453f84b0(struct s_1453f84b0_0 *a1, struct s_1453f84b0_1 *a2);

#ifdef __cplusplus
}
#endif
