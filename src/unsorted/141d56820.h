#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d56820_32 s_1400095e0_32
#define s_141d56820_33 s_140061300_0

#define FD_SLOTS_class_146400e40 \
    fn_t vf0_deleting_dtor;
struct class_146400e40_vtbl { FD_SLOTS_class_146400e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400e40_vtbl) == 8, "");
#define FD_FIELDS_class_146400e40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146400e40 { union { struct class_146400e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400e40 
#ifdef __cplusplus
struct class_146400e40 * ctor(); struct class_146400e40 * deleting_dtor(uint32_t a2); uint64_t sub_1433f6870(void *a2); void dtor(); void sub_141d56820(); void sub_145d57400();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400e40) == 32, "");

struct class_146400e40;


#ifdef __cplusplus
}
#endif
