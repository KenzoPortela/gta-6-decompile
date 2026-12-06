#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a1df0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a1df0_vtbl { FD_SLOTS_class_1463a1df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1df0_vtbl) == 24, "");
#define FD_SLOTS_class_1463a1e30 FD_SLOTS_class_1463a1df0
struct class_1463a1e30_vtbl { FD_SLOTS_class_1463a1e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e30_vtbl) == 24, "");
#define FD_FIELDS_class_1463a1df0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
            uint8_t _pad_0x37[1]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[39]; \
            uint64_t f0x2f_64; \
            uint8_t _pad1_0x37[33]; \
            uint64_t f0x58_64; \
        }; \
    };
struct class_1463a1df0 { union { struct class_1463a1df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1df0 
#ifdef __cplusplus
int32_t vf1(struct s_145413ea0_1 *a2); struct class_1463a1df0 * ctor(); struct class_1463a1df0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1df0) == 96, "");
#define FD_FIELDS_class_1463a1e30 FD_FIELDS_class_1463a1df0 \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;
struct class_1463a1e30 { union { struct class_1463a1e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1e30 
#ifdef __cplusplus
struct class_1463a1e30 * ctor(); struct class_1463a1e30 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_145413ea0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e30) == 152, "");

struct class_1463a1e30;

extern const uint8_t g_1463a1e30[];

struct class_1463a1e30 *sub_141776230(void);

#ifdef __cplusplus
}
#endif
