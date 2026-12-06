#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465ca980_vtbl { FD_SLOTS_class_1465ca980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca980_vtbl) == 24, "");
#define FD_FIELDS_class_1465ca980 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465ca980 { union { struct class_1465ca980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca980 
#ifdef __cplusplus
int8_t vf1(uint64_t a2, struct s_1442f0bd0_2 *a3, void *a4); struct class_1465ca980 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca980) == 24, "");

struct class_1465ca980;

struct class_1465ca980 *sub_1442f0ba0(void);

#ifdef __cplusplus
}
#endif
