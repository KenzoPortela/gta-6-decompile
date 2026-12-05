#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e29070_35 s_14002d390_0
#define s_144e295a0_0 s_14002d390_0
#define s_144e29070_34 s_14002d460_1
#define s_144e28fc0_0 s_14003bdc0_0
#define s_144e29070_33 s_144770ea0_34
#define s_144e28fc0_32 s_144dd1df0_0
#define s_144e28db0_1 s_140004550_0
#define s_144e29070_32 s_144e28db0_34
#define s_144e28f90_32 s_140003340_34
#define s_144e28fc0_33 s_1400f62e0_34
#define s_144e29020_0 s_14000ed50_0

struct s_144e28db0_32 {
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64;
    uint8_t _pad_0x640[8];
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e28db0_32) == 1612, "");
struct s_144e28db0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[21];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e28db0_33) == 48, "");
struct s_144e28db0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e28db0_34) == 40, "");
struct s_144e29020_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e29020_16) == 16, "");
#define s_144e28db0_35 class_146676680
#define s_144e29070_0 class_1466768c0

struct class_1466768c0;
struct s_140004550_0;
struct s_14003bdc0_0;
struct s_14000ed50_0;
struct s_144e29020_16;
struct s_14002d390_0;

extern const uint8_t g_146678d50[];

void *sub_144e28f80(void *a1);
int8_t sub_144e28f90(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
void *sub_144e28fc0(struct s_144e28fc0_0 *a1, uint32_t a2, uint8_t a3);
struct s_144e29020_16 *sub_144e29020(struct s_144e29020_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_144e29070(struct class_1466768c0 *a1, void *a2);
int8_t sub_144e29570(uint16_t a1, uint32_t a2, struct s_144e28fc0_0 *a3);
int32_t sub_144e295a0(struct s_144e295a0_0 *a1, struct s_144e28fc0_0 *a2);

#ifdef __cplusplus
}
#endif
