#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db2550_0 s_140026960_0
#define s_142db2550_1 s_140005a50_0
#define s_142db2700_32 s_140001440_34
#define s_142db2700_33 s_140051d40_34
#define s_142db2700_34 s_140002320_36
#define s_142db2700_35 s_140001440_34
#define s_142db2700_36 s_140101490_33
#define s_142db2ad0_32 s_140090e10_37

struct s_142db2ad0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[32];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db2ad0_0) == 185, "");

struct s_140026960_0;
struct s_140005a50_0;
struct s_142db2ad0_0;

uint64_t sub_142db2550(struct s_142db2550_0 *a1, struct s_142db2550_1 *a2);
void *sub_142db2700(uint64_t a1);
int32_t sub_142db2ad0(struct s_142db2ad0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
