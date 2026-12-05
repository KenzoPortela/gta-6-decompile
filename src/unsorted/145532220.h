#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145532220_37 s_14184eac0_0
#define s_145532220_33 s_14184ebe0_0
#define s_145532220_32 s_1453de3f0_1
#define s_1455339f0_0 s_145532220_34
#define s_145532220_36 s_14000b5b0_32
#define s_145532220_39 s_14000b5b0_32
#define s_145532220_40 s_14000b5b0_32
#define s_145532220_41 s_14000b5b0_32
#define s_145532220_42 s_140026960_0
#define s_145532220_43 s_1400095e0_35
#define s_145532220_44 s_1400095e0_35
#define s_145532220_46 s_1400095e0_35
#define s_145532220_47 s_140026960_0
#define s_145532220_48 s_140026960_0
#define s_145532220_49 s_140026960_0
#define s_145532220_50 s_140026960_0

struct s_145532220_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145532220_0) == 48, "");
struct s_145532220_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145532220_34) == 48, "");
struct s_145532220_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145532220_35) == 68, "");
struct s_145532220_38 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[44];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145532220_38) == 80, "");
struct s_145532220_45 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145532220_45) == 28, "");
struct s_1455339f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455339f0_32) == 109, "");

struct s_145532220_0;
struct s_145532220_34;

extern const uint8_t g_14618ae40[];
extern const uint8_t g_14618aef0[];
extern const uint8_t g_14618af30[];
extern const uint8_t g_14674c378[];

__regs_t sub_145532220(struct s_145532220_0 *a1);
void sub_1455339f0(struct s_1455339f0_0 *a1, uint32_t a2);
int32_t sub_145533f20(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
