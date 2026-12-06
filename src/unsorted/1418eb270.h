#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418eb270_39 s_1400016d0_33
#define s_1418eb270_34 s_140057c80_38
#define s_1418eb270_37 s_140057c80_38
#define s_1418eb270_38 s_1418eb270_35
#define s_1418eb270_41 s_1400705e0_33
#define s_1418eb440_32 s_140001550_32
#define s_1418eb440_33 s_140003a10_33
#define s_1418eb440_34 s_140003fc0_33
#define s_141942af0_1 s_14001b020_1

struct s_1418eb270_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eb270_33) == 16, "");
struct s_1418eb270_35 {
    uint8_t _pad_0x0[36];
    union { uint64_t f0x24_64; double f0x24_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eb270_35) == 44, "");
struct s_1418eb270_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eb270_36) == 16, "");
struct s_1418eb270_40 {
    uint8_t _pad_0x0[8000];
    uint32_t f0x1f40_32;
    uint8_t _pad_0x1f44[32];
    uint32_t f0x1f64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eb270_40) == 8040, "");
#define s_1418eb270_0 class_1463ca1c0
#define s_1418eb270_32 class_146628a10

struct class_1466527e0;
struct class_146655fc0;
struct s_14001b020_1;

extern const uint8_t g_1466527e0[];
extern uint64_t g_146dd0aa8;

int32_t sub_1418eb270(struct class_146655fc0 *a1);

#ifdef __cplusplus
}
#endif
