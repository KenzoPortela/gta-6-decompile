#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449708f0_32 s_140014250_35
#define s_1449708f0_33 s_1400095a0_32
#define s_144970960_35 s_14001de10_33
#define s_144970a00_32 s_1400095a0_32
#define s_144970a00_35 s_140066dc0_40
#define s_144970eb0_35 s_14001de10_33

struct s_144970960_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970960_0) == 16, "");
struct s_144970960_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970960_32) == 12, "");
struct s_144970960_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970960_33) == 24, "");
struct s_144970960_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970960_34) == 15160, "");
struct s_144970a00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970a00_33) == 16, "");
struct s_144970a00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970a00_34) == 40, "");
struct s_144970eb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970eb0_0) == 16, "");
struct s_144970eb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970eb0_32) == 12, "");
struct s_144970eb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970eb0_33) == 24, "");
struct s_144970eb0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144970eb0_34) == 15160, "");

struct s_144970960_0;
struct s_144970eb0_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

uint64_t sub_1449708f0(struct s_144efb860_0 *a1, int32_t a2);
uint64_t sub_144970960(struct s_144970960_0 *a1);
void sub_144970a00(struct s_144efb860_0 *a1, void *a2, uint32_t a3);
void *sub_144970eb0(struct s_144970eb0_0 *a1);

#ifdef __cplusplus
}
#endif
