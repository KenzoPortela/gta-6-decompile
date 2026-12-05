#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142033700_0 s_1400016d0_33
#define s_142033bc0_0 s_14061bec0_1
#define s_142033700_32 s_140055980_0
#define s_142033700_35 s_140026960_0
#define s_142033700_36 s_141024cb0_1
#define s_142033700_37 s_140007210_32
#define s_142033700_38 s_1400019e0_34
#define s_142033700_39 s_140055980_32
#define s_142033700_40 s_140031a00_38

struct s_142033700_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142033700_33) == 32, "");
struct s_142033700_34 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142033700_34) == 552, "");
struct s_142033bc0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142033bc0_32) == 232, "");
struct s_142033bc0_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[197];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142033bc0_33) == 286, "");

struct s_1400016d0_33;
struct s_14061bec0_1;

extern v128_t g_148d41cf0;
extern v128_t g_148d41d10;

void sub_142033700(struct s_142033700_0 *a1);
void sub_142033bc0(struct s_142033bc0_0 *a1);
void *sub_142033fd0(void);

#ifdef __cplusplus
}
#endif
