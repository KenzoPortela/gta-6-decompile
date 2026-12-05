#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380bbc0_32 s_1400016d0_33
#define s_14380bbc0_49 s_14002eb40_35
#define s_14380bbc0_48 s_140038650_32
#define s_14380bbc0_0 s_140047ce0_0
#define s_14380c180_0 s_140047ce0_0
#define s_14380c180_32 s_14048eea0_1
#define s_14380bbc0_38 s_141b6e120_32
#define s_14380bbc0_35 s_1400095a0_32
#define s_14380bbc0_37 s_140166af0_37
#define s_14380bbc0_40 s_1400095a0_32
#define s_14380bbc0_43 s_140039400_35
#define s_14380bbc0_44 s_1400019e0_34
#define s_14380bbc0_47 s_140039400_35
#define s_14380c500_32 s_140001440_34
#define s_14380c680_1 s_14093c440_0
#define s_144e98ae0_0 s_140007c20_0

struct s_14380bbc0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380bbc0_36) == 40, "");
struct s_14380bbc0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380bbc0_41) == 16, "");
struct s_14380bbc0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380bbc0_42) == 40, "");
struct s_14380bbc0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380bbc0_45) == 16, "");
struct s_14380bbc0_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380bbc0_46) == 40, "");
struct s_14380c500_33 {
    uint8_t _pad_0x0[667];
    uint16_t f0x29b_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380c500_33) == 669, "");
#define s_14380bbc0_33 class_146208640
#define s_14380bbc0_34 class_146544f20
#define s_14380c180_33 class_146544f20
#define s_14380bbc0_39 class_1465a8e60
#define s_14380c500_34 class_146628a10

struct s_140047ce0_0;
struct s_140047ce0_0;
struct s_14093c440_0;
struct s_140007c20_0;

extern const uint8_t g_146622cf0[];
extern const uint8_t g_146622cf4[];
extern const uint8_t g_146622cf8[];
extern const uint8_t g_146622d00[];
extern const uint8_t g_146622d04[];
extern const uint8_t g_146622d08[];

void sub_14380bbc0(struct s_14380bbc0_0 *a1);
uint64_t sub_14380c180(struct s_14380c180_0 *a1, struct s_144e98ae0_0 *a2, float a3);
void sub_14380c500(void *a1);
int8_t sub_14380c680(void *a1, struct s_14380c680_1 *a2);

#ifdef __cplusplus
}
#endif
