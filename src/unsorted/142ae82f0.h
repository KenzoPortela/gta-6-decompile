#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c360_vtbl { FD_SLOTS_class_14632c360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c360_vtbl) == 48, "");
#define FD_SLOTS_class_146384ce8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146384ce8_vtbl { FD_SLOTS_class_146384ce8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384ce8_vtbl) == 16, "");
#define FD_FIELDS_class_14632c360 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[2]; \
    uint16_t f0x2a_16; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16; \
    uint8_t _pad_0x3c[12]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_14632c360 { union { struct class_14632c360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c360 
#ifdef __cplusplus
struct class_14632c360 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c360) == 88, "");
#define FD_FIELDS_class_146384ce8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[12]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_146384ce8 { union { struct class_146384ce8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384ce8 
#ifdef __cplusplus
struct class_146384ce8 * ctor(); struct class_146384ce8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384ce8) == 72, "");

struct class_14632c360;

extern const uint8_t g_14632c360[];

struct class_14632c360 *sub_142ae82f0(void);

#ifdef __cplusplus
}
#endif
