#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1730 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a1730_vtbl { FD_SLOTS_class_1466a1730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1730_vtbl) == 24, "");
#define FD_FIELDS_class_1466a1730 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_1466a1730 { union { struct class_1466a1730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1730 
#ifdef __cplusplus
struct class_1466a1730 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1730) == 48, "");

struct class_1466a1730;

extern const uint8_t g_1466a1730[];

struct class_1466a1730 *sub_1449504e0(void);

#ifdef __cplusplus
}
#endif
