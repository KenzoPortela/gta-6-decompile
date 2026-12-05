#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b56690_32 s_140003c30_33
#define s_141b56690_33 s_140014c20_0
#define s_141b56690_34 s_140014c20_0
#define s_141b56690_35 s_140040120_33
#define s_141b56690_36 s_140014c20_0
#define s_141b56690_37 s_140014c20_0
#define s_141b56690_42 s_1403099a0_33
#define s_141b56690_45 s_140005030_32
#define s_141b56690_46 s_140005030_32
#define s_141b56690_47 s_140001550_33
#define s_141b56690_48 s_140005030_32
#define s_141b56690_49 s_140005a50_0
#define s_141b56690_51 s_1400f2190_33

struct s_141b56690_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_0) == 26, "");
struct s_141b56690_38 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_38) == 80, "");
struct s_141b56690_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_39) == 56, "");
struct s_141b56690_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_40) == 92, "");
struct s_141b56690_41 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_41) == 92, "");
struct s_141b56690_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_43) == 88, "");
struct s_141b56690_44 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_44) == 88, "");
struct s_141b56690_50 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56690_50) == 88, "");

struct s_141b56690_0;

extern const uint8_t g_146719230[];

void sub_141b56690(struct s_141b56690_0 *a1);

#ifdef __cplusplus
}
#endif
