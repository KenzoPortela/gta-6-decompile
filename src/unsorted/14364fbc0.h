#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647bdd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647bdd0_vtbl { FD_SLOTS_class_14647bdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647bdd0_vtbl) == 56, "");
#define FD_FIELDS_class_14647bdd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[12]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[12]; \
            uint32_t f0x50_32; \
        }; \
    };
struct class_14647bdd0 { union { struct class_14647bdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647bdd0 
#ifdef __cplusplus
struct class_14647bdd0 * ctor(); struct class_14647bdd0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647bdd0) == 88, "");

struct class_14647bdd0;

extern const uint8_t g_14647bdd0[];

struct class_14647bdd0 *sub_14364fbc0(void);
void sub_14364fbf0(uint64_t a1, struct class_14647bdd0 *a2);

#ifdef __cplusplus
}
#endif
