#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641dc8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146641dc8_vtbl { FD_SLOTS_class_146641dc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641dc8_vtbl) == 16, "");
#define FD_SLOTS_class_146648de8 FD_SLOTS_class_146641dc8
struct class_146648de8_vtbl { FD_SLOTS_class_146648de8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648de8_vtbl) == 16, "");
#define FD_FIELDS_class_146641dc8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint16_t f0x2c_16; \
            uint8_t _pad_0x2e[2]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint16_t f0x4c_16; \
            uint8_t f0x4e_8; \
            uint8_t _pad_0x4f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_146641dc8 { union { struct class_146641dc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641dc8 
#ifdef __cplusplus
struct class_146641dc8 * ctor(); struct class_146641dc8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641dc8) == 80, "");
#define FD_FIELDS_class_146648de8 FD_FIELDS_class_146641dc8
struct class_146648de8 { union { struct class_146648de8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648de8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648de8) == 80, "");

struct class_146648de8;

extern const uint8_t g_146648de8[];

struct class_146648de8 *sub_144615470(void);

#ifdef __cplusplus
}
#endif
