#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f8dea0_32 s_140003c10_0
#define s_144f8dea0_0 s_142279370_0
#define s_144f8dea0_36 s_14001b020_1
#define s_144f8e280_0 s_140007b80_0
#define s_144f8e280_1 s_144f8e280_0

struct s_144f8dea0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8dea0_33) == 64, "");
struct s_144f8dea0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8dea0_34) == 24, "");
struct s_144f8dea0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8dea0_35) == 24, "");
#define s_144f8dea0_37 class_146628a10

struct s_142279370_0;
struct s_140007b80_0;
struct s_140007b80_0;

void sub_144f8dea0(struct s_144f8dea0_0 *a1);
int8_t sub_144f8e280(struct s_144f8e280_0 *a1, struct s_144f8e280_1 *a2);
void sub_144f8e2c0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
