#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142102740_33 s_140001440_32

#define FD_SLOTS_class_1466464e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466464e0_vtbl { FD_SLOTS_class_1466464e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466464e0_vtbl) == 88, "");
#define FD_FIELDS_class_1466464e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1466464e0 { union { struct class_1466464e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466464e0 
#ifdef __cplusplus
int32_t vf4(); struct class_1466464e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466464e0) == 24, "");
struct s_142102740_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[68];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142102740_32) == 268, "");

struct class_1466464e0;


#ifdef __cplusplus
}
#endif
