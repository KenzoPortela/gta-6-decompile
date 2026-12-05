#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd6400_0 s_1400016d0_33
#define s_142fd64b0_1 s_1400016d0_33
#define s_142fd6800_0 s_1400016d0_33
#define s_142fd6800_33 s_14002fc40_0
#define s_142fd6400_33 s_14089ba40_40
#define s_142fd64b0_0 s_140194bd0_0
#define s_142fd64b0_32 s_14089f8a0_33
#define s_142fd64b0_33 s_140007b80_0
#define s_142fd64b0_34 s_14089f8a0_33
#define s_142fd64b0_35 s_140002b30_32
#define s_142fd6800_36 s_14089ba40_40
#define s_142fd6800_37 s_140006c10_32

struct s_142fd6400_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd6400_32) == 4288, "");
struct s_142fd6800_32 {
    uint8_t _pad_0x0[9968];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
    uint8_t _pad_0x2761[331];
    uint32_t f0x28ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd6800_32) == 10416, "");
struct s_142fd6800_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd6800_34) == 4592, "");
struct s_142fd6800_35 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd6800_35) == 4288, "");

struct s_1400016d0_33;
struct s_140194bd0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146754804[];

int32_t sub_142fd6400(struct s_142fd6400_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
uint64_t sub_142fd64b0(struct s_142fd64b0_0 *a1, struct s_142fd64b0_1 *a2, uint32_t a3);
uint64_t sub_142fd6740(uint32_t a1, uint8_t a2, uint8_t a3);
void sub_142fd6800(struct s_142fd6800_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
