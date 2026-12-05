#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f809d0_35 s_14006bfa0_0
#define s_144f809d0_33 s_1401e0b30_0
#define s_144f809d0_34 s_14000b810_32
#define s_144f80af0_32 s_140cdd440_32
#define s_144f80b40_0 s_140001440_32
#define s_144f80b40_32 s_140003c30_33
#define s_144f80b70_32 s_140150220_32
#define s_144f80b70_33 s_14012e780_1
#define s_144f80bc0_33 s_1402ca680_0
#define s_144f80bc0_34 s_14000b5b0_33

struct s_144f809d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[104];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f809d0_32) == 152, "");
struct s_144f80bc0_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f80bc0_32) == 290, "");

struct class_146545240;
struct s_140001440_32;

void *sub_144f80af0(uint32_t a1);
int32_t sub_144f80b40(struct s_144f80b40_0 *a1, uint8_t a2);
int8_t sub_144f80b70(uint32_t a1);
int8_t sub_144f80bc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
