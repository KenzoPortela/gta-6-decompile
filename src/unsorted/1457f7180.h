#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f7ce0_0 s_1402b88e0_0
#define s_1457f73c0_1 s_141d4ac70_1
#define s_1457f7c10_0 s_144582d00_0
#define s_1457f7850_0 s_144585320_0
#define s_1457f7530_32 s_140064f50_2
#define s_1457f75c0_2 s_140001830_35
#define s_1457f77c0_2 s_1400df830_33
#define s_1457f7db0_0 s_1457f7d10_0

#define FD_SLOTS_class_146568dd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146568dd0_vtbl { FD_SLOTS_class_146568dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568dd0_vtbl) == 24, "");
#define FD_FIELDS_class_146568dd0
struct class_146568dd0 { union { struct class_146568dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568dd0 
#ifdef __cplusplus
struct class_146568dd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568dd0) == 8, "");
struct s_1457f7c30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f7c30_0) == 68, "");
struct s_1457f7d10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[216];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[32];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[32];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f7d10_0) == 468, "");
#define s_1457f73c0_0 class_1466315c0

struct class_146568d70;
struct class_146568d90;
struct class_146568db0;
struct class_146568dd0;
struct class_146568df0;
struct class_14656a460;
struct class_14656b7d0;
struct class_14658da40;
struct class_14658fcd0;
struct class_1465903d0;
struct class_1466315c0;
struct class_146631a90;
struct class_146631d80;
struct class_146631e10;
struct class_1466322c0;
struct class_146632340;
struct class_1466323c0;
struct class_146632400;
struct class_14663bde0;
struct s_141d4ac70_1;
struct s_140001830_35;
struct s_1400df830_33;
struct s_144585320_0;
struct s_144582d00_0;
struct s_1457f7c30_0;
struct s_1402b88e0_0;
struct s_1457f7d10_0;
struct s_1457f7d10_0;

extern const uint8_t g_146568db0[];
extern const uint8_t g_146568dd0[];
extern const uint8_t g_14658da40[];
extern const uint8_t g_14658ffb0[];
extern const uint8_t g_14658ffd0[];
extern const uint8_t g_14658fff0[];
extern const uint8_t g_146597d98[];
extern const uint8_t g_146597da8[];
extern const uint8_t g_146631a90[];
extern const uint8_t g_1466322c0[];
extern const uint8_t g_146632340[];
extern const uint8_t g_146632400[];
extern const uint8_t g_146633ce0[];
extern const uint8_t g_146633d00[];
extern const uint8_t g_146633d90[];
extern uint8_t g_146d32350[];

void sub_1457f73c0(struct class_1466315c0 *a1, struct s_1457f73c0_1 *a2);
void *sub_1457f77b0(void *a1, struct class_14663bde0 *a2);
struct s_1457f7850_0 *sub_1457f7850(struct s_1457f7850_0 *a1);
struct s_1457f7c10_0 *sub_1457f7c10(struct s_1457f7c10_0 *a1);
struct s_1457f7c30_0 *sub_1457f7c30(struct s_1457f7c30_0 *a1, void *a2, struct class_1466315c0 *a3);
struct s_1457f7ce0_0 *sub_1457f7ce0(struct s_1457f7ce0_0 *a1, struct class_14663bde0 *a2, struct class_146631d80 *a3);
struct s_1457f7d10_0 *sub_1457f7d10(struct s_1457f7d10_0 *a1, struct class_14663bde0 *a2);
struct s_1457f7db0_0 *sub_1457f7db0(struct s_1457f7db0_0 *a1, struct class_14663bde0 *a2);

#ifdef __cplusplus
}
#endif
