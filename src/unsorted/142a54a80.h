#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a54a80_1 s_140005030_32
#define s_142a54a80_32 s_140384c90_32
#define s_142a54ac0_32 s_1406625f0_38
#define s_142a54ac0_33 s_1406625f0_38
#define s_142a54ac0_34 s_1406625f0_38
#define s_142a54ac0_35 s_1406625f0_38
#define s_142a54ac0_36 s_1406625f0_38
#define s_142a54ac0_37 s_1406625f0_38

struct s_142a54ac0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a54ac0_0) == 88, "");

struct s_140005030_32;
struct s_142a54ac0_0;

int32_t sub_142a54a80(struct s_142a54ac0_0 *a1, struct s_142a54a80_1 *a2);
int32_t sub_142a54ac0(struct s_142a54ac0_0 *a1, uint32_t a2);
int8_t sub_142a54b50(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
