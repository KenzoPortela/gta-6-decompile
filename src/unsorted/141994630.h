#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141994cd0_0 s_141994630_32
#define s_141994c50_0 s_140123730_33
#define s_141994c50_1 s_140040120_33

struct s_141994630_1 {
    uint8_t _pad_0x0[1096];
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[60];
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[92];
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[4];
    uint64_t f0x4f0_64;
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint32_t f0x500_32;
    uint32_t f0x504_32;
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint32_t f0x518_32;
    uint32_t f0x51c_32;
    uint32_t f0x520_32;
    uint32_t f0x524_32;
    uint32_t f0x528_32;
    uint32_t f0x52c_32;
    uint32_t f0x530_32;
    uint32_t f0x534_32;
    uint32_t f0x538_32;
    uint32_t f0x53c_32;
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint32_t f0x548_32;
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994630_1) == 1360, "");
struct s_141994630_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994630_32) == 16, "");
struct s_141994630_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994630_33) == 42, "");
struct s_141994cd0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994cd0_1) == 17, "");
struct s_141994cd0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[44];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[44];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[44];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[44];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[44];
            uint32_t f0x150_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994cd0_32) == 340, "");
struct s_141994cd0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994cd0_33) == 44, "");

struct class_1463b72c0;
struct s_141994630_1;
struct s_140123730_33;
struct s_140040120_33;
struct s_141994630_32;
struct s_141994cd0_1;

void sub_141994c40(void *a1, uint32_t a2);
void sub_141994c50(struct s_141994c50_0 *a1, struct s_141994c50_1 *a2);
void sub_141994cc0(void *a1, uint64_t a2);
void sub_141994cd0(struct s_141994cd0_0 *a1, struct s_141994cd0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
