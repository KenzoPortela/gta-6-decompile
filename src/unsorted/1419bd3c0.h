#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14656b7a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14656b7a0_vtbl { FD_SLOTS_class_14656b7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14656b7a0_vtbl) == 40, "");
#define FD_FIELDS_class_14656b7a0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[72]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[3]; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[4784]; \
    union { uint64_t f0x1318_64; struct class_146568df0 *f0x1318_p; }; \
    uint64_t f0x1320_64;  \
    uint64_t f0x1328_64; \
    uint64_t f0x1330_64;  \
    uint64_t f0x1338_64;  \
    uint64_t f0x1340_64; \
    uint8_t _pad_0x1348[30160]; \
    uint32_t f0x8918_32;
struct class_14656b7a0 { union { struct class_14656b7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14656b7a0 
#ifdef __cplusplus
struct class_14656b7a0 * ctor(struct class_146568df0 *a2); struct class_14656b7a0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14656b7a0) == 35100, "");
struct s_1419bd440_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint32_t f0xa_32;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint64_t f0x16_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd440_0) == 30, "");

struct class_146568df0;
struct class_14656b7a0;
struct s_1419bd440_0;

extern const uint8_t g_14656b7a0[];

struct s_1419bd440_0 *sub_1419bd440(struct s_1419bd440_0 *a1);

#ifdef __cplusplus
}
#endif
