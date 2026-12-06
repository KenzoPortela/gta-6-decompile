#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141473650_34 s_1400016d0_33
#define s_1414730f0_1 s_1401936f0_32
#define s_141473650_1 s_1401936f0_32
#define s_141473650_33 s_1401936f0_35
#define s_1414730f0_37 s_1401cd480_32
#define s_1414730f0_34 s_140118cb0_49
#define s_1414730f0_36 s_140086830_45
#define s_1414730f0_38 s_140086830_45
#define s_1414730f0_39 s_140086830_45
#define s_141473570_0 s_140295a80_34
#define s_1414736f0_1 s_140001140_32
#define s_1414736f0_33 s_140001140_32
#define s_144fbdf20_1 s_1401cd480_32

struct s_1414730f0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414730f0_33) == 342, "");
struct s_1414730f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[11];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414730f0_35) == 141, "");
struct s_141473650_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[80];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141473650_0) == 212, "");
struct s_1414736f0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414736f0_32) == 64, "");
#define s_1414730f0_32 class_146303640
#define s_1414735e0_0 class_146303640
#define s_1414736f0_34 class_146303640
#define s_141473650_32 class_14651ccc0
#define s_1414730f0_0 class_146528800
#define s_1414736f0_0 class_146528800

#define s_1414730f0_0 class_146528800
struct class_146528800;
struct s_1401936f0_32;
struct s_140295a80_34;
#define s_1414735e0_0 class_146303640
struct class_146303640;
struct s_141473650_0;
struct s_1401936f0_32;
#define s_1414736f0_0 class_146528800
struct class_146528800;
struct s_140001140_32;
struct s_1401cd480_32;

void sub_1414730f0(struct s_1414730f0_0 *a1, struct s_1414730f0_1 *a2);
void sub_141473570(struct s_141473570_0 *a1, struct s_141473650_1 *a2);
uint64_t sub_1414735e0(struct s_1414735e0_0 *a1, struct s_144fbdf20_1 *a2);
void sub_141473650(struct s_141473650_0 *a1, struct s_141473650_1 *a2);
uint128_t sub_1414736f0(struct s_1414736f0_0 *a1, struct s_1414736f0_1 *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
