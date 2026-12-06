#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e1458 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466e1458_vtbl { FD_SLOTS_class_1466e1458 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1458_vtbl) == 16, "");
#define FD_SLOTS_class_1466e15f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466e15f8_vtbl { FD_SLOTS_class_1466e15f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e15f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466e1458 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[44];
struct class_1466e1458 { union { struct class_1466e1458_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1458 
#ifdef __cplusplus
struct class_1466e1458 * ctor(); struct class_1466e1458 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1458) == 80, "");
#define FD_FIELDS_class_1466e15f8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[84]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[106]; \
            uint16_t f0x72_16; \
        }; \
    };
struct class_1466e15f8 { union { struct class_1466e15f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e15f8 
#ifdef __cplusplus
struct class_1466e15f8 * ctor(); struct class_1466e15f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e15f8) == 128, "");

struct class_1466e15f8;

extern const uint8_t g_1466e15f8[];

struct class_1466e15f8 *sub_1413bd160(void);

#ifdef __cplusplus
}
#endif
