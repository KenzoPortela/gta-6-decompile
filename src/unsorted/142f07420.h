#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f07620_1 s_142f07450_1
#define s_142f07450_32 s_1400262f0_0
#define s_142f07450_33 s_140003730_35
#define s_142f07450_35 s_140014c20_0
#define s_142f07450_37 s_140050480_35
#define s_142f07620_33 s_1400262f0_0
#define s_142f07620_34 s_140001550_33

#define FD_SLOTS_class_1463a1dd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a1dd0_vtbl { FD_SLOTS_class_1463a1dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1dd0_vtbl) == 24, "");
#define FD_FIELDS_class_1463a1dd0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[4]; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_1463a1dd0 { union { struct class_1463a1dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1dd0 
#ifdef __cplusplus
struct class_1463a1dd0 * ctor(); struct class_1463a1dd0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_142f07450_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1dd0) == 72, "");
struct s_142f07450_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[9];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f07450_1) == 106, "");
struct s_142f07450_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f07450_34) == 16, "");
struct s_142f07450_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f07450_36) == 24, "");
struct s_142f07620_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f07620_32) == 40, "");

struct class_1463a1dd0;
struct class_1463a1e50;
struct s_142f07450_1;
struct s_142f07450_1;

extern const uint8_t g_1463a1dd0[];
extern const uint8_t g_1463a1e50[];


#ifdef __cplusplus
}
#endif
