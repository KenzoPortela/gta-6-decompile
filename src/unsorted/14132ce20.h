#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14132ce30_33 s_1400016d0_33
#define s_14132ce30_35 s_1400016d0_33
#define s_14132ce30_37 s_1409d2a30_0
#define s_14132ce30_32 s_140001440_32
#define s_14132ce30_34 s_1401da720_32
#define s_14132ce30_39 s_140088aa0_34
#define s_14132ce30_40 s_140762e30_33
#define s_14132ce30_43 s_1404f9cd0_32
#define s_14132ce30_44 s_140080cb0_32
#define s_14132ce30_45 s_14132ce30_42
#define s_14132ce30_46 s_140007210_32
#define s_14132ce30_47 s_140e66de0_35

struct s_14132ce30_36 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[21];
    uint8_t f0xe5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132ce30_36) == 3678, "");
struct s_14132ce30_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132ce30_38) == 2352, "");
struct s_14132ce30_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[140];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[43];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132ce30_41) == 196, "");
struct s_14132ce30_42 {
    uint8_t _pad_0x0[380];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132ce30_42) == 384, "");

extern const uint8_t g_146167aa8[];
extern uint32_t g_146a1edfc;
extern uint8_t g_147c328b8;
extern uint32_t g_147c328bc;
extern uint32_t g_147c328c0;
extern uint32_t g_147c329c0;

int8_t sub_14132ce20(void);
void sub_14132ce30(void);

#ifdef __cplusplus
}
#endif
