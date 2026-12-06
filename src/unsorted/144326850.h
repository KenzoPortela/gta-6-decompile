#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144326850_2 s_1436488e0_2
#define s_144326850_33 s_141cffef0_33
#define s_144326920_1 s_14002dec0_36
#define s_144326920_2 s_1400beae0_2
#define s_144326920_32 s_140001440_32
#define s_144326920_33 s_140003c30_33
#define s_144326a90_0 s_140135120_38

#define FD_SLOTS_class_1465c5310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465c5310_vtbl { FD_SLOTS_class_1465c5310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5310_vtbl) == 24, "");
#define FD_FIELDS_class_1465c5310 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1465c5310 { union { struct class_1465c5310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5310 
#ifdef __cplusplus
int8_t vf1(struct s_14002dec0_36 *a2, struct s_1400beae0_2 *a3); struct class_1465c5310 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5310) == 16, "");
struct s_144326850_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[136];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[776];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[6248];
    uint32_t f0x1c18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326850_32) == 7196, "");
struct s_144326920_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326920_34) == 40, "");
struct s_144326920_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326920_35) == 40, "");
struct s_144326920_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326920_36) == 48, "");
struct s_144326920_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326920_37) == 56, "");
struct s_144326920_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326920_38) == 48, "");

struct class_14659e650;
struct class_1465c5310;
struct class_1465c5330;
struct s_14004dc20_0;
struct s_1436488e0_2;
struct s_14002dec0_36;
struct s_1400beae0_2;
struct s_140135120_38;

extern uint64_t g_146cbdfe0;
extern uint32_t g_149aa2898;
extern uint32_t g_149aa289c;
extern uint32_t g_149aa28b0;

struct class_1465c5310 *sub_1443268f0(void);
struct class_14659e650 *class_1465c5310__vf2(void);
void sub_144326a90(struct s_144326a90_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
