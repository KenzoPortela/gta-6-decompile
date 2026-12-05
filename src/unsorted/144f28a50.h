#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f28a50_0 s_1402abbd0_1
#define s_144f28ae0_0 s_144baf660_42
#define s_144f28ae0_32 s_14000e2a0_37
#define s_144f28ae0_34 s_1400955c0_34
#define s_144f28bc0_0 s_140007340_32

struct s_144f28ae0_33 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[15];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f28ae0_33) == 48, "");

struct s_1402abbd0_1;
struct s_144baf660_42;
struct s_140007340_32;

float sub_144f28a50(struct s_144f28a50_0 *a1, uint8_t a2);
int32_t sub_144f28ae0(struct s_144f28ae0_0 *a1);
int32_t sub_144f28bc0(struct s_144f28bc0_0 *a1);

#ifdef __cplusplus
}
#endif
