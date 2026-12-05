#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425e32b0_2 s_141a9d240_0
#define s_1425e2ca0_32 s_1400095a0_32
#define s_1425e2ca0_37 s_140070be0_0
#define s_1425e2ca0_38 s_1400682f0_32
#define s_1425e3120_1 s_140007210_32
#define s_141a9d240_0 s_140123730_33

struct s_1425e2ca0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e2ca0_33) == 40, "");
struct s_1425e2ca0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e2ca0_34) == 16, "");
struct s_1425e2ca0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e2ca0_35) == 16, "");
struct s_1425e2ca0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e2ca0_36) == 16, "");
struct s_1425e3500_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e3500_1) == 57, "");

struct class_1461ffe40;
struct class_1465210e0;
struct s_140007210_32;
struct s_140123730_33;
struct s_1425e3500_1;

extern const uint8_t g_1461ffe40[];

int16_t sub_1425e3500(struct class_1461ffe40 *a1, struct s_1425e3500_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
