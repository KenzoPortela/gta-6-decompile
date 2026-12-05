#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb9ba0_43 s_1400cb560_0
#define s_144cbdb10_32 s_14174b230_33
#define s_144cb90a0_1 s_141877af0_2
#define s_144cb9ba0_32 s_14005d3e0_42
#define s_144cb9ba0_33 s_140003730_35
#define s_144cb9ba0_34 s_140003730_35
#define s_144cb9ba0_35 s_1416e7d00_34
#define s_144cb9ba0_37 s_1401a0eb0_33
#define s_144cb9ba0_38 s_14060db70_42
#define s_144cb9ba0_40 s_1400b3550_70
#define s_144cb9ba0_41 s_140003730_35
#define s_144cb9ba0_42 s_140003730_35
#define s_144cbb400_32 s_14000b810_32
#define s_144cbb400_33 s_14005d3e0_42
#define s_144cbb400_34 s_1404e8560_0
#define s_144cbb400_35 s_140003730_35
#define s_144cbb400_39 s_140096f50_45
#define s_144cbb400_40 s_140096f50_45
#define s_144cbd990_1 s_1400f9050_37
#define s_144cbdb10_33 s_140001000_32
#define s_144cbdd00_32 s_1409ecc10_32

struct s_144cb9ba0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb9ba0_39) == 24, "");
struct s_144cbb400_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[244];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[1292];
    uint64_t f0x630_64;
    uint8_t _pad_0x638[274];
    uint8_t f0x74a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cbb400_37) == 1867, "");
struct s_144cbb400_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cbb400_38) == 64, "");
#define s_144cb9ba0_36 class_1462e6510
#define s_144cbb400_2 class_146696f80
#define s_144cbb400_36 class_146696f80
#define s_144cb90a0_0 class_146720e30
#define s_144cb9ba0_0 class_146720e30
#define s_144cbdb10_0 class_146720e30
#define s_144cbdd00_0 class_146720e30

struct class_146720e30;
struct s_141877af0_2;
#define s_144cbb400_2 class_146696f80
struct class_146696f80;
struct s_1400f9050_37;
#define s_144e1b6c0_0 class_146696f80
struct class_146696f80;

extern uint32_t g_14abbcea8;
extern uint32_t g_14abbceac;
extern uint32_t g_14abbcebc;
extern uint8_t g_14abbcec0[];
extern uint32_t g_14abbcec8;

void sub_144cb90a0(struct class_146720e30 *a1, struct s_144cb90a0_1 *a2, struct s_144e1b6c0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144cb9ba0(struct class_146720e30 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5);
void sub_144cbb400(struct class_146720e30 *a1, void *a2, struct s_144cbb400_2 *a3, uint32_t a4, uint64_t a5);
int8_t sub_144cbd990(void *a1, struct s_144cbd990_1 *a2, void *a3);
uint128_t sub_144cbdb10(struct class_146720e30 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6);
void sub_144cbdd00(struct class_146720e30 *a1, uint64_t a2, struct s_144e1b6c0_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
