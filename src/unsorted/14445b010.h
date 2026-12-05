#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14445b0a0_2 s_1400095e0_32
#define s_14445b0a0_32 s_14034c5f0_0
#define s_14445b660_0 s_14445b190_0
#define s_14445b190_1 s_1400095e0_32
#define s_14445b660_1 s_14445b190_1
#define s_14445b190_33 s_1408661b0_32
#define s_14445b660_35 s_14445b190_33
#define s_14445b190_35 s_14445b190_34
#define s_14445b660_34 s_14445b660_33

struct s_14445b010_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b010_0) == 20, "");
struct s_14445b0a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b0a0_0) == 40, "");
struct s_14445b0a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b0a0_1) == 64, "");
struct s_14445b190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b190_0) == 40, "");
struct s_14445b190_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b190_32) == 64, "");
struct s_14445b190_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b190_34) == 40, "");
struct s_14445b660_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b660_32) == 64, "");
struct s_14445b660_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445b660_33) == 40, "");

struct s_14445b010_0;
struct s_14445b0a0_0;
struct s_14445b0a0_1;
struct s_1400095e0_32;
struct s_14445b190_0;
struct s_1400095e0_32;
struct s_14445b190_0;
struct s_1400095e0_32;

void sub_14445b010(struct s_14445b010_0 *a1);
void sub_14445b0a0(struct s_14445b0a0_0 *a1, struct s_14445b0a0_1 *a2, struct s_14445b0a0_2 *a3, uint32_t a4);
uint64_t sub_14445b190(struct s_14445b190_0 *a1, struct s_14445b190_1 *a2);
void sub_14445b660(struct s_14445b660_0 *a1, struct s_14445b660_1 *a2);

#ifdef __cplusplus
}
#endif
