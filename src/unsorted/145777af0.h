#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145777af0_32 s_1400016d0_33
#define s_145777af0_37 s_1401ee9a0_33
#define s_145777f30_32 s_140036d30_32

struct s_145777af0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777af0_0) == 76, "");
struct s_145777af0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777af0_33) == 64, "");
struct s_145777af0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777af0_34) == 48, "");
struct s_145777af0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777af0_35) == 48, "");
struct s_145777af0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777af0_36) == 24, "");
struct s_145777e80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777e80_0) == 112, "");
struct s_145777f30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145777f30_0) == 76, "");

struct s_145777af0_0;
struct s_145777e80_0;
struct s_145777f30_0;

extern uint8_t g_1499a62e4[];
extern uint32_t g_1499a62e8;
extern uint32_t g_1499a62ec;
extern uint32_t g_1499a62f0;
extern uint32_t g_1499a62f4;
extern uint8_t g_1499a62f8;
extern uint32_t g_1499a62fc;
extern uint32_t g_1499a6300;
extern uint32_t g_1499a6304;
extern uint32_t g_1499a6308;
extern uint32_t g_1499a630c;
extern uint32_t g_1499a6310;
extern uint32_t g_1499a6314;
extern uint32_t g_1499a6318;
extern uint32_t g_1499a631c;
extern uint32_t g_1499a6320;
extern uint8_t g_1499a6324;
extern uint32_t g_1499a6328;
extern uint32_t g_1499a632c;
extern uint32_t g_1499a6330;
extern uint32_t g_1499a6334;
extern uint32_t g_1499a6338;
extern uint32_t g_1499a633c;

void sub_145777af0(struct s_145777af0_0 *a1);
void sub_145777e80(struct s_145777e80_0 *a1);
void sub_145777f30(struct s_145777f30_0 *a1);

#ifdef __cplusplus
}
#endif
