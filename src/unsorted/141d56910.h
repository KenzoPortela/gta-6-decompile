#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d56910_32 s_1400095e0_32
#define s_141d56910_33 s_140061300_0

#define FD_SLOTS_class_146400f10 \
    fn_t vf0_deleting_dtor;
struct class_146400f10_vtbl { FD_SLOTS_class_146400f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146400f10_vtbl) == 8, "");
#define FD_FIELDS_class_146400f10 \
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
struct class_146400f10 { union { struct class_146400f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146400f10 
#ifdef __cplusplus
struct class_146400f10 * ctor(); struct class_146400f10 * deleting_dtor(uint32_t a2); void * sub_1433f69a0(void *a2); void dtor(); void sub_141d56910(); void sub_145d57450();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146400f10) == 32, "");

struct class_146400f10;


#ifdef __cplusplus
}
#endif
