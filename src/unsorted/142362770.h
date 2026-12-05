#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142362d70_33 s_140698270_0
#define s_142362e30_34 s_140698270_0
#define s_142362770_32 s_140133910_0
#define s_142362e30_32 s_142362d70_32

struct s_142362d70_32 {
    uint8_t _pad_0x0[14672];
    uint16_t f0x3950_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142362d70_32) == 14674, "");
struct s_142362e30_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142362e30_33) == 48, "");
#define s_142362770_33 class_146628a10

void sub_142362770(uint32_t a1);
void sub_142362c00(void);
void sub_142362d70(void);
int32_t sub_142362e30(void);
void sub_142362ef0(void);

#ifdef __cplusplus
}
#endif
