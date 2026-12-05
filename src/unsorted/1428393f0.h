#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428393f0_32 s_1400016d0_33
#define s_142839980_1 s_1400016d0_33
#define s_1428393f0_33 s_1400b3550_1
#define s_142839980_0 s_1428393f0_0
#define s_1428393f0_36 s_1400027a0_34
#define s_1428393f0_37 s_140007210_32
#define s_1428393f0_38 s_140065f80_32
#define s_142839980_32 s_140082520_32
#define s_142839980_33 s_140002320_36

struct s_1428393f0_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[248];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428393f0_0) == 880, "");
struct s_1428393f0_34 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428393f0_34) == 4280, "");
struct s_1428393f0_35 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2888];
    uint64_t f0x1030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428393f0_35) == 4152, "");

struct s_1428393f0_0;
struct s_1428393f0_0;
struct s_1400016d0_33;

extern uint32_t g_14a9ae098;
extern uint32_t g_14a9ae09c;

void sub_1428393f0(struct s_1428393f0_0 *a1);
uint64_t sub_142839980(struct s_142839980_0 *a1, struct s_142839980_1 *a2);

#ifdef __cplusplus
}
#endif
