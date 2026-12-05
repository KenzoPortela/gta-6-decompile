#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfc010_40 s_14002cd70_0
#define s_143bfc010_34 s_143bf2ac0_1
#define s_143bfc010_37 s_143bf2ac0_1
#define s_143bfbfa0_32 s_140007210_32
#define s_143bfc010_38 s_1401432d0_34
#define s_143bfc010_41 s_140705c60_33

struct s_143bfc010_32 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[135];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc010_32) == 256, "");
struct s_143bfc010_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc010_35) == 248, "");
struct s_143bfc010_36 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc010_36) == 240, "");
struct s_143bfc010_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc010_39) == 230, "");
struct s_143bfc010_42 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc010_42) == 224, "");
#define s_143bfc010_1 class_1462e6510
#define s_143bfc010_33 class_1462e68f0
#define s_143bfbfa0_0 class_146535860
#define s_143bfc010_0 class_146535860

#define s_143bfbfa0_0 class_146535860
struct class_146535860;
#define s_143bfc010_0 class_146535860
struct class_146535860;
#define s_143bfc010_1 class_1462e6510
struct class_1462e6510;

void sub_143bfbfa0(struct s_143bfbfa0_0 *a1, uint32_t a2, uint32_t a3);
void sub_143bfc010(struct s_143bfc010_0 *a1, struct s_143bfc010_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
